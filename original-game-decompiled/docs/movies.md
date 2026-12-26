# Movies

Which movie does what, read from the scripts and scores. Frame numbers are those of the score. Names of files that call each other come from the script text (CONFIRMED).

## Start

`KLOONW95.EXE` holds a small start movie that opens `KLNTJEST.DIR` (logo). That sets the search path to `KLOONTJE` on the drives C to N and opens `KLNTJE00`. Frame 3 of `KLNTJE00` waits. A click plays the opening from frame 1130 and then `KLNTJE01`, the presentation of the park (1,350 frames). It ends in the room.

## The room: `KLNTJE02`

It rests at frames 1356 to 1360. The menus are other frames of the same movie.

| Place | Frames | Leads to |
|---|---|---|
| Room | 1356 to 1360 | menus, stories, radio, clock, soldier and other small animations, the comic, puzzles |
| Film cabinet (sprite 37) | from 1383 | four films |
| Mazes (sprite 41) | 1475 to 1490 | `DOOLHOF1` to `DOOLHOF4` |
| Memory (sprite 42) | 1520 to 1539 | `MEMORY1`, `MEM_IVO`, `MEM_IVO2` |
| Crafts (sprite 43) | 1580 to 1616 | pictures of the craft sheets |
| Farewell (STOP, sprite 55) | 1820 to 1990 | the program ends |

## Movies opened from the room

| Movie | Content | Way back (sprite) |
|---|---|--:|
| `DOOLHOF1` to `DOOLHOF4` | mazes: at each crossing an arrow is clicked | 120, 30, 10, 30 |
| `MEMORY1` | pairs, one to five at a time | 40 |
| `MEM_IVO`, `MEM_IVO2` | six pictures to put on their places | 119, 30 |
| `PUZZEL` | jigsaw with 6, 12 or 18 pieces | 120 |
| `MAK1`, `MOEILIJK` | easy and hard puzzle | 120, 40 |
| `KLEURPL` | colouring page (Effector Set I changes the colours) | 120 |
| `KLNKO`, `SJIKO`, `SAPKO` | karaoke songs | 20 in `KLNKO` |
| `SAP`, `SJIEK`, `RIDDERGR` | stories | in the score |
| `STRIPB` | comic book | 32 |

`GEZICHT`, `GEZICHT2`, `KLKOS` to `KLKOS7`, `KLNKL01` to `KLNKL13`, `DOOLHKL1` to `DOOLHK12`, `MUIS`, `TREKPOP`, `5JAAR`, `DANSEN` and `ZWAAIEN` are animations that other movies link as members. `KLKOS.cst` is a shared cast with buttons and their scripts.

Movies that nothing opens are in [hidden-content.md](../../docs/hidden-content.md).

## Program

- Tempo 15 frames a second. Most waits are for `soundBusy` or a timer.
- The game stores nothing and uses no file functions. It uses the mouse only.
- No print command and no vibration exist in the scripts.
