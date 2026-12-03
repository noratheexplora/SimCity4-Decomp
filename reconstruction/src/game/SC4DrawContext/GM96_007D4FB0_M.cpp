struct G96D_007D4FB0 { virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15(); virtual void d16(); virtual void d17(); virtual void d18(); virtual void d19(); virtual void d20(); virtual void d21(); virtual void d22(); virtual void d23(); virtual void d24(); virtual void d25(); virtual void d26(); virtual void A(int a, int b, void *p); virtual void e1(); virtual void e2(); virtual void e3(); virtual void e4(); virtual void e5(); virtual void e6(); virtual void e7(); virtual void e8(); virtual void e9(); virtual void e10(); virtual void e11(); virtual void e12(); virtual void e13(); virtual void e14(); virtual void e15(); virtual void e16(); virtual void e17(); virtual void e18(); virtual void e19(); virtual void e20(); virtual void e21(); virtual void e22(); virtual void e23(); virtual void e24(); virtual void e25(); virtual void e26(); virtual void e27(); virtual void e28(); virtual void e29(); virtual void e30(); virtual void e31(); virtual void e32(); virtual void e33(); virtual void e34(); virtual void B(void *p, int a); };
struct G96V3_007D4FB0 { int x, y, z; };
struct G96E_007D4FB0 { char pad[0x18]; G96V3_007D4FB0 v; };
struct G96W_007D4FB0 {
    char p0[0x30]; G96D_007D4FB0 *dev; char p1[0x20]; char *tbl; char p2[0x28]; unsigned flags;
    char p3[0x50]; G96V3_007D4FB0 col; G96E_007D4FB0 *e;
    void Base(void *p); void Set(int idx);
};
#pragma code_seg(".text$007D4FB0")
void G96W_007D4FB0::Set(int idx)
{
    Base(&((char *)this)[0xcc]);
    dev->A(0, 1, tbl + idx * 16);
    dev->B(&col, 0);
    G96V3_007D4FB0 *c = &col;
    flags = (flags & 0xf9ffffff) | 0x8000000;
    e->v = *c;
}
#pragma code_seg()
