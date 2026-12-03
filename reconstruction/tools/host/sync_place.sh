#!/bin/sh
# Re-run the combined library placement, regenerate the scaffold and upload
# everything that changed to the VM project.
D=$(cd "$(dirname "$0")/.." && pwd)
P="$D/venv/Scripts/python.exe"
"$P" "$D/tools/place.py" "$D/work/reference.exe" "$D/work/place_libs" libs "$D/work/lua" "$D/work/libcmt" "$D/work/stlport460" "$D/work/scion_o1" -x "$D/reconstruction/place/exclude.txt" 2>&1 | grep -v "platform independent" | tail -3
rm -rf "$D/reconstruction/place/libs" && mkdir -p "$D/reconstruction/place/libs"
cp "$D/work/place_libs"/*.map "$D/work/place_libs"/defined.txt "$D/work/place_libs"/externs.txt "$D/work/place_libs"/ranges.txt "$D/work/place_libs"/report.txt "$D/reconstruction/place/libs/"
sed 's/$/\r/' "$D/work/place_libs/includes.txt" > "$D/reconstruction/place/libs/includes.txt"
rm -rf "$D/reconstruction/scaffold/text"
"$P" "$D/tools/gen_scaffold.py" "$D/work/reference.exe" "$D/work/functions_all.tsv" "$D/reconstruction/scaffold" "$D/reconstruction/decompiled.txt" "$D/reconstruction/place/libs/ranges.txt" 2>&1 | grep -v "platform independent" | tail -3
"$D/tools/vm.sh" <<'BAT' >/dev/null
@cd /d C:\SimCity4\SC4000Projects\Ep1
@rmdir /s /q place\libs scaffold\text out\ReleaseSRT\obj\text
BAT
scp -q -r -F E:/VirtualXP_Misc/.ssh/ssh_config "$D/reconstruction/place" "$D/reconstruction/scaffold" "$D/reconstruction/decompiled.txt" xp:C:/SimCity4/SC4000Projects/Ep1/
