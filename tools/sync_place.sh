#!/bin/sh
# Re-run the combined library placement, regenerate the scaffold and the
# derived name lists, and upload what changed to the VM project.
D=$(cd "$(dirname "$0")/.." && pwd)
P="$D/venv/Scripts/python.exe"
"$P" "$D/tools/place.py" "$D/work/reference.exe" "$D/work/place_libs" libs "$D/work/lua" "$D/work/libcmt" "$D/work/stlport453" "$D/work/scion_o1" "$D/work/icl/O2/z" "$D/work/icl/O2/j6a" "$D/work/icl/pa_um" "$D/work/icl/ircmt" -x "$D/reconstruction/place/exclude.txt" -P "$D/reconstruction/place/hints.txt" 2>&1 | grep -v "platform independent" | tail -3
rm -rf "$D/reconstruction/place/libs" && mkdir -p "$D/reconstruction/place/libs"
cp "$D/work/place_libs"/*.map "$D/work/place_libs"/defined.txt "$D/work/place_libs"/externs.txt "$D/work/place_libs"/ranges.txt "$D/work/place_libs"/report.txt "$D/reconstruction/place/libs/"
sed 's/$/\r/' "$D/work/place_libs/includes.txt" > "$D/reconstruction/place/libs/includes.txt"
rm -rf "$D/reconstruction/scaffold/text"
"$P" "$D/tools/gen_scaffold.py" "$D/work/reference.exe" "$D/work/functions_all.tsv" "$D/reconstruction/scaffold" "$D/reconstruction/decompiled.txt" "$D/reconstruction/place/libs/ranges.txt" 2>&1 | grep -v "platform independent" | tail -3
# (drops and aliases read the new placement, so they come after it)
"$D/tools/mkdrops.sh"
"$P" "$D/tools/mkalias.py" "$D/reconstruction" >/dev/null 2>&1
"$P" "$D/tools/mkincludes.py" "$D/reconstruction" >/dev/null 2>&1
"$P" "$D/tools/vmsync.py" 2>&1 | grep -v "platform independent"
