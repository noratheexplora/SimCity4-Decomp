# per-function equiv triage: eqrun.sh pool.tsv out.tsv
: > $2
while IFS=$'\t' read va obj src size rel; do
  r=$(timeout 60 venv/Scripts/python.exe tools/equiv.py "$obj" $va 2>&1 | grep -E "^(EQUIV|NOPROOF)" | head -1)
  [ -z "$r" ] && r="ERROR $va"
  printf '%s\t%s\t%s\t%s\t%s\n' "$va" "$size" "$rel" "$src" "$r" >> $2
done < $1
