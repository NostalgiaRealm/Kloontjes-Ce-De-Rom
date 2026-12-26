#!/bin/bash
# Steers the original started by start.sh (WORK = its work folder):
#   steer.sh WORK DISPLAY run 'LINGO'    runs statements when no handler runs (lines separated by \n)
#   steer.sh WORK DISPLAY value 'EXPR'   prints the value of an expression
#   steer.sh WORK DISPLAY shot FILE.png | click X Y | down X Y | move X Y | up | key NAME | type TEXT
dir="$1/prefix/drive_c/steer"; export DISPLAY=":$2"; unset WAYLAND_DISPLAY
send() { rm -f "$dir/out.txt"; printf '%b' "$1" | tr '\n' '\r' > "$dir/cmd.new"; mv "$dir/cmd.new" "$dir/cmd.txt"; for k in $(seq 200); do [ -e "$dir/out.txt" ] && { tr '\r' '\n' < "$dir/out.txt"; echo; return 0; }; sleep 0.05; done; rm -f "$dir/cmd.txt"; echo "no answer" >&2; return 1; }
focus() { xdotool windowfocus "$(xdotool search --name '.' | head -1)"; sleep 0.1; }
case "$3" in
  run) send "$4" >/dev/null ;;
  value) send "=$4" ;;
  shot) import -window root -depth 8 "$4" ;;
  click) xdotool mousemove "$4" "$5"; sleep 0.15; xdotool mousedown 1; sleep 0.15; xdotool mouseup 1 ;;
  down) xdotool mousemove "$4" "$5"; sleep 0.15; xdotool mousedown 1 ;;
  move) xdotool mousemove "$4" "$5" ;;
  up) xdotool mouseup 1 ;;
  key) focus; xdotool key "$4" ;;
  type) focus; xdotool type --delay 120 -- "$4" ;;
esac
