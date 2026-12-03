#!/bin/sh
# Run a batch script (read from stdin) on the XP VM; prints only its output.
SSH="-F E:/VirtualXP_Misc/.ssh/ssh_config"
tmp=$(mktemp)
cat > "$tmp"
scp -q $SSH "$tmp" xp:C:/SimCity4/job.bat && ssh $SSH xp 'cd C:/SimCity4 && cmd /c job.bat' 2>&1 \
  | awk 'BEGIN{n=0} /USAGE WARNING/{skip=1} skip&&/monitoring for these purposes/{skip=0; next} !skip{print}' | sed '/./,$!d'
rm -f "$tmp"
