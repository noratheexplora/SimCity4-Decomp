# genuine-diff triage: one regions.py --quiet line per function. gqrun.sh pool.tsv out.tsv
: > $2
cut -f1,2 $1 | xargs -P 3 -L 1 sh -c 'r=$(timeout 180 venv/Scripts/python.exe work/big/regions.py "$1" "$0" --quiet 2>/dev/null | tail -1); echo "$0	$1	$r"' >> $2
