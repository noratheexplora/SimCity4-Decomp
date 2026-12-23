#!/bin/sh
# The build service container: one long-running container with the project
# mounted at C:\SimCity4 (the same layout the XP VM had), so every
# container-mode script can docker exec into it instead of paying a container
# start per compile.
#   cbox.sh ensure         start it if needed (recreated when the image changed)
#   cbox.sh run <args...>  ensure + docker exec <this checkout's container> <args...>
#   cbox.sh stop           stop and remove it
# Env: SC4_IMG (default icl-vs2003:latest), SC4_BOX (default sc4b-<hash of this checkout>).
# The image is built from buildenv/ (see the project README).
export MSYS_NO_PATHCONV=1
D=$(cd "$(dirname "$0")/.." && pwd)
IMG=${SC4_IMG:-icl-vs2003:latest}
# one container per checkout: sc4b-<sha1 of the lower-cased buildroot path>[:8] (tools/layout.py box_name)
BOX=${SC4_BOX:-sc4b-$(printf %s "$(cygpath -m "$D/buildroot" | tr A-Z a-z)" | sha1sum | cut -c1-8)}

ensure() {
  docker image inspect -f '{{.Id}}' "$IMG" >/dev/null 2>&1 || {
    echo "cbox: docker image $IMG not found - build it from buildenv/ first" >&2
    exit 1
  }
  cur=$(docker container inspect -f '{{.Image}}' "$BOX" 2>/dev/null) || cur=
  if [ -n "$cur" ] && [ "$cur" != "$(docker image inspect -f '{{.Id}}' "$IMG")" ]; then
    docker rm -f "$BOX" >/dev/null        # stale: created from an older image
    cur=
  fi
  if [ -z "$cur" ]; then
    # concurrent first callers race on the name; losing the race is fine.
    # The keep-alive loop is the container's main process: entry.cmd (the
    # ENTRYPOINT) still runs first, creating the junctions, and a bare cmd.exe
    # would exit on EOF stdin and take the container with it.
    docker run -d --name "$BOX" --isolation=process \
      -v "$(cygpath -w "$D/buildroot"):C:\SimCity4" "$IMG" \
      powershell -NoProfile -Command 'while ($true) { Start-Sleep -Seconds 3600 }' \
      >/dev/null 2>&1 ||
      docker container inspect "$BOX" >/dev/null 2>&1 || {
        echo "cbox: could not start $BOX" >&2
        exit 1
      }
  elif [ "$(docker container inspect -f '{{.State.Running}}' "$BOX")" != true ]; then
    docker start "$BOX" >/dev/null
  fi
}

# start the job server once per container (one docker exec -d) when its heartbeat is stale
serve() {
  hb="$D/buildroot/try/q/heartbeat"
  # (23 Dec) if the heartbeat stays stale (file locked, server hung), start at most one server a minute:
  # a server per compile filled the memory with job servers.
  tried="$D/work/.cserve_try"
  if [ -z "$(find "$hb" -mmin -1 2>/dev/null)" ] && [ -z "$(find "$tried" -mmin -1 2>/dev/null)" ]; then
    touch "$tried"
    ensure
    mkdir -p "$D/buildroot/try/q"
    cp "$D/tools/cserve.ps1" "$D/buildroot/try/cserve.ps1"
    docker exec -d "$BOX" powershell -NoProfile -ExecutionPolicy Bypass -File 'C:\SimCity4\try\cserve.ps1' >/dev/null 2>&1
    for i in 1 2 3 4 5 6 7 8 9 10; do [ -n "$(find "$hb" -mmin -1 2>/dev/null)" ] && break; sleep 1; done
  fi
}

case "${1:-ensure}" in
serve) serve ;;
ensure) ensure ;;
run) shift
  # (13 Nov) `cmd /c <one .bat>` goes through the in-container job server (tools/cserve.ps1, tools/cjob.py):
  # each docker exec leaks a host process until reboot. cjob.py falls back to docker exec itself.
  if [ "$1" = cmd ] && [ "$2" = /c ] && [ $# -eq 3 ]; then
    serve
    exec "$D/venv/Scripts/python.exe" "$(cygpath -w "$D/tools/cjob.py")" "$3"
  fi
  # (13 Nov) ensure() costs 4 docker inspect calls (~4 s) per compile. Run it at most every 10 minutes
  # (stamp file); a failed exec of a missing/stopped container (rc 125-127 or 1 with no output) ensures and retries.
  st="$D/work/.cbox_ok"
  if [ -z "$(find "$st" -mmin -10 2>/dev/null)" ]; then ensure && touch "$st"; fi
  docker exec "$BOX" "$@"; rc=$?
  if [ $rc -ge 125 ]; then ensure && touch "$st" && exec docker exec "$BOX" "$@"; fi
  exit $rc ;;
stop) docker rm -f "$BOX" >/dev/null 2>&1 && echo "cbox: $BOX removed" ;;
*) echo "usage: cbox.sh [ensure|run <args...>|stop]" >&2; exit 2 ;;
esac
