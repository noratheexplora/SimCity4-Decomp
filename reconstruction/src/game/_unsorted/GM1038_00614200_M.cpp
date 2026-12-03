//@@block 00614200
struct L1V { float x, y, z; unsigned char c0, c1, c2, c3; float u, v; };
#pragma code_seg(".text$00614200")
L1V __cdecl L1Lerp(const L1V &a, const L1V &b, float t)
{
    L1V r;
    r.x = (b.x - a.x) * t + a.x;
    r.y = (b.y - a.y) * t + a.y;
    r.z = (b.z - a.z) * t + a.z;
    r.c3 = (unsigned char)((b.c3 - a.c3) * t + a.c3);
    r.c2 = (unsigned char)((b.c2 - a.c2) * t + a.c2);
    r.c1 = (unsigned char)((b.c1 - a.c1) * t + a.c1);
    r.c0 = (unsigned char)((b.c0 - a.c0) * t + a.c0);
    r.u = (b.u - a.u) * t + a.u;
    r.v = (b.v - a.v) * t + a.v;
    return r;
}
#pragma code_seg()



