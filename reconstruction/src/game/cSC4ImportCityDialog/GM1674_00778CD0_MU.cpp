//@@block 00778CD0
#include "cRZAutoRefCount.h"
struct G174_TV_00778CD0_00778CD0 {
    virtual void q0_00778CD0(); virtual void AddRef(); virtual void Release();
    virtual void b0_00778CD0(); virtual void b1_00778CD0(); virtual void b2_00778CD0(); virtual void b3_00778CD0(); virtual void b4_00778CD0(); virtual void b5_00778CD0(); virtual void b6_00778CD0(); virtual void b7_00778CD0(); virtual void b8_00778CD0(); virtual void b9_00778CD0(); virtual void b10_00778CD0(); virtual void b11_00778CD0(); virtual void b12_00778CD0(); virtual void b13_00778CD0(); virtual void b14_00778CD0(); virtual void b15_00778CD0(); virtual void b16_00778CD0(); virtual void b17_00778CD0(); virtual void b18_00778CD0(); virtual void b19_00778CD0(); virtual void b20_00778CD0(); virtual void b21_00778CD0(); virtual void b22_00778CD0(); virtual void b23_00778CD0(); virtual void b24_00778CD0(); virtual void b25_00778CD0(); virtual void b26_00778CD0(); virtual void b27_00778CD0(); virtual void b28_00778CD0(); virtual void b29_00778CD0();
    virtual int* Get(int id);
    virtual void c0_00778CD0(); virtual void c1_00778CD0(); virtual void c2_00778CD0(); virtual void c3_00778CD0(); virtual void c4_00778CD0(); virtual void c5_00778CD0(); virtual void c6_00778CD0(); virtual void c7_00778CD0(); virtual void c8_00778CD0(); virtual void c9_00778CD0(); virtual void c10_00778CD0(); virtual void c11_00778CD0(); virtual void c12_00778CD0(); virtual void c13_00778CD0(); virtual void c14_00778CD0(); virtual void c15_00778CD0(); virtual void c16_00778CD0(); virtual void c17_00778CD0(); virtual void c18_00778CD0(); virtual void c19_00778CD0();
    virtual int Sel();
};
struct G174_W_00778CD0_00778CD0 {
    virtual void QI(unsigned iid, G174_TV_00778CD0_00778CD0** out);
    void QI2_00778CD0(unsigned iid, G174_TV_00778CD0_00778CD0** out) { *out = 0; QI(iid, out); }
};
struct G174_Dlg_00778CD0_00778CD0;
struct G174_Pn_00778CD0_00778CD0 {
    virtual void d0_00778CD0(); virtual void d1_00778CD0(); virtual void d2_00778CD0(); virtual void d3_00778CD0(); virtual void d4_00778CD0(); virtual void d5_00778CD0(); virtual void d6_00778CD0(); virtual void d7_00778CD0(); virtual void d8_00778CD0();
    virtual void End(int a, G174_Dlg_00778CD0_00778CD0* d, int ok);
};
struct G174_Dlg_00778CD0_00778CD0 {
    virtual void e0_00778CD0(); virtual void e1_00778CD0(); virtual void e2_00778CD0(); virtual void e3_00778CD0(); virtual void e4_00778CD0(); virtual void e5_00778CD0();
    virtual G174_Pn_00778CD0_00778CD0* Pane();
    virtual void f0_00778CD0(); virtual void f1(); virtual void f2(); virtual void f3_00778CD0(); virtual void f4_00778CD0(); virtual void f5_00778CD0(); virtual void f6_00778CD0(); virtual void f7(); virtual void f8_00778CD0(); virtual void f9_00778CD0(); virtual void f10(); virtual void f11_00778CD0(); virtual void f12_00778CD0(); virtual void f13_00778CD0(); virtual void f14(); virtual void f15_00778CD0(); virtual void f16_00778CD0(); virtual void f17_00778CD0(); virtual void f18_00778CD0(); virtual void f19_00778CD0(); virtual void f20(); virtual void f21_00778CD0(); virtual void f22_00778CD0(); virtual void f23_00778CD0(); virtual void f24(); virtual void f25_00778CD0(); virtual void f26_00778CD0(); virtual void f27_00778CD0();
    virtual G174_W_00778CD0_00778CD0* Child(int id);
};
struct G174_Rf_00778CD0_00778CD0 {
    G174_TV_00778CD0_00778CD0* p;
    G174_Rf_00778CD0_00778CD0() { p = 0; }
    G174_TV_00778CD0_00778CD0** AsOut_00778CD0() { if (p) p->Release(); p = 0; return &p; }
};
struct G174_Str_00778CD0_00778CD0 { void Assign(int* p); };
inline cRZAutoRefCount<G174_TV_00778CD0_00778CD0> G174_Get_00778CD0_00778CD0(G174_W_00778CD0_00778CD0* w) { cRZAutoRefCount<G174_TV_00778CD0_00778CD0> t; w->QI(0x3ae8bad2, (G174_TV_00778CD0_00778CD0**)t.AsPPVoid()); return cRZAutoRefCount<G174_TV_00778CD0_00778CD0>(t.p); }
struct G174_OK_00778CD0_00778CD0 {
    char pad0[0xc];
    G174_Dlg_00778CD0_00778CD0* dlg;
    char pad1[0x28 - 0x10];
    G174_Str_00778CD0_00778CD0 s;
    void F();
};
#pragma code_seg(".text$00778CD0")
void G174_OK_00778CD0_00778CD0::F()
{
    G174_TV_00778CD0_00778CD0* e = G174_Get_00778CD0_00778CD0(dlg->Child(0x1000));
    int id = e->Sel();
    if (id)
    {
        int* r = e->Get(id);
        if (r)
        {
            s.Assign(r);
            dlg->Pane()->End(0xf, dlg, 1);
            return;
        }
    }
    dlg->Pane()->End(0xf, dlg, 0);
}
#pragma code_seg()



