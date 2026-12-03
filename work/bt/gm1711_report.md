# gm1711 report (frame-size near misses)

Matches (READY, in work/ready.txt): 007D73E0 (52), 004176E0 (74), 00811E10 (84), 00811F30 (84), 0076D370 (91), 004BA8B0 (143), 00454510 (181), 004865D0 (191), 007BE210 (191), 004B6F60 (204), 0054F7B0 (225). 11 of 40.

Frame fixed / improved (_nm): 004FAC60 (frame ok, regs left), 005A5150 (size 134=orig, esi/edi swap), 00581B20 (frame 0x24 ok, fp order left), 004217C0 (frame ok, diff 16->8), 00660B10 (frame ok, 22->15), 00777640 (frame ok, 1 slot offset left), 00801200 (frame ok, regs), 0066A590 (frame ok, +1 byte), 0059E8D0 (size = orig, frame still -8).

Not done (see work/bt/gm1711_skips.txt for reasons): 006C5C30, 00812B10 (esi register convention), 0049E5E0, 004D8670, 00711CD0, 0078CA40, 00664E90, 0050B400, 006D21A0, 0048C510, 004C70C0, 0080CDE0, 004D8F50. Not attempted: 00593D00, 00703E70, 005CEC20, 007BCE40, 00556C30, 0076F450, 004AE4E0.

Frame before/after/orig and causes: work/bt/gm1711_causes.md (one row per cause).

## Recommendation for a generator
1. Mechanical pass A (safe): delete `_pad_prm[N]` members/locals, `c_NNN` copies and `*(T* volatile*)&x` reads (rewrite uses to the source variable). Fixed 004B6F60, 0054F7B0, 00660B10 (partly), 0059E8D0 (partly).
2. Mechanical pass B: in the draft, a call to a variadic `FUN_xxx(...)` whose original has `lea ecx,[esp+N]` before the call is a thiscall on a stack object. Emit `struct O{ctor/method decls}` local with size from the slot map (distance to the next slot or frame end); same for ctor+dtor pairs. Fixed 004176E0, 00454510, 004BA8B0, 00811E10/F30.
3. Pass C: runs of 3 consecutive immediate-initialised locals with `&first` passed -> array/struct (007D73E0, 007BE210, 00801200). `sub esp,N` before the first push with stores through a register = by-value struct argument (004FAC60).
4. Pass D (try-variants): local struct tails (+4 int), string temp size 0x10/0x14, STL tag temp {empty,char,int}, scalar -> float[3] arrays when delta is a multiple of 12. Each is a cheap 2-4 variant sweep with check.py reading only the `sub esp` line; the frame-line delta says which direction.
5. Return-type fix: `mov al,1`/`xor al,al` at the end means a char/bool return, not undefined4 (007BE210, 00811E10, 00454510).
6. Frame size is a cheap oracle: run each variant and score on the `sub esp,N` equality first, then diff lines.
Not mechanical: dead-parameter-slot sharing by STL tag temps (004D8670, 004C70C0, 00711CD0, 00777640) and unexplained extra slots (006C5C30, 004D8F50, 0078CA40).
