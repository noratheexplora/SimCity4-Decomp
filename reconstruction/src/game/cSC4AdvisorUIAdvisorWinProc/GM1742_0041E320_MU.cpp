#include <set>
#define V1__0041E320(n) virtual void v##n();
struct IW41_0041E320 {
    V1__0041E320(0) V1__0041E320(1) virtual void Release(); virtual void *Get3(); V1__0041E320(4) V1__0041E320(5) V1__0041E320(6) virtual void Attach(void *);
};
struct IWin41_0041E320 {
    virtual void s0_0041E320(); virtual void s1(); virtual void s2(); virtual void s3_0041E320(); virtual void s4_0041E320(); virtual void s5_0041E320(); virtual void s6_0041E320(); virtual void s7_0041E320();
    virtual void s8_0041E320(); virtual void s9_0041E320(); virtual void s10_0041E320(); virtual void s11_0041E320(); virtual void s12_0041E320(); virtual void s13_0041E320(); virtual void s14_0041E320(); virtual void s15_0041E320();
    virtual void s16_0041E320(); virtual void s17_0041E320(); virtual void s18_0041E320(); virtual void s19_0041E320(); virtual void s20_0041E320(); virtual void s21_0041E320(); virtual void s22_0041E320(); virtual void s23_0041E320();
    virtual void s24_0041E320(); virtual void s25_0041E320(); virtual void s26_0041E320(); virtual void s27_0041E320(); virtual void s28_0041E320(); virtual void s29_0041E320(); virtual void s30_0041E320(); virtual void s31_0041E320();
    virtual void s32_0041E320(); virtual void s33_0041E320(); virtual void s34_0041E320(); virtual IWin41_0041E320 *Child(unsigned id);
    virtual void t36_0041E320(); virtual void t37_0041E320(); virtual void t38_0041E320(); virtual void t39_0041E320(); virtual void t40_0041E320(); virtual void t41_0041E320(); virtual void t42_0041E320(); virtual void t43_0041E320();
    virtual void t44_0041E320(); virtual void t45_0041E320(); virtual void t46_0041E320(); virtual void t47_0041E320(); virtual void t48_0041E320(); virtual void t49_0041E320(); virtual void t50_0041E320(); virtual void t51_0041E320();
    virtual void t52_0041E320(); virtual void t53_0041E320(); virtual void t54_0041E320(); virtual void t55_0041E320(); virtual void t56_0041E320(); virtual void t57_0041E320(); virtual void t58_0041E320(); virtual void t59_0041E320();
    virtual void t60_0041E320(); virtual void t61_0041E320(); virtual void t62_0041E320(); virtual void t63_0041E320(); virtual void t64_0041E320(); virtual void t65_0041E320(); virtual void t66_0041E320(); virtual void t67_0041E320();
    virtual void Show(int, int);
};
typedef std::set<IWin41_0041E320 *> WSet41_0041E320;
void __cdecl k41e_children_0041E320(IWin41_0041E320 *, WSet41_0041E320 *);
char __cdecl k41e_create_0041E320(void *key, IWin41_0041E320 *w, unsigned, unsigned, void *out);
void __cdecl k41e_notin_0041E320(IWin41_0041E320 *, WSet41_0041E320 *, WSet41_0041E320 *);
char __cdecl k41e_align_0041E320(WSet41_0041E320 *, int);
void __cdecl k41e_clear_0041E320(void *);
extern IWin41_0041E320 *k41e_gdc8_0041E320;
struct K41E_Key_0041E320 { unsigned a, b, c; };
struct K41E_T_0041E320 { char pad[0x18]; IW41_0041E320 *f18; void Setup_0041E320(); void Init(); };
#pragma code_seg(".text$0041E320")
void K41E_T_0041E320::Init()
{
    IWin41_0041E320 *w = k41e_gdc8_0041E320;
    WSet41_0041E320 s;
    k41e_children_0041E320(w, &s);
    K41E_Key_0041E320 key;
    key.a = 0;
    key.b = 0x96a006b0;
    key.c = 0xcbc905cd;
    if (f18)
    {
        IW41_0041E320 *t = f18;
        f18 = 0;
        t->Release();
    }
    k41e_create_0041E320(&key, w, 0x6a15c767, 0x5386d516, &f18);
    k41e_notin_0041E320(w, &s, &s);
    k41e_align_0041E320(&s, 0);
    void *c = f18->Get3();
    IWin41_0041E320 *x = w->Child(0x6a15c767);
    k41e_clear_0041E320(c);
    x->Show(1, 0);
    k41e_clear_0041E320(x);
    x = w->Child(0x2a1d96b1);
    x->Show(1, 0);
    k41e_clear_0041E320(x);
    x = w->Child(0xaa15ef06);
    x->Show(1, 0);
    k41e_clear_0041E320(x);
    f18->Attach(this);
    Setup_0041E320();
}
#pragma code_seg()
