typedef unsigned int u32;
struct Sa { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual int Create(u32 clsid, u32 iid, void *out); };
struct Sb { virtual void s0(); virtual void s1(); virtual void s2(); virtual void *Alloc(int n); virtual void Free(void *p); };
struct Hold { Sb *p; void F00411870(); };
Sa *__cdecl GetSrv_8793EC();
extern Sb *g_B207DC;
struct G45W { void F(int n, int u); };
#pragma code_seg(".text$00411B00")
void G45W::F(int n, int u)
{
    if (g_B207DC == 0) {
        Hold loc;
        loc.p = g_B207DC;
        Sa *s = GetSrv_8793EC();
        if (s != 0)
            s->Create(0x3ae4bea3, 0x3ae4beab, &loc);
        g_B207DC = loc.p;
        loc.F00411870();
    }
    g_B207DC->Alloc(n * 12);
}
#pragma code_seg()
