#!/bin/bash
# mGBA(Xvfb) 구동 하네스.  사용: emu.sh start <rom> | key <keys...> | hold <key> <sec> | shot <name> | stop
# 기본 키: x=A z=B Return=START BackSpace=SELECT a=L s=R Up/Down/Left/Right, Tab=fast-forward(hold)
export DISPLAY=:99
OUT=/home/user/pokehns-expansion-kor/verification/runtime
case "$1" in
 start)
  pgrep -x Xvfb >/dev/null || (Xvfb :99 -screen 0 800x600x24 >/dev/null 2>&1 &)
  sleep 1
  QT_QPA_PLATFORM=xcb SDL_AUDIODRIVER=dummy nohup /usr/games/mgba-qt -2 -C mute=1 -C audioSync=0 -C videoSync=0 "$2" >/tmp/claude-0/s/113756859373/scratchpad/mgba.log 2>&1 &
  sleep 4; xdotool search --name "mGBA" | tail -1 > /tmp/claude-0/s/113756859373/scratchpad/mgba.wid; cat /tmp/claude-0/s/113756859373/scratchpad/mgba.wid;;
 key) shift; W=$(cat /tmp/claude-0/s/113756859373/scratchpad/mgba.wid); for k in "$@"; do
   case "$k" in w*) sleep "${k#w}";; *) xdotool windowfocus $W 2>/dev/null; xdotool keydown $k; sleep 0.12; xdotool keyup $k; sleep 0.3;; esac; done;;
 hold) W=$(cat /tmp/claude-0/s/113756859373/scratchpad/mgba.wid); xdotool windowfocus $W 2>/dev/null; xdotool keydown $2; sleep $3; xdotool keyup $2;;
 shot) W=$(cat /tmp/claude-0/s/113756859373/scratchpad/mgba.wid); import -window root -crop 480x320+160+151 +repage "$OUT/$2.png" && echo "$OUT/$2.png";;
 stop) pkill -x mgba-qt;;
esac
