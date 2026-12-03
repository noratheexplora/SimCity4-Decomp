//@@block 00614170
struct G61_V5 { float a, b, c, d, e; };
#pragma code_seg(".text$00614170")
G61_V5 G61_Lerp(const G61_V5& p, const G61_V5& q, float t)
{
    G61_V5 r;
    r.a = (q.a - p.a) * t + p.a;
    r.b = (q.b - p.b) * t + p.b;
    r.c = (q.c - p.c) * t + p.c;
    r.d = (q.d - p.d) * t + p.d;
    r.e = (q.e - p.e) * t + p.e;
    return r;
}
#pragma code_seg()


