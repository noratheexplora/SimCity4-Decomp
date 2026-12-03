//@@block 006CAAF0
typedef unsigned int u32;
struct G155Sa_006CAAF0 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual int Create(u32 clsid, u32 iid, void *out); };
struct G155Sb_006CAAF0 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void *Alloc(int n); virtual void Free(void *p); };
struct G155Hold_006CAAF0 { G155Sb_006CAAF0 *p; void Dtor411870(); };
G155Sa_006CAAF0 *__cdecl G155Srv_8793EC();
extern G155Sb_006CAAF0 *DAT_00b207e4;
struct G155Node_006CAAF0 { G155Node_006CAAF0 *next, *prev; };
struct G155List_006CAAF0 { G155Node_006CAAF0 *h; void Dtor413fe0(); };
struct P006CAAF0 { int a, b; };
struct Q006CAAF0 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12();
    virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34(); virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39(); virtual void s40();
    virtual char V(G155List_006CAAF0 *l, P006CAAF0 *x, P006CAAF0 *y, unsigned k, int m); };
struct R006CAAF0 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13();
    virtual void G(P006CAAF0 *x); };
struct C006CAAF0 {
    int pad[10]; Q006CAAF0 *m28;
    void Use(G155List_006CAAF0 *l);
    void Run(R006CAAF0 *p);
};
#pragma code_seg(".text$006CAAF0")
void C006CAAF0::Run(R006CAAF0 *p)
{
    G155List_006CAAF0 l;
    l.h = 0;
    if (DAT_00b207e4 == 0) {
        G155Hold_006CAAF0 loc;
        loc.p = DAT_00b207e4;
        G155Sa_006CAAF0 *s = G155Srv_8793EC();
        if (s != 0)
            s->Create(0x3ae4bea3, 0x3ae4beab, &loc);
        DAT_00b207e4 = loc.p;
        loc.Dtor411870();
    }
    G155Node_006CAAF0 *n = (G155Node_006CAAF0 *)DAT_00b207e4->Alloc(12);
    n->next = n;
    n->prev = n;
    l.h = n;
    P006CAAF0 x, y;
    if (p && m28) {
        p->G(&x);
        if (m28->V(&l, &x, &y, 0x497f6d9d, -1))
            Use(&l);
    }
    l.Dtor413fe0();
}
#pragma code_seg()





