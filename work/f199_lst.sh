#!/bin/sh
# compile a file on the VM with an asm listing: f199_lst.sh dec/x.cpp -> work/x.asm
D=$(cd "$(dirname "$0")/.." && pwd)
src=$1; base=$(basename "$src"); stem=${base%.*}
rsp=flags.rsp; head -1 "$src" | grep -q "^// flags: o1" && rsp=flags_o1.rsp
scp -q -F E:/VirtualXP_Misc/.ssh/ssh_config "$src" "xp:C:/SimCity4/try/$base" || exit 1
{
echo '@echo off'
echo 'call "C:\Program Files\Microsoft Visual Studio .NET 2003\Common7\Tools\vsvars32.bat" >nul'
echo 'cd /d C:\SimCity4\SC4000Projects\Ep1'
echo "cl /nologo /c /IC:/SimCity4/try/include @$rsp /Gy /FAs /FaC:/SimCity4/try/$stem.asm /FoC:/SimCity4/try/${stem}_l.obj C:/SimCity4/try/$base"
} | "$D/tools/vm.sh"
scp -q -F E:/VirtualXP_Misc/.ssh/ssh_config "xp:C:/SimCity4/try/$stem.asm" "$D/work/$stem.asm"
