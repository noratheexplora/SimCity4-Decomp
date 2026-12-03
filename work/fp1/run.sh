#!/bin/sh
# run.sh <stem> <VA> : compile dec/<stem>.cpp via tools/dec.sh, write the FULL diff of the function at VA
# to work/fp1/_<stem>.diff and print a one-line summary (check.py output in work/fp1/_<stem>.out)
cd "$(dirname "$0")/../.."
sh tools/dec.sh dec/$1.cpp > work/fp1/_$1.out 2>&1
sym=$(grep -i -E "^(MATCH|DIFF) +$2 " work/fp1/_$1.out | head -1 | awk '{print $4}')
venv/Scripts/python.exe tools/fdiff.py diff work/$1.obj "$sym" $2 > work/fp1/_$1.diff 2>&1
echo "$1: $(grep -i -E "^(MATCH|DIFF) +$2 " work/fp1/_$1.out | cut -c1-30) difflines=$(grep -c '^[-+][^-+]' work/fp1/_$1.diff) errs=$(grep -c 'error' work/fp1/_$1.out)"
