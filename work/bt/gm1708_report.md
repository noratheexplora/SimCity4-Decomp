# gm1708 report
"diff lines before" is from the list (check.py's 40-line-capped diff, so not comparable to "after", which is the full diff from work/bt/gm1708_check.py). Judge by whether every virtual call offset now matches.

MATCH (READY via keep.py): 0072CAE0 (174 B), 005A0BD0 (361), 00504980 (360), 006D1AB0 (844; struct List renamed List6D1 to avoid a defined.txt clash).
Slot fixed, other diffs remain (dec/gm1708_<VA>_nm.cpp): 0048DAE0 004D0190 00546530 0042A420 00544950 006CE920 00551A50 0061AC70 00424760 0040FA10 00796630 006FA280 0054EF00 00437500 004D4D70 0042EFA0 00421AB0 0042D150 004DA1B0 00793400 004691F0 005AEF20 0055F930 00672F70 0041B3A0 00497CF0 00645370 00526A20 004BA320 00494390 0042FE60.
No slot fix possible / false positive (all slot offsets equal; diff is code motion or orig uses direct calls where ours virtual): 004E9C10 (smart-ptr AddRef inside ctor path), 00429080, 004EFE80, 007C6410, 007F5CF0 and 00578BA0 (orig calls a virtual on a local object, ours devirtualizes; no non-volatile fix found), 00458100.
Not attempted (large, many mixed diffs, no single declaration fix found in time): 004698F0 004C57A0 (8+ interface classes with wrong counts) 00485040 005C5380 006D2A20 0076BE70 004AC5B0 006B5F20 00410F30 (a single-slot fix, FindI->Find slot sharing, made it worse; reverted).
Tools in work/bt: gm1708_check.py (full diff), gm1708_full.sh, gm1708_nm.sh, gm1708_calls.py. Raw diffs in work/bt/gm1708_out/<VA>.full. Slot table: work/bt/gm1708_slots.md.
