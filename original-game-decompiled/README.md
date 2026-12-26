# Kloontje's Cé Dé-Rom (1998, Dutch PC CD-ROM): decompilation package

Static decompilation of `kloontjes-cede-rom.iso` (663,732,224 bytes, SHA-256 `7b400c7bc3b62344ca079c959453fe30250a3b67f0f48100c36bd1f4f24d8cc0`). It covers the native programs (Director 6.0 projector and Xtras) and the Director content (83 movies and casts, 673 Lingo scripts). Counts and limits are in [COVERAGE_REPORT.md](COVERAGE_REPORT.md). Every disc file with its hash and the movies that name it is in [MANIFEST.csv](MANIFEST.csv). A short guide for finding things is [LLM_GUIDE.md](LLM_GUIDE.md).

## What is original and what is reconstructed

- `original/disc/` holds the disc files, byte for byte. Never change them.
- `decompiled/` is Ghidra output. Names such as `FUN_00401000` and `param_1` are placeholders.
- `director/*/projectorrays/**/*.ls` is Lingo rebuilt by ProjectorRays from the bytecode. The `.lasm` file beside it lists the bytecode.
- The movies are not protected. `scriptText` in `director/*/members.json` is the authors' own source.

## Folders

| Folder | Content |
|---|---|
| `extracted/projector-overlay/` | parts appended to `KLOONW95.EXE`, among them the small start movie `KlntjeS1.dir`; the program without the overlay |
| `extracted/kloonw31/` | what could be read from the 16-bit projector |
| `inventory/` | `all_files.csv`, `modules.csv` (each program with role and version) |
| `decompiled/<module>/` | `decompiled.c`, `functions/*.c`, assembly, functions, calls, strings, imports, `summary.json`. `xtra__` are Xtras that a movie asks for, `xtra-unused__` the rest of the authoring installation. The port also translates `SWASTRM` and `SWADCMPR` from the second group, because the projector carries them |
| `director/<MOVIE>/` | `projectorrays/`, `members.csv/json`, `scripts.csv`, `handlers.csv`, `labels.csv`, `score.json`, `score_frames.csv`, `media/` |
| `docs/` | [movies.md](docs/movies.md): every movie and how the game moves between them |
| `scripts/` | the scripts that made all this |

## Repeating the analysis

From the project root:

```bash
O=original-game-decompiled
python3 $O/scripts/extract_projector.py $O/original/disc/KLOONW95.EXE $O/extracted/projector-overlay
python3 $O/scripts/run_ghidra_batch.py $O --jobs 4      # needs Ghidra 12.1.4
python3 $O/scripts/director/run_all.py $O PROJECTORRAYS # path of the ProjectorRays program
python3 -I $O/scripts/make_reports.py                   # MANIFEST.csv and the coverage tables
```
