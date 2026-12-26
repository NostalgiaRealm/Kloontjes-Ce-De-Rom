# Coverage report

Counted on 26 December 2026 by `scripts/make_reports.py`. "Covered" means decompiled and listed. It does not mean that a person read every function or that names are known.

## Native programs

<!-- native -->

| Module | Functions | Pseudocode | Assembly only | Instructions | Unclassed bytes |
|---|--:|--:|--:|--:|--:|
| `game16` `KLOONW31.EXE` | 7,458 | 7,457 | 1 | 448,597 | 205,223 |
| `game` `KLOONW95.EXE` | 9,313 | 9,313 | 0 | 386,853 | 2,732 |
| `projector-embedded` `xobglu16.dll` | 191 | 191 | 0 | 8,008 | 1,946 |
| `projector-embedded` `xobglu32.dll` | 155 | 155 | 0 | 3,383 | 404 |
| `xtra-unused` `BUTTONED.X32` | 1,556 | 1,556 | 0 | 39,241 | 89 |
| `xtra-unused` `CUECAR~1.X32` | 1,366 | 1,366 | 0 | 25,886 | 24 |
| `xtra-unused` `DIRMMX.X32` | 482 | 482 | 0 | 7,505 | 8,124 |
| `xtra-unused` `FILEIO.X32` | 656 | 656 | 0 | 15,218 | 12,244 |
| `xtra-unused` `GIFIMP~1.X32` | 463 | 463 | 0 | 16,267 | 42 |
| `xtra-unused` `IMAGEM~1.X32` | 584 | 584 | 0 | 15,417 | 232 |
| `xtra-unused` `INETURL.X32` | 554 | 554 | 0 | 17,688 | 226 |
| `xtra-unused` `JPEGIM~1.X32` | 433 | 433 | 0 | 23,467 | 39 |
| `xtra-unused` `LRGIMP~1.X32` | 395 | 395 | 0 | 12,395 | 32 |
| `xtra-unused` `MACPAI~1.X32` | 147 | 147 | 0 | 4,226 | 1 |
| `xtra-unused` `MMPSF32.DLL` | 61 | 61 | 0 | 459 | 5 |
| `xtra-unused` `MUIDIA~1.X32` | 1,947 | 1,947 | 0 | 37,942 | 293 |
| `xtra-unused` `NETFILE.X32` | 1,414 | 1,413 | 1 | 24,108 | 13,973 |
| `xtra-unused` `NETLINGO.X32` | 866 | 866 | 0 | 19,487 | 13,579 |
| `xtra-unused` `PALETT~1.X32` | 301 | 301 | 0 | 6,335 | 14 |
| `xtra-unused` `PHOTOS~1.X32` | 485 | 485 | 0 | 14,656 | 242 |
| `xtra-unused` `PICTAG~1.X32` | 145 | 145 | 0 | 3,791 | 1 |
| `xtra-unused` `PMATIC.X32` | 2,724 | 2,724 | 0 | 53,860 | 155 |
| `xtra-unused` `PNGIMP~1.X32` | 895 | 895 | 0 | 52,890 | 5,186 |
| `xtra-unused` `POMLITE.X32` | 2,029 | 2,029 | 0 | 41,944 | 96 |
| `xtra-unused` `POPMENU.X32` | 2,347 | 2,347 | 0 | 69,802 | 1,863 |
| `xtra-unused` `PSHOPFLT.X32` | 688 | 688 | 0 | 32,057 | 207 |
| `xtra-unused` `QTVRW32.X32` | 838 | 838 | 0 | 27,488 | 279 |
| `xtra-unused` `QUICKT~1.X32` | 145 | 145 | 0 | 3,791 | 1 |
| `xtra-unused` `SCRIPCOL.X32` | 893 | 893 | 0 | 14,907 | 10,117 |
| `xtra-unused` `SWACMPR.X32` | 725 | 725 | 0 | 39,126 | 188 |
| `xtra-unused` `SWACNVRT.X32` | 3,987 | 3,987 | 0 | 46,266 | 3,807 |
| `xtra-unused` `SWADCMPR.X32` | 427 | 427 | 0 | 17,726 | 4,956 |
| `xtra-unused` `SWAOPT.X32` | 1,327 | 1,327 | 0 | 24,180 | 230 |
| `xtra-unused` `SWASTRM.X32` | 415 | 415 | 0 | 16,701 | 733 |
| `xtra-unused` `SWASTTNG.X32` | 280 | 280 | 0 | 3,488 | 103 |
| `xtra-unused` `TARGAI~1.X32` | 326 | 326 | 0 | 8,868 | 18 |
| `xtra-unused` `TIFFIM~1.X32` | 1,224 | 1,224 | 0 | 38,882 | 5,402 |
| `xtra-unused` `XRESAGT.X32` | 179 | 179 | 0 | 4,609 | 2 |
| `xtra` `ALPHAMANIA.x32` | 1,416 | 1,416 | 0 | 63,871 | 4,803 |
| `xtra` `AVI_Agent.x32` | 145 | 145 | 0 | 3,791 | 1 |
| `xtra` `BMP.x32` | 396 | 396 | 0 | 11,175 | 34 |
| `xtra` `FXPACK.x32` | 1,473 | 1,473 | 0 | 76,082 | 5,000 |
| `xtra` `Sound_Import_Export.x32` | 793 | 793 | 0 | 30,288 | 235 |
| `xtra` `mix32.x32` | 860 | 860 | 0 | 32,431 | 31 |
| **Total** | **53,504** | **53,502** | **2** | **1,845,152** | **302,912** |

<!-- /native -->

- `KLOONW31.EXE`, the 16-bit projector, was unpacked first (`scripts/unpack_optloader.py`): 198 segments, each the size the file reserves for it. Segment 191 counts 16 relocations more than the file holds. Ghidra 12.1.4 cannot read entries in segments 128 and up, so the analysed copy leaves out 3 of them, listed in `inventory/kloonw31-entry-table.csv`. 205,223 bytes in its code segments could not be classed as code or data. The port does not use this program; the 32-bit projector plays the same movies.
- "Unclassed bytes" are bytes in executable sections that Ghidra could not class as code or data, see each `code_gaps.csv`.
- There are no symbols on the disc, so almost all functions keep placeholder names.

## Director content

<!-- director -->

| Item | Count |
|---|--:|
| Director files read | 83 |
| Cast members | 5,495 |
| Scripts with bytecode | 673 |
| Handlers | 914 |
| Score frames | 32,887 |
| Bitmaps exported | 3,437 |
| Cast sounds exported | 355 |
| Palettes exported | 13 |
| Texts exported | 0 |

<!-- /director -->

`director/crosscheck.json` compares ProjectorRays with the independent reader `scripts/director/d6movie.py`: number of scripts and handler names per file.

- Film loops, shapes, buttons, rich text and transitions are listed as members and not exported as media.
- The seven films (Microsoft Video 1 with PCM) are standard AVI files and were not taken apart further. The port decodes them itself (`source/host/avi.js`).
