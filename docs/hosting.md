# Hosting

The site is the folder `dist/`, made by `node tools/build.mjs`. It is served at https://games.nostalgiarealm.com/kloontje/ and runs from any HTTPS address, at the root or in a folder.

```text
dist/
├── index.html, coi-sw.js     the page (names the release it loads) and the isolation fallback
├── v/1.0.0/                  one folder per release, never changed after it is published
│   ├── src/web/              main.js, worker.js, style.css, icon.png
│   └── game/                 kloontje.wasm, its tables, files.json, the information text
└── disc/                     the game files of the CD, unchanged (596 MB)
```

`--link` links the disc folder instead of copying it, for local work. What is left out is listed in `tools/build.mjs`.

## What the server must send

| Need | Why |
|---|---|
| HTTPS, or `localhost` | browsers give shared memory and service workers only to secure pages |
| `Cross-Origin-Opener-Policy: same-origin` and `Cross-Origin-Embedder-Policy: require-corp` | the game thread shares memory with the page. Without them `coi-sw.js` adds them and reloads the page once |
| Byte ranges (`206` with `Content-Range`) on `disc/` | the game reads archives in pieces. A host without ranges works but downloads more |
| `application/wasm`, `application/json`, `text/javascript`, `text/css` | browsers refuse other types for modules |
| `Cache-Control: no-cache` on `index.html` | the page names the release. `v/<version>/` and `disc/` may be cached for a long time |

Use gzip for scripts, JSON and the module (`kloontje.wasm` 11.5 MB becomes about 2 MB), with `Vary: Accept-Encoding`. Leave it off for `disc/`, which is read by ranges.

## Your own copy

The repository holds everything, including the game files. No CD is needed.

```bash
git clone https://github.com/NostalgiaRealm/Kloontjes-Ce-De-Rom.git
```

```bash
cd Kloontjes-Ce-De-Rom && npm ci && pip install capstone && npm run recompile && npm run build
```

Upload the content of `dist/`. `deploy/nginx-kloontje.conf` is an example for Nginx; change its path. The web zip on the release page has the same content. Check your copy with:

```bash
node tools/site-check.mjs --url https://example.org/kloontje/
```

## Hosts that limit requests

On `429` or `503` all downloads wait together, for the `Retry-After` time or 1 to 30 seconds. The page says so and the game stands still meanwhile. After the last try the page names the file and offers a button; nothing is lost. Status, `Content-Range` and length of every answer are checked, so an error page is never used as game data. Numbers: [functional-parity.md](functional-parity.md#request-limits).

## Updates

Only `index.html` changes its content. Older `v/` folders stay on the server for tabs that are still open. The settings are in the browser (`localStorage`, `kloontje.ui`) and are read by every release. The game itself stores nothing. Rehearse each update first:

```bash
node tools/check-upgrade.mjs --old PREVIOUS_DIST
```

## games.nostalgiarealm.com

Once, with root rights: `deploy/setup-all.sh` makes the folder, installs the Nginx snippet and the social preview line, tests the configuration and puts everything back when that fails. Every update, without root:

```bash
KLOONTJE_SITE_HOST=SERVER deploy/deploy-site.sh
```

It uploads all but the page, then the page, and runs `tools/site-check.mjs` on the public address. The snippet has no `error_page` of its own, because that would switch off the site's shared handlers for 404 and 416. After each deployment or rollback check a missing file (404) and `Range: bytes=N-` on a real file of N bytes (416, `Content-Range: bytes */N`), each with and without gzip: exactly one `Cache-Control: no-store`, no `Expires`, and a body that matches its `Content-Encoding`. `site-check.mjs` does this.

Going back: put the previous `index.html` back. Its release folder is still there.
