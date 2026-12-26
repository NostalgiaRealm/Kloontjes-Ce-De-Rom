# Guide for finding things

Read [README.md](README.md) first for what is original and what is reconstructed.

| Question | Place |
|---|---|
| What a movie is and how the player gets there | `docs/movies.md` |
| Unused content, table sizes, defects | `../docs/hidden-content.md`, `../docs/table-limits.md`, `../docs/functional-parity.md` |
| Text of one script | `director/<MOVIE>/projectorrays/<name>/casts/<library>/*Script N*.ls` |
| The authors' own text | `scriptText` in `director/<MOVIE>/members.json` |
| Which script sits on a frame or sprite | `behaviors` in `director/<MOVIE>/score.json`; summary per frame range: `python3 tools/make-score-map.py --print` |
| A native function | `decompiled/<module>/functions/<address>_*.c` |
| Who calls it, who uses an import | `scripts/callers.py`, `scripts/import_sites.py`, `scripts/lookup.py` |
| Who names a disc file | `MANIFEST.csv` |

## Traps

- Almost everything is in the score. A button is often a behavior with only `go(1475)`; read `score.json`, not only the scripts.
- Scripts can sit in the shared cast `KLKOS.cst` (folder `KLKOS_CST`). `castLib` tells which. The leave button of `DOOLHOF3` is one of these.
- `KLEURPL` and `MEMORY1` are big-endian (RIFX), the rest is little-endian (XFIR).
- Movies link other movies and pictures by a path with the drive letter of the makers (`D:\KLOONTJE\` or `E:\KLOONTJE\`).
- Sounds are cast members. The WAV files on the disc are the sources, and the game does not open them.
- Film loops and pictures in the room are found by reading the clipboard format names and the font list of Windows; an empty answer from the host removes them without an error.
- `framesInHeader` in `movies.csv` is a stale value of the authoring tool.
- Addresses of the projector use image base 0x00400000. Xtras are loaded elsewhere than their own base, see `modules` in `public/game/kloontje.meta.json`.

Keep `original/` unchanged. Give a file, script or address for each claim about the original.
