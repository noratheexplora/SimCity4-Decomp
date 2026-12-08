// NM 005965B0: orig 115 B, ours 115 B, 2 instrs; else path needs fld r.x twice (ours fld/fstp, fld/fstp). Clean Pt-by-value rewrite; best file had int copy (6 lines)
#include <vector>
struct Arg59 { int w[5]; };
float __cdecl ParseFloat(Arg59 *a); // 0x67BBA0
struct Pt { float x, y; Pt() {} Pt(float a, double b) : x(a), y((float)b) {} };
#pragma code_seg(".text$005965B0")
Pt __cdecl G5965b0(std::vector<Arg59> &args, std::vector<unsigned long> &idx)
{
    Pt r;
    r.x = ParseFloat(&args[idx[0]]);
    if (idx.size() > 1) {
        float hi = ParseFloat(&args[idx[1]]);
        return Pt(r.x, hi);
    }
    return Pt(r.x, r.x);

}
#pragma code_seg()
