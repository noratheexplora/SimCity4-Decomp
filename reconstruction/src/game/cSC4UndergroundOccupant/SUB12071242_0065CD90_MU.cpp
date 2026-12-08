struct TexB65_0065CD90 { int Release(); };
struct I65_0065CD90 { virtual int s0_0065CD90(); virtual int s1(); virtual int s2(); };
struct Elt65_0065CD90;
struct Tag65_0065CD90 { Tag65_0065CD90() {} };
Elt65_0065CD90 *__cdecl Copy65_0065CD90(Elt65_0065CD90 *f, Elt65_0065CD90 *l, Elt65_0065CD90 *r, const Tag65_0065CD90 &t, int *d);
struct Vec65_0065CD90 { Elt65_0065CD90 *b, *e, *c; void erase(Elt65_0065CD90 *f, Elt65_0065CD90 *l) { Elt65_0065CD90 *i = Copy65_0065CD90(l, e, f, Tag65_0065CD90(), (int*)0); e = i; } void clear() { erase(b, e); } };
struct Occ65_0065CD90 {
    char p0[0x178]; TexB65_0065CD90 *t178; char p17c[4]; Vec65_0065CD90 v180[4];
    TexB65_0065CD90 *t1b0; Vec65_0065CD90 v1b4; Vec65_0065CD90 v1c0;
    TexB65_0065CD90 *t1cc, *t1d0, *t1d4, *t1d8, *t1dc, *t1e0;
    Vec65_0065CD90 v1e4; Vec65_0065CD90 v1f0; char p1fc[0x244 - 0x1fc]; I65_0065CD90 *p244;
    void F00619100_0065CD90();
    void ReleaseRes();
};
#pragma code_seg(".text$0065CD90")
void Occ65_0065CD90::ReleaseRes() // KEEP-WORSE rewritten from raw Ghidra
{
    if (t1b0) t1b0->Release();
    if (t178) t178->Release();
    if (t1cc) t1cc->Release();
    if (t1d0) t1d0->Release();
    if (t1d4) t1d4->Release();
    if (t1d8) t1d8->Release();
    if (t1dc) t1dc->Release();
    if (t1e0) t1e0->Release();
    t1b0 = 0;
    t178 = 0;
    t1cc = 0;
    t1d0 = 0;
    t1d4 = 0;
    t1d8 = 0;
    t1dc = 0;
    t1e0 = 0;
    for (int i = 0; i < 4; i++)
        v180[i].clear();
    v1b4.clear();
    v1c0.clear();
    v1e4.clear();
    v1f0.clear();
    if (p244)
        p244->s2();
    p244 = 0;
    F00619100_0065CD90();
}
#pragma code_seg()
// submitted: x2-a; model claude-opus-5-5
