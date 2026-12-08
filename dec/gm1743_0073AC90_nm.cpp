// NM 0073AC90 G219T::Shutdown (cSTEOverlayManager): orig 225 B, ours 225 B, 2 diff lines (was 8); clean rewrite with inline erase(f,l) on both vectors; only the vb finish store [esi+0xb0] is scheduled before the ab8/abc -1 stores (orig after)
struct G219R_0073AC90 { virtual void a0(); virtual void a1(); virtual void Release(); };
struct G219M_0073AC90 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void Reg(void *p, unsigned id); };
extern G219M_0073AC90 *DAT_00b43ccc;
struct G219Tag_0073AC90 { };
char * __cdecl G219a_00735CB0(char *f, char *l, char *c, G219Tag_0073AC90 *tag, bool z);
void __cdecl G219b_00737E10(char *a, char *b, G219Tag_0073AC90 *tag);
char * __cdecl G219c_00735D10(char *f, char *l, char *c, G219Tag_0073AC90 *tag, char z);
struct G219VA_0073AC90 {
    char *b, *e; int c;
    void clear() { G219Tag_0073AC90 t; char *n = G219a_00735CB0(e, e, b, &t, 0); G219b_00737E10(n, e, &t); e = n; }
    char *erase(char *f, char *l) { G219Tag_0073AC90 t; char *n = G219a_00735CB0(l, e, f, &t, 0); G219b_00737E10(n, e, &t); e = n; return f; }
    void clr() { erase(b, e); }
};
struct G219VB_0073AC90 {
    char *b, *e; int c;
    void clear() { G219Tag_0073AC90 t; e = G219c_00735D10(e, e, b, &t, 0); }
    char *erase(char *f, char *l) { G219Tag_0073AC90 t; char *n = G219c_00735D10(l, e, f, &t, 0); e = n; return f; }
    void clr() { erase(b, e); }
};
struct G219T_0073AC90 {
    char pad0[0x10]; char sub; char pad1[0x14 - 0x11]; char flag; char pad2[0x88 - 0x15];
    G219R_0073AC90 *r88, *r8c, *r90;
    char pad3[0x98 - 0x94];
    G219VA_0073AC90 va;
    int aa4, aa8;
    G219VB_0073AC90 vb;
    int ab8, abc;
    void Shutdown();
};
#pragma code_seg(".text$0073AC90")
void G219T_0073AC90::Shutdown()
{
    if (DAT_00b43ccc != 0)
        DAT_00b43ccc->Reg(this ? &sub : 0, 0xc9f775bb);
    if (r8c) { G219R_0073AC90 *r = r8c; r8c = 0; r->Release(); }
    if (r88) { G219R_0073AC90 *r = r88; r88 = 0; r->Release(); }
    if (r90) { G219R_0073AC90 *r = r90; r90 = 0; r->Release(); }
        va.clr();
    aa4 = -1;
    aa8 = -1;
    vb.clr();
    ab8 = -1;
    abc = -1;
    flag = 0;
}
#pragma code_seg()
