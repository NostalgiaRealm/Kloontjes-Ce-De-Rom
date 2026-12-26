# Hidden and unused content

How this was found: every movie, link and sound name in the scripts and casts was followed from the start movie (`original-game-decompiled/scripts/make_reports.py` writes who names each file to `MANIFEST.csv`), and the score was searched for scripts on no frame or sprite. No developer menu, cheat or debug key exists in the game's scripts.

## Can be opened in the port

Settings, "Developer tools and unreleased content". Off by default. It runs in a separate session, stores nothing and has a button back to the room and to the regular game. It opens every part at a chosen frame and these seven movies that no script reaches. All seven were opened and ran without an error.

| Movie | Content | State |
|---|---|---|
| `KLNTJE0X`, `KLNTJEXX` | two older openings with the logo "Taminiau for kids" | INFERRED: replaced by `KLNTJEST` and `KLNTJE00` |
| `DOOLHOF` | another maze, not one of the four in the menu | INFERRED: an older version |
| `KLONKO`, `KLOONKO`, `SAPKX` | songs with pictures but without any script, so without a way back. `KLOONKO` shows a white picture | INFERRED: older versions of the karaoke |
| `XX` | nearly the same small start movie as `KlntjeS1.dir` (same size and script, other bytes). It only opens the logo again | a leftover copy |

## Only on the disc

| Item | Evidence |
|---|---|
| Film loops `KLNKL05`, `KLNTJE~1`, `MUIS3X`, `MUIS4X` | no movie links them and they have no scripts. They are animations for use inside a movie |
| Films `KLOONTJ1.AVI`, `KLOONTJE.AVI` | no movie links them |
| Pictures `DOOLH`, `KNUTS`, `MEMOR`, `VOORKANT`, `ZZZZZZZZ`, `kl1.gif`, icons | no movie links them |
| The WAV files in `KLOONTJE` | the makers' sources. The game plays the copies inside its casts |
| Script 59 of `DOOLHOF1` | on no frame or sprite. Would jump past the end of `KLNTJE01` |
| Quit scripts in `PUZZEL` and `MEM_IVO` | their sprites are outside the picture |
| `BUTTON~1.CST`, `BUTTON~2.CST`, `BEHAVI~1.CST` and most Xtras | Director's own library and authoring tools |

`TEKENING` holds seven drawings that no script opens. They were meant to be printed from the disc. The port shows and prints them from its regular settings.
