typedef unsigned int u32;
struct Sa { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual int Create(u32 clsid, u32 iid, void *out); };
struct Sb { virtual void s0(); virtual void s1(); virtual void s2(); virtual void *Alloc(int n); virtual void Free(void *p); };
struct Hold { Sb *p; void F00411870(); };
Sa *__cdecl GetSrv_8793EC();
extern Sb *g_B207E4;
struct AlC { void *Alloc(int n, int hint); };
#pragma code_seg(".text$00413DD0")
void *AlC::Alloc(int n, int)
{
    if (g_B207E4 == 0) {
        Hold loc;
        loc.p = g_B207E4;
        Sa *s = GetSrv_8793EC();
        if (s != 0)
            s->Create(0x3ae4bea3, 0x3ae4beab, &loc);
        g_B207E4 = loc.p;
        loc.F00411870();
    }
    return g_B207E4->Alloc(n * 12);
}
#pragma code_seg()
