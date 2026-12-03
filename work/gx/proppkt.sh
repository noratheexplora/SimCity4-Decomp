#!/bin/sh
# Prepend the sibling->template map to a dealt packet: proppkt.sh <gmN> <map.tsv: target template file tier>
# Template files live in reconstruction/src (integrated) or dec/ (queued); the symbol is given for files without per-VA pragmas.
p=work/bt/$1_packet.txt
{ echo "MATCHED SIBLINGS: each function below resembles a function we already match exactly (tier regs = identical code, mnem = same mnemonics, fzX = mnemonic sequence X alike). Start from that template source: find its block by its code_seg pragma or, failing that, by its symbol; copy it into your file, rename the identifiers for this VA, then fix the constants, offsets, callees, types and the extra/missing statements the diff shows."
for va in $(grep -o '^FUNCTION [0-9A-F]*' $p | cut -d' ' -f2); do
  awk -F'\t' -v v=$va '$1==v{print $2"\t"$3"\t"$4}' $2 | while IFS="$(printf '\t')" read t f tier; do
    case "$f" in src/*) f="reconstruction/$f";; esac
    sym=$(grep -m1 "^$t " reconstruction/decompiled.txt | sed -n 's/.*# \([^ ]*\) .*/\1/p')
    echo "  $va <- template $t in $f (tier $tier)${sym:+ symbol $sym}"
  done
done; echo; cat $p; } > $p.new && mv $p.new $p
