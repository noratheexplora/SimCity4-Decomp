//@@block 0063D3E0
#include <string.h>
#pragma intrinsic(strlen)
void __cdecl FUN_0090cf63(void *);
struct G217A_0063D3E0 { char c; };
struct __declspec(novtable) G217X_0063D3E0 { virtual void f0(); };
struct G217Y_0063D3E0 {
    char *a, *b, *c;
    void Range_00407FA0(const char *f, const char *l, const G217A_0063D3E0 &al);
    G217Y_0063D3E0(const char *s) { a = 0; b = 0; c = 0; G217A_0063D3E0 al; Range_00407FA0(s, s + strlen(s), al); }
    ~G217Y_0063D3E0() { if (a) FUN_0090cf63(a); }
};
struct cRZString_0063D3E0 : G217X_0063D3E0, G217Y_0063D3E0 {
    int rc;
    cRZString_0063D3E0(const char *s) : G217Y_0063D3E0(s), rc(0) {}
    virtual ~cRZString_0063D3E0() {}
};
struct G217I_0063D3E0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12();
    virtual void S13(cRZString_0063D3E0 *s, void (__cdecl *cb)(), void *d);
};
void __cdecl FUN_0063d1e0();
extern char DAT_00b466d0[];
struct G1264W_0063D3E0 { static void __cdecl F(G217I_0063D3E0 *w, const char *name); };
#pragma code_seg(".text$0063D3E0")
void __cdecl G1264W_0063D3E0::F(G217I_0063D3E0 *w, const char *name)
{
    cRZString_0063D3E0 t(name);
    w->S13(&t, FUN_0063d1e0, DAT_00b466d0);
}
#pragma code_seg()





