#!/bin/sh
# Detached full build + cmp: sh work/burn/rebuild.sh <tag>; result appended to work/burn/jobs.log
cd "$(dirname "$0")/../.."
(venv/Scripts/python.exe tools/sync.py && sh tools/build.sh) > work/build_$1.log 2>&1
cmp -s work/built.exe work/reference.exe && echo "== build $1 CMP-IDENTICAL $(date +%H:%M)" >> work/burn/jobs.log || echo "== build $1 CMP-DIFFERS $(date +%H:%M)" >> work/burn/jobs.log
