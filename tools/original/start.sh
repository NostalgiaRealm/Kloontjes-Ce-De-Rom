#!/bin/bash
# Starts the original in Wine on its own hidden 640x480 display and leaves it running for steer.sh. Run it on the
# Fedora host, always through quiet-audio, with a display number nobody uses:
#   distrobox-host-exec env WAYLAND_DISPLAY=/nonexistent DISPLAY=:161 \
#     quiet-audio [--record FILE.wav] bash tools/original/start.sh DISC WORK_FOLDER 161 [SECONDS]
# DISC is original-game-decompiled/original/disc. A copy of it and a Wine prefix are made in WORK_FOLDER the
# first time and reused later. The copy is drive E: (a CD-ROM drive), the letter the authors used.
# steer.dll (steer.c) stands in it as the optional MACRMX32.DLL, so that steer.sh can run Lingo in the original.
set -eu
disc=$(realpath "$1"); work=$2; screen=$3; seconds=${4:-300}
mkdir -p "$work"; work=$(realpath "$work")
export WINEPREFIX="$work/prefix" WINEDEBUG=-all WINEDLLOVERRIDES="mscoree,mshtml=;winemenubuilder.exe=d"
export DISPLAY=":$screen" WAYLAND_DISPLAY=/nonexistent
[ -e "/tmp/.X11-unix/X$screen" ] && { echo "display :$screen is in use"; exit 1; }
Xvfb ":$screen" -screen 0 640x480x24 >/dev/null 2>&1 & xvfb=$!
trap 'wineserver -k || true; kill $xvfb 2>/dev/null || true' EXIT
sleep 1
C="$WINEPREFIX/drive_c"
if [ ! -d "$work/disc" ]; then
  wineboot -i >/dev/null 2>&1
  cp -r --reflink=auto "$disc" "$work/disc"; chmod -R u+w "$work/disc"
  ln -sfn "$work/disc" "$WINEPREFIX/dosdevices/e:"
  wine reg add 'HKLM\Software\Wine\Drives' /v e: /d cdrom /f >/dev/null 2>&1
  # the projector cannot open its unpacked Xtras below C:\users\...: give it the Windows 9x folder
  for v in TEMP TMP; do wine reg add 'HKCU\Environment' /v $v /d 'C:\windows\temp' /f >/dev/null 2>&1; done
fi
mkdir -p "$C/steer"; cp "$work/steer.dll" "$C/steer/steer.dll"; cp "$work/steer.dll" "$work/disc/MACRMX32.DLL"
rm -f "$C/steer/cmd.txt" "$C/steer/out.txt"
cd "$work/disc"; wine 'E:\KLOONW95.EXE' >/dev/null 2>&1 &
end=$((SECONDS + seconds))
while [ $SECONDS -lt $end ] && [ ! -e "$work/stop" ]; do sleep 0.5; done
rm -f "$work/stop"
