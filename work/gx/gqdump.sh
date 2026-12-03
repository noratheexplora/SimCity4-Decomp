# 23 Nov: regions.py --json dump for sibling search (work/gx/regdump/<VA>.json). gqdump.sh pool.tsv
cut -f1,2 $1 | xargs -P 4 -L 1 sh -c '[ -s work/gx/regdump/$0.json ] || timeout 180 venv/Scripts/python.exe work/big/regions.py "$1" "$0" --genuine --quiet --json work/gx/regdump/$0.json > /dev/null 2>&1'
