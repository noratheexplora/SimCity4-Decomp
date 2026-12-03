# Daily second permuter round (user 20 Nov: round 1 only about once a day; it yields ~1/9 of round 0 per hour).
# For each "pool state" pair in work/prm/r2_list.txt, run.py resumes and runs round 1 (180 s) on functions round 0 improved.
# Stops after 8 h in all, then copies improvements for grading and harvests matches.
cd "$(dirname "$0")/../.."
end=$(( $(date +%s) + 28800 ))
# newest pools first (20 Nov): merge work/prm/r2_pending.txt (written by work/gx/after.py) at the top, deduped
if [ -s work/prm/r2_pending.txt ]; then
  { tac work/prm/r2_pending.txt; cat work/prm/r2_list.txt; } | awk '!seen[$0]++' > work/prm/r2_list.new && mv work/prm/r2_list.new work/prm/r2_list.txt && : > work/prm/r2_pending.txt
fi
# 22 Nov (user): default permuter prm7 with the jump-target tie-break (PRM_JT=1)
# optional 3rd/4th fields (22 Nov): permuter script and one ENV=VAL, e.g. "pool st work/prm/prm7.py PRM_JT=1"
while read pool st prm envv; do
  left=$(( end - $(date +%s) )); [ $left -le 600 ] && break
  env PRM_JT=1 ${envv:-PRM_R2=1} timeout $left venv/Scripts/python.exe work/prm/run.py $pool --rounds 60,180 --jobs 4 --state $st --prm ${prm:-work/prm/prm7.py} --extra "--steer --beam 6" >> work/prm/daily_r2.log 2>&1
  venv/Scripts/python.exe work/prm/tofndb.py $st >> work/prm/daily_r2.log 2>&1
done < work/prm/r2_list.txt
venv/Scripts/python.exe work/prm/harvest.py work/gx/q_r2_$(date +%m%d).txt >> work/prm/daily_r2.log 2>&1
echo DAILY_R2_DONE $(date) >> work/prm/daily_r2.log
