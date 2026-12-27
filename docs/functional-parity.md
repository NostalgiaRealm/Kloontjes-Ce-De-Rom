# Comparison with the original

What was checked, what differs from the 1998 program and what is still open. Full parity is not claimed: the opening, the room, maze 1 and the six-piece jigsaw were played to their ends, the rest was opened or partly played.

## What was tested

Dates are 26 December 2026, build 1.0.0. Pictures, logs and recordings are in the ignored folder `work/`; the lists a check compares are tracked under `docs/`.

| Check | How | Result |
|---|---|---|
| Opening, room, maze 1, six-piece jigsaw, reload | `tools/check-visit.mjs` | 8 of 8 in Chromium, Firefox and WebKit |
| Opening and presentation without skipping | `tools/check-visit.mjs --whole`, started by a click on the text | 4 of 4, 174 seconds, Chromium |
| All 19 movies the player can reach | `tools/explore-cases.mjs` in the fast runner clicks everything that reacts | no crash, script error or dead end. **Not checked by eye in full** |
| Screens | `tools/screens.mjs check` against the original in Wine | 98 compared pixel by pixel, 95 identical, 3 deliberately different, 0 problems. The opening logo was not compared |
| Behavior | sound channels of 19 parts, 13 ways back, memory pairs, jigsaw with a wrong drop, colouring: done in both programs | the same in 5 of 5 |
| Sound | one minute of the opening, room, a song and a film recorded in both programs | level the same (×1.00). 183, 186 and 183 of 198 quarter seconds found again in Chromium, Firefox and WebKit. In the song every checked piece is there; the recorder drops blocks of 256 samples. The other missing pieces were not looked into one by one |
| Controller only | `tools/check-controls.mjs pad` (simulated controller) | 12 of 12, Chromium |
| F9, skipping, skip button; settings, printing, developer section | `overlay`, `settings` | 23 of 23 and 15 of 15, Chromium |
| Installed Chrome 159 and Firefox 162 | `tools/check-installed.mjs` | 9 of 9 each |
| Android Chrome 124, Android 15 emulator | `tools/check-android.mjs`: turned in the middle of maze 1, jigsaw dragged by touch | passed |
| Slow phone | `tools/measure.mjs`: 800×360, pixel ratio 2, page slowed 8 times | opening 47, room 60, maze 60, song 60, film 58 pictures a second; all 15 film pictures a second drawn; memory flat over five rounds |
| Request limit, website update, desktop packages | [validation.md](validation.md) | see there |

Not tested: a real phone or tablet, Safari on Apple hardware, a real controller, native Windows, macOS (the packages were built and their content compared, never started).

## Defects of the original, corrected

The disc files stay as they are. The host replaces lines of a script while it is loaded (`source/host/fixes.js`); `tools/check-fixes.mjs` checks that each correction applies and compiles.

| Where | Symptom and steps | Corrected |
|---|---|---|
| `KLNTJE02` 53 | open the film cabinet and go back to the room: three parts of the room picture stay away | they come back |
| `MEMORY1` 6 | click a card whose pair was found: it turns again and counts again | only cards in play turn |
| `KLNTJE01` 54, `STRIPB` 3 | each visit to the presentation or the comic leaves itself on the list of movies to return to | the list does not grow |
| every random choice | the port starts Windows' clock at the same value each visit, which would give the same order every time | a new order each visit |

## Defects of the port, corrected before the release

- One row of leftover memory above the leave animal in the song `KLNKO`: `GetDIBits` replaced the picture height of the caller (113) by that of the bitmap (114). The screen check let it pass, because its limits allow small differences. Now any differing pixel fails.
- Films stopped being drawn after the page began to draw only what changed. `tools/measure.mjs` counts the film pictures.
- A download that ended early under a request limit stopped the game ([validation.md](validation.md#request-limits)).

## Suspicions that turned out to be no defect

- `MEM_IVO` and `MEM_IVO2` test sprites 1 to 6 while the pictures sit in 11 to 16: 1 to 6 are the places, and a right answer counts.
- `DOOLHOF1` names a frame past the end of `KLNTJE01`: that script never runs.
- Loops that wait for the mouse button (jigsaw, memory): the page stays responsive, because the game has its own thread.
- The quit scripts in `PUZZEL` and `MEM_IVO` are on sprites outside the picture. STOP in the room ends the game; the page then offers to play again.
- "visetel" is a sound member and exists.

## Deliberate differences

- Letters in text fields are drawn by the browser with its own font, or with Comic Relief where Comic Sans MS is missing. Place, size, line height and color are the same (3 screens).
- Added around the game: pause, skipping, a controller, touch, settings. F9 hides all of it.
- Printing: the program has no print command. The seven drawings in the folder `TEKENING` were meant to be printed from the disc, so the settings show and print them.
- Vibration: the original has none and no console version is known, so the port has none.

## Pictures between steps

The original shows whole Director frames at 15 a second and the port shows exactly those. Nothing is drawn between two steps, so the check for flicker halfway a step does not apply. The page draws at the speed of the display.

## Live website

The published site, the card and the release files were checked on 26 December 2026: [validation.md](validation.md#live-website).

## Editions

Only the Dutch release is known. The search of 26 December 2026 covered GitHub, GitLab, the Internet Archive and the web. Codeberg refused the search (429) and was not covered.

## Downloads that end early (26 December 2026)

- Symptom: A synchronous read that ended early was asked for again, but at the same address. WebKit and Firefox may answer that from their cache with the short body they kept, so every attempt could fail. Servers that limit requests cause this: Chromium joins a cached piece with a refused one and reports no error.
- Correction: A repeated synchronous read adds `retry=...` to the address, so no browser can answer it from its cache.
- Check: `node tools/check-short-answers.mjs [chromium|firefox|webkit]` runs the port's own download functions against a local server that cuts the first one or three answers. Passed in Playwright Chromium, Firefox and WebKit.
- In the game: `tools/check-rate-limit.mjs --limit 12` passed with 22 data answers also cut in half (local server, Chromium).
- Second round, start-up files: A program that ended early was compiled while it arrived. Firefox never answers then, so the game stayed on the loading screen. The first check used one data file only and missed this. The program is now read whole and then compiled. A cut code map shows only by its size, so the build records it (`codeMapBytes`). Lists that do not parse and files shorter than announced are asked for again. Check: the first answer of every whole data file was cut half-way without a length, or refused with 429 or 503 (Chromium), or the connection was broken (Chromium and Firefox). The port asked for each again by itself and started. Cut answers were tested in Playwright Chromium, Firefox and WebKit. `tools/check-rate-limit.mjs --limit 12` passed too. Local server. Android was not tested.
- Released in 1.0.1 on 27 December 2026.
- Desktop packages of 1.0.1: The Linux app started and played under Xvfb. In the Windows installer and zip maze 1 and the six-piece jigsaw were finished, and the installed version kept the volume after a restart (Wine 11.23, fresh prefixes, first screen photographed without input). Native Windows and the macOS packages were not started by hand.
- Website update to 1.0.1, on a local copy of the live site in Chromium: All 34 checks passed.
