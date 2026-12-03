typedef unsigned int u32;
struct Sa_0049EB30 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual int Create(u32 clsid, u32 iid, void *out); };
struct Sb_0049EB30 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void *Alloc(int n); virtual void Free(void *p); };
struct Hold_0049EB30 { Sb_0049EB30 *p; void F00411870(); };
Sa_0049EB30 *__cdecl GetSrv_8793EC();
extern Sb_0049EB30 *g_B21750;
struct A_0049EB30 { void Free(void *p, u32 n); void *Alloc(u32 n, const void *h); };
#pragma code_seg(".text$0049EB30")
void A_0049EB30::Free(void *p, u32 n)
{
    if (g_B21750 == 0) {
        Hold_0049EB30 loc;
        loc.p = g_B21750;
        Sa_0049EB30 *s = GetSrv_8793EC();
        if (s != 0)
            s->Create(0x3ae4bea3, 0x3ae4beab, &loc);
        g_B21750 = loc.p;
        loc.F00411870();
    }
    g_B21750->Free(p);
}
#pragma code_seg()
