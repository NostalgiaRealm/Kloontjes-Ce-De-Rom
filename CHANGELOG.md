# Changelog

## 1.0.1 (27 December 2026)

- **Fixed:** when a download ended early or the connection broke, loading could stop or ask you to try again. In Firefox it could stay on the loading screen. The game now waits and asks again by itself.

## 1.0.0 (26 December 2026)

First release. Kloontje's Cé Dé-Rom (1998) runs in desktop and mobile browsers and as an app for Windows, Linux and macOS.

- The original program is translated from machine code to WebAssembly and runs the unchanged files of the disc.
- Mouse, touch, keyboard and controller. Pause, skipping, volume, sharp or smooth picture.
- The seven drawings on the disc can be printed from the settings.
- Corrected: parts of the room stayed away after a visit to the films, a found memory card could be turned again, and the presentation and the comic left themselves on the play stack.
- Older openings and other movies on the disc that the game never shows can be opened from the settings, in a separate session.

Tested: the opening, the room, maze 1 and the six-piece jigsaw to their ends, with an exit and a restart, in Chromium, Firefox, WebKit, Android Chrome (emulator) and the Linux and Windows packages (Windows under Wine). Compared with the original on 98 screens. Only opened or partly played: the other mazes, memory games, puzzles, stories, songs, films and the comic. Not tested: native Windows, the macOS packages (never started), a real phone, a real controller. Known differences: docs/functional-parity.md.
