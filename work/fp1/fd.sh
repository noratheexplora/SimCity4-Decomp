#!/bin/sh
# full diff: fd.sh <stem> <symbol> <VA>   (after dec.sh; uses work/<stem>.obj)
cd "$(dirname "$0")/../.."
venv/Scripts/python.exe tools/fdiff.py diff work/$1.obj "$2" $3
