#!/bin/sh
# Write reconstruction/place/drops.txt: every name the build defines outside the source
# files' own sections (absolute bindings, library placement, other source
# files). build.bat passes it to objplace -drops, which removes a source
# object's unplaced select-any COMDAT of the same name, so a binding added by
# a later file can't clash with an inline copy in a file integrated earlier.
D=$(cd "$(dirname "$0")/.." && pwd)
{
  # (library externs at address 0 included: they resolve through an alias to
  # the original code, and a source's unplaced copy would win over the alias)
  awk 'NF > 2 && $1 !~ /^#/ {print $3}' "$D/reconstruction/symbols.txt" "$D/reconstruction/place/libs/externs.txt"
  awk 'NF > 2 && $1 !~ /^#/ {print $3}' "$D/reconstruction/symbols_src.txt"
  awk 'NF > 1 && $1 !~ /^#/ {print $2}' "$D/reconstruction/place/libs/defined.txt"
} | sort -u > "$D/reconstruction/place/drops.txt"
# the game-code copies list: objplace -rename pairs and their absolute symbols
awk '!/^#/ && NF >= 2 { print $1, $1 "$gc" }' "$D/reconstruction/place/gamecopies.txt" > "$D/reconstruction/place/gamecopies_rename.txt"
awk '!/^#/ && NF >= 2 { print $2, "F", $1 "$gc" }' "$D/reconstruction/place/gamecopies.txt" > "$D/reconstruction/place/gamecopies_syms.txt"
# names placed or bound elsewhere (not merely defined by some source): objplace
# -hhdrops drops a COMDAT of such a name that rides along in another function's
# .text$ section (instantiated under its code_seg) instead of being placed
{
  awk 'NF > 2 && $1 !~ /^#/ && $1 != "00000000" {print $3}' "$D/reconstruction/symbols.txt" "$D/reconstruction/place/libs/externs.txt"
  awk 'NF > 1 && $1 !~ /^#/ {print $2}' "$D/reconstruction/place/libs/defined.txt"
  cat "$D"/reconstruction/place/src/*.map | awk '$1 == "S" {print $2}'
} | sort -u > "$D/reconstruction/place/hhdrops.txt"
