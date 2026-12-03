extern "C" unsigned strlen(const char*);
#pragma intrinsic(strlen)
void __cdecl FUN_0090cf63(void *);
void __cdecl FUN_0063f7a0();
extern char DAT_00b466dc[];
struct G219A_0063FAF0 { char c; };
struct __declspec(novtable) G219X_0063FAF0 { virtual void f0(); };
struct G219Y_0063FAF0 {
    char *a, *b, *c;
    void Range_00407FA0(const char *f, const char *l, const G219A_0063FAF0 &al);
    G219Y_0063FAF0(const char *s) { a = 0; b = 0; c = 0; G219A_0063FAF0 al; Range_00407FA0(s, s + strlen(s), al); }
    ~G219Y_0063FAF0() { if (a) FUN_0090cf63(a); }
};
struct G219S_0063FAF0 : G219X_0063FAF0, G219Y_0063FAF0 {
    int rc;
    G219S_0063FAF0(const char *s) : G219Y_0063FAF0(s), rc(0) {}
    virtual ~G219S_0063FAF0() {}
};
struct G219T_0063FAF0 { void Clear_00584660(); };
struct G219I_0063FAF0 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void S34(G219S_0063FAF0 *s, void (__cdecl *cb)(), void *tbl);
};
struct G219W_0063FAF0 { static void __cdecl F(G219I_0063FAF0 *w, const char *name); };
#pragma code_seg(".text$0063FAF0")
void __cdecl G219W_0063FAF0::F(G219I_0063FAF0 *w, const char *name)
{
    ((G219T_0063FAF0*)DAT_00b466dc)->Clear_00584660();
    G219S_0063FAF0 s(name);
    w->S34(&s, FUN_0063f7a0, DAT_00b466dc);
}
#pragma code_seg()
