# Kloontje's Cé Dé-Rom (1998) in the browser

**Tested (1.0.0):** the opening, the room, maze 1 and the six-piece jigsaw were played to their ends, with an exit and a restart, in Chromium, Firefox, WebKit, installed Chrome and Firefox, Android Chrome (emulator) and the desktop packages. The other parts were opened, compared with the original on pictures and clicked, not played to the end. Windows was tested under Wine only. Native Windows, macOS, a real phone and a real controller were not tested. Every known difference: [docs/functional-parity.md](docs/functional-parity.md).

A Dutch PC CD-ROM for children from 4 to 12 about Kloontje, the giant child of the theme park Land van Ooit. Made by Polyvisie Multimedia, published by Robby's Entertainment for Kids in 1998. From one room the player opens four mazes, three memory games, a jigsaw, a colouring page, stories, songs, films and a comic.

- **Play:** https://games.nostalgiarealm.com/kloontje/
- **Download:** Windows (installer or portable zip), Linux (AppImage or tar.gz) and macOS (zip, unsigned) on the release pages of [GitHub](https://github.com/NostalgiaRealm/Kloontjes-Ce-De-Rom/releases) and [GitLab](https://gitlab.com/Nostalgia_Realm/Kloontjes-Ce-De-Rom/-/releases). The game is inside; it works without internet.

## How it works

The original program is a Macromedia Director 6 projector (`KLOONW95.EXE`) with plug-ins ("Xtras"). The projector and the eight Xtras the game uses are translated at build time from x86 machine code to WebAssembly ([docs/recompiler.md](docs/recompiler.md)). The projector then runs the original scripts, pictures, films and sounds from the unchanged disc files. The port supplies the Windows functions they call, plus touch, controller, pause, skipping and settings. A few defects of the original are corrected while the scripts load.

The decompilation is in [original-game-decompiled/](original-game-decompiled/): native code, Lingo scripts, scores, a manifest and a coverage report.

## Controls

| | Mouse and keyboard | Touch | Controller |
|---|---|---|---|
| Point, click, drag | mouse | tap, drag | sticks, A / Cross (hold to drag); D-pad jumps to the next object |
| Back | click the donkey, goat or cow | tap it | B / Circle |
| Skip the opening, a story, a song or a film | E, or one click | one tap or the button | X / Square |
| Pause | Pause key | pause button | Start |
| Hide everything the port adds | F9 | settings; three fingers bring it back | hold Select / View |
| Fullscreen | F11 or button | button | in the settings |

The game stores nothing, as in 1998. Only the port's own settings are kept in your browser or app. The seven drawings on the disc can be printed from the settings.

## Build

Needed: Node.js 22 or newer, Python 3 with `capstone`. Everything else, including the game files, is in this repository.

```bash
npm ci && pip install capstone
```

```bash
npm run recompile && npm run build:link && npm run serve
```

The game is then at http://localhost:8095/. `npm run build` makes the complete folder `dist/` for a web server: [docs/hosting.md](docs/hosting.md).

```bash
npm run desktop:linux
```

`desktop:win` and `desktop:mac` make the other packages, all in `release/`. The Windows build on Linux needs Wine. electron-builder refuses macOS output below a path with parentheses; use a checkout without them. Checks and results: [docs/validation.md](docs/validation.md).

## Documents

[Differences and tests](docs/functional-parity.md) · [validation](docs/validation.md) · [hosting](docs/hosting.md) · [recompiler](docs/recompiler.md) · [hidden content](docs/hidden-content.md) · [table limits](docs/table-limits.md) · [changelog](CHANGELOG.md) · [guide for developers and AI](AGENTS.md)

## Credits and licenses

- [ProjectorRays](https://github.com/ProjectorRays/ProjectorRays) (MPL-2.0) read the scripts for the decompilation. It is not part of the game.
- [Comic Relief](https://github.com/google/fonts/tree/main/ofl/comicrelief) (SIL Open Font License 1.1) stands in for Comic Sans MS where that font is missing. Its license is in every package.

## Rights

The game, its characters, pictures, voices and music belong to their rights holders. This is a non-commercial preservation project by fans and is not connected to them.
