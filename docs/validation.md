# Validation

How to repeat each check, and the results of 26 December 2026. Start everything that can sound through `quiet-audio` (AGENTS.md). "Passed" covers what the check does and no more. Summary and differences: [functional-parity.md](functional-parity.md).

## Browsers

`node tools/check-visit.mjs`, `check-controls.mjs pad|overlay|settings`, `check-installed.mjs`, `check-android.mjs`. Results are in [functional-parity.md](functional-parity.md#what-was-tested). The Android emulator ran without window and sound; a real screen tap starts the game, the rest are touch events.

## Request limits

`node tools/check-rate-limit.mjs` puts a refusing server in front of the local one. Without a limit, a cold start to the room takes 32 requests (24 MB without gzip), opening maze 1 another 16.

| Server | Refused | Result |
|---|--:|---|
| 12 requests per 10 s, 429 without `Retry-After`: Chromium, Firefox, WebKit | 14 to 23 | 14 of 14 each |
| 12 per 10 s, 429 with `Retry-After: 3` | 18 | 14 of 14 |
| 12 per 10 s, 503 | 14 | 14 of 14 |
| everything refused until the player presses retry | 7 | all passed: the page names the file and offers the button |

In every run the game went on, kept a changed setting, and each cached piece had the SHA-256 of the release file.

Found here: Chromium joins a cached piece of a file with a piece from the network into one answer. When the host refuses the second piece, the answer says 206 with the right `Content-Range` and ends early. The page took that for a broken file and asked the player to retry. It now counts as a refusal and is tried again by itself (`source/web/fetch-gate.js`).

## Website update

There is no earlier release, so `tools/check-upgrade.mjs` presents the same build as 0.9.9 and replaces it with `deploy/deploy-site.sh`. 34 of 34 in Chromium, Firefox and WebKit with real profiles, HTTP and disk caches:

- A returning player gets the new release with their settings and opens a part never opened before.
- A tab left open plays an unopened maze and film on the old code. After a reload it has the new release.
- Every 206 carried the asked range; no failed request; no disc file was downloaded again as a whole.
- `DOOLHOF1.DIR` with new validators and the same bytes was read again in exact ranges and played.

## Desktop packages

| Package | How | Result |
|---|---|---|
| Linux tar.gz, AppImage | `xvfb-run -a node tools/check-desktop.mjs --exe FILE`, fresh profile: opening, room, maze 1, jigsaw, volume changed, closed, started again | 9 of 9 each |
| Linux tar.gz without a network | the same inside `unshare -rn` | 9 of 9 |
| Windows installer, Windows zip | `tools/check-wine.sh`, Wine 11.23, each in its own new prefix: three starts photographed on a virtual display before any input, the same play-through, a restart | the start screen is there in the first picture after 3 seconds, every time; play and restart pass |
| macOS x64, arm64 | built; all 246 game files and 14 symbolic links compared with `dist/` | **never started** |

All on the published files of 1.0.0. The AppImage needs FUSE 2 on the system, as every AppImage of this kind; without it, start it with `APPIMAGE_EXTRACT_AND_RUN=1` (used for this test).

electron-builder's `afterPack` step compares every packaged game file with `dist/` and requires the font license. No first-picture failure under Wine was seen, so the known workaround for it is not in this port. Wine results say nothing certain about native Windows.

## Speed and memory

`node tools/measure.mjs`: 800×360, pixel ratio 2, the page slowed 8 times. The film drew 16 pictures a second for the page until only the changed part of the picture was drawn; it is 58 now.

## Building from the source alone

A clone of tag `v1.0.0` in a new folder, with `npm ci` and `capstone` in a new Python environment: the site is byte for byte the published one. It was then served from another address, in a subfolder, without the isolation headers (`coi-sw.js` adds them), and `tools/check-visit.mjs --url` passed 8 of 8 in Chromium.

## Live website

26 December 2026, signed out, on https://games.nostalgiarealm.com/kloontje/:

| Check | Result |
|---|---|
| `tools/site-check.mjs`: types, gzip, isolation, ranges, all 224 disc files | 326 of 326. `kloontje.wasm` is 2.0 MB with gzip; the disc files are not compressed |
| Shared cache check (a missing file and a range past the end, with and without gzip) on a script, the module, a table, a movie and a film | all passed: one `Cache-Control: no-store`, no `Expires`, the right body encoding |
| `tools/check-visit.mjs --url`: opening, room, maze 1, jigsaw, reload | 8 of 8 in Chromium, Firefox and WebKit |
| `tools/check-installed.mjs --url` | 9 of 9 in Chrome 159 and Firefox 162 |
| Card on Ready to Play in English, Dutch, Spanish and German; its Play link opens the game | passed |
| All files of the GitHub and GitLab releases downloaded | every SHA-256 as in `SHA256SUMS.txt` |

This was the first release, so no returning player existed to follow across the switch.
