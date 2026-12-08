//@@block 00700490
typedef unsigned int u32;
struct Sa { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual int Create(u32 clsid, u32 iid, void *out); };
struct Sb { virtual void s0(); virtual void s1(); virtual void s2(); virtual void *Alloc(int n); virtual void Free(void *p); };
struct Hold { Sb *p; void F411870(); };
struct Nd { Nd *a, *b, *c; };
Sa *__cdecl GetSrv_8793EC();
extern Sb *g_B207E4;
struct H2 { Nd *p; void F413FE0(); };
struct O323 { void Ins700430(unsigned n, H2 *v); void F(unsigned n); };
#pragma code_seg(".text$00700490")
void O323::F(unsigned n)
{
    if (g_B207E4 == 0) {
        Hold loc;
        loc.p = g_B207E4;
        Sa *s = GetSrv_8793EC();
        if (s != 0)
            s->Create(0x3ae4bea3, 0x3ae4beab, &loc);
        g_B207E4 = loc.p;
        loc.F411870();
    }
    H2 h;
    Nd *nd = (Nd *)g_B207E4->Alloc(12);
    h.p = nd;
    nd->a = nd;
    nd->b = nd;
    Ins700430(n, &h);
    h.F413FE0();
}
#pragma code_seg()



