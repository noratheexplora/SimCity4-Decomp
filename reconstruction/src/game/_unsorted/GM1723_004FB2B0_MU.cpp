#include <math.h>
#pragma intrinsic(fabs)
extern const float DAT_00a944a0_004FB2B0;
struct Nd_004FB2B0 { Nd_004FB2B0 *next; Nd_004FB2B0 *prev; float x, y, z; char t; };
struct Ky_004FB2B0 { float x, y, z; char t; };
struct It { Nd_004FB2B0 *n; It(Nd_004FB2B0 *p) : n(p) {} It(const It &o) : n(o.n) {} };
#pragma code_seg(".text$004FB2B0")
It __cdecl F4fb2b0_004FB2B0(It f, It l, const Ky_004FB2B0 &k)
{
    while (f.n != l.n) {
        if (f.n->t == k.t && fabs(f.n->x - k.x) < DAT_00a944a0_004FB2B0 && fabs(f.n->y - k.y) < DAT_00a944a0_004FB2B0 && fabs(f.n->z - k.z) < DAT_00a944a0_004FB2B0)
            break;
        f.n = f.n->next;
    }
    return f;
}
#pragma code_seg()
