#!/bin/sh
cd "$(dirname "$0")/../.."
venv/Scripts/python.exe tools/fndb.py build > work/fndb_build_1128.log 2>&1
echo "== regrade done $(date +%H:%M)" >> work/burn/jobs.log
