# Table limits

Every number that a player or a script can choose, and the lists it indexes. Read from the scripts and scores (`original-game-decompiled/director/`). There are no updates, add-ons, unlocks or saves, so the base release is the complete content and the port adds no IDs.

How limits work here: the rules are Lingo, and the native program has no table with a game or picture number as index. A read beyond a Lingo list is a script error, not a read of other memory. A missing cast member gives a wrong picture.

| Choice | Highest | Table | Rows | Result |
|---|--:|---|--:|---|
| Part opened from the room | 20 movies | file names in the scripts of `KLNTJE02`, `KLNTJE01`, `KLNTJE00` | all on the disc | fits |
| Maze and turn | 4 mazes | frames in the scores of `DOOLHOF1` to `DOOLHOF4` | 1,410, 2,500, 3,000, 2,194 | fits. One script of `DOOLHOF1` (59) names frame 1457 of `KLNTJE01`, which has 1,350. It sits on no frame or sprite and never runs |
| `MEMORY1`: pairs, `random(5)` | 5 | card sprites 11 to 20 (`max_cards` 10), list `coord_list` | 10 | fits |
| `MEMORY1`: picture | 38 | members between `start` (11) and `einde` (50) | 38 | fits |
| `MEMORY1`: clicked card | 10 | `card_names`, twice the pairs | 2 to 10 | fits: only dealt cards are puppets, see below |
| `MEM_IVO`, `MEM_IVO2`: picture | 6 | `startlijst`, `loklijst`, sprites 1 to 6 (places) and 11 to 16 (pictures) | 6 | fits |
| Jigsaw: piece of 6, 12 or 18 | 6, 12, 18 | `lijst`, `lijst12`, `lijst18`; members 1 to 6, 21 to 32, 41 to 58; sprites 11 to 16, 21 to 32, 21 to 38 | same | fits |
| Colouring page: crayon | number of lines in field "color list" | `color_list`; two rows of sprites from 51 | same | fits: a click in the second row is reduced by the count |

`MEMORY1` had one case outside a table's meaning: a card that was already found kept its script, so it could be turned again and counted twice. The port only turns cards that are still in play (`source/host/fixes.js`, `MEMORY1` 6). `tools/behavior-cases.mjs` (`pairs`) plays a wrong pair and every right pair.
