# How the port runs the original program

`KLOONW95.EXE` (Director 6.0 projector) and the eight Xtras the movies use are translated from x86 machine code to one WebAssembly module before the release is built. That module is the Director player. It opens the original movies and runs their Lingo with its own interpreter. A JavaScript host answers the Windows calls.

| Layer | What | Changed? |
|---|---|---|
| x86 code | projector, AlphaMania, Effector Set I, MIX32, Sound Import Export, BMP Import Export, AVI Agent, SWASTRM, SWADCMPR; `public/game/kloontje.wasm`, made by `tools/recomp/` | translated. Some library routines replaced |
| Lingo | 673 scripts in the original files | the files stay as they are. `source/host/fixes.js` replaces four scripts at run time |
| Windows | files, windows, drawing, timers, sound, films | new: `source/host/*.js` |
| Page | screen, input, settings, sound output | new: `source/web/*.js` |

## Building

```bash
npm run recompile            # Python 3 with capstone, or PORT_PYTHON=/path/to/python
npm run build                # dist/: page, host code, module and disc files
```

`tools/recomp/build.py` reads the programs in `original-game-decompiled/original/disc/` and `functions.csv` of each in `original-game-decompiled/decompiled/`. It writes `kloontje.wasm` (code), `kloontje.meta.json` (memory layout, imported Windows functions) and `kloontje.codemap.bin` (the WebAssembly function of each native address) to `public/game/`, and a report to `tools/recomp/out/report.json`. These outputs are not in the repository.

| File | Task |
|---|---|
| `build.py` | loads the programs, applies the patches, writes the module |
| `recompile.py`, `lift.py`, `wasmgen.py` | control flow, one instruction at a time, the WebAssembly format |
| `replacements.py` | own versions of C library routines (`memcpy`, `memset`, `strrchr`, `_ftol`, maths, C++ prologue) |
| `compare-emulator.py` | runs one function in the unicorn emulator and in the module and compares them |

The build of 26 December 2026 translated 13,661 functions and 638,003 instructions, with 494 Windows functions. The module is 11.5 MB (about 80 MB of memory: stack from 0x00100000, projector at 0x00400000, Xtras after it, heap from 0x01800000).

## Not translated

249 functions failed the x87 stack analysis. They are listed under `failed` in `report.json`. INFERRED from their place next to the maths library: they are its internal helpers, which take values in floating-point registers, and most are covered by the replacements. No test covers all code, so it is not proven that none is ever reached. A call to one stops the game with an error. The checks met one such stop, only with an expression that no script of the game contains (`count` of an empty value, typed in the test console).

## Host

| File | Task |
|---|---|
| `runtime.js`, `machine.js`, `eh.js` | start the module, memory, sleep and wake, C++ exceptions |
| `install.js`, `vfs.js` | the disc as a drive; files read in parts on request |
| `kernel32.js`, `user32.js`, `gdi32.js`, `winmm.js`, `dsound.js`, `extra.js` | the Windows functions. The screen has true colour, as the game expects |
| `mci.js`, `avi.js` | the films (Microsoft Video 1 with PCM sound) |
| `director.js` | calls the player's own Lingo compiler: read a value, run a line, replace a script |
| `score.js`, `score-map.js` | where the game waits and what can be skipped or pointed at, made from the scores by `tools/make-score-map.py` |
| `fixes.js` | corrections of the original scripts |

`fixes.js` lists a movie, a script and exact replacements. After a movie opens and before its first frame script, the host replaces the text and the player compiles it. The host throws an error when the original text is not the expected one. The addresses in `director.js` belong to this exact `KLOONW95.EXE` (SHA-256 `eaa0176074ae654d7f9049fdeb846cba4bc31e994c6b2d01c13d3adfeeaa444f`).

The page draws only the part of the picture that changed. The game thread reports that part with every picture (`publishArea` in `worker.js`), and films report their rectangle (`mci.js`). Code that writes to the screen without `markDirty` leaves an old picture on the page; `tools/measure.mjs` checks that every film picture is drawn.

## Finding a fault

1. Take the native address from the error or from the code map.
2. Read `original-game-decompiled/decompiled/<module>/functions/<address>_*.c` and the assembly.
3. Compare that function with `tools/recomp/compare-emulator.py`.
4. Run the module without a browser with `npm run headless`.
