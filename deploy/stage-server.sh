#!/bin/bash
# Puts what deploy/setup-all.sh needs in ~/kolderkeuken-setup on the web server (no root): the scripts, the built site
# and, when CARD_DIR is given, the files of the Ready to Play card.
#   KOLDER_SITE_HOST=SERVER [CARD_DIR=DIR] deploy/stage-server.sh
set -euo pipefail
cd "$(dirname "$0")/.."
host="${KOLDER_SITE_HOST:-SERVER}"
[ -f dist/index.html ] && [ ! -L dist/disc/FILES ] || { echo "run npm run build first" >&2; exit 1; }
rsync -a deploy/{setup-all.sh,server-setup.sh,server-add-preview.sh,nginx-kolderkeuken.conf,game-previews-kolderkeuken.line} "$host:kolderkeuken-setup/"
rsync -aL --chmod=D755,F644 --delete dist/ "$host:kolderkeuken-setup/site/"
[ -z "${CARD_DIR:-}" ] || rsync -a --chmod=D755,F644 "$CARD_DIR/" "$host:kolderkeuken-setup/card/"
