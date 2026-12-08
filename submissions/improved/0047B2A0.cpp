struct Pt { float x, y; };
struct Rf { Pt mn, mx; };
struct R0047B2A0 { char pad[0x10]; Rf r; };
#pragma code_seg(".text$0047B2A0")
bool __stdcall F_0047B2A0(R0047B2A0 *a, R0047B2A0 *b0)
{
    Rf *b = (Rf *)b0;
    Pt mn = a->r.mn, mx = a->r.mx;
    if (mx.x > b->mx.x || b->mn.x > mn.x || b->mx.y < mx.y || b->mn.y > mn.y) return false;
    return true;
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
// improves: 0047B2A0
