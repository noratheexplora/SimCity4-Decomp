template<int N> struct Idx_004EABF0 {};
template<int N> struct Fill : Fill<N-1> { virtual void f(Idx_004EABF0<N>) = 0; };
template<> struct Fill<0> { virtual void f(Idx_004EABF0<0>) = 0; };
struct RC_004EABF0 { virtual void v0_004EABF0(); virtual void AddRef(); virtual void Release(); };
struct V24_004EABF0 : RC_004EABF0 { virtual void v3(); virtual void v4(); virtual void v5_004EABF0(); virtual void v6_004EABF0(); virtual void v7_004EABF0(); virtual void v8_004EABF0(); virtual void v9_004EABF0();
    virtual void v10_004EABF0(); virtual void v11_004EABF0(); virtual void v12_004EABF0(); virtual void v13_004EABF0(); virtual void v14_004EABF0(); virtual void v15_004EABF0(); virtual void v16_004EABF0(); virtual void v17_004EABF0();
    virtual void Get(int a, int b, int *x, int *y); };
struct App_004EABF0 : Fill<92> { virtual void Prep(); virtual int Count(); };
struct Reg_004EABF0 : Fill<8> { virtual void Add(void *p); };
template <class T> struct Ref_004EABF0 {
    T *p;
    __forceinline Ref_004EABF0 &operator=(T *q) { T *o = p; if (q != o) { if (q) q->AddRef(); p = q; if (o) o->Release(); } return *this; }
};
struct Sub4_004EABF0 { char b4; char on; char dirty; void Set(bool v); /* 0x49D1C0 */
    __forceinline void Enable(bool v) { if (on != v) { on = v; dirty = v; } Set(v); } };
extern V24_004EABF0 *g_b43d0c_004EABF0;
extern App_004EABF0 *g_b43cec_004EABF0;
extern Reg_004EABF0 *g_b628ac_004EABF0;
Reg_004EABF0 *__cdecl GetReg_8793ec_004EABF0();
void *__cdecl Alloc_5e55e0_004EABF0(unsigned n);
extern void *VT_00a93640_004EABF0;
struct Obj8_004EABF0 { void *vt; int v; };
struct M {
    char p0[0x24]; Ref_004EABF0<V24_004EABF0> m24; Ref_004EABF0<RC_004EABF0> m28; char p2[0x50-0x2c]; bool f50; char p3[0x9c-0x51];
    int f9c, fa0, fa4, fa8; bool fac; char p4[3]; int fb0; Sub4_004EABF0 s4;
    void F91d0_004EABF0(); void F9c10_004EABF0(); void F92a0_004EABF0(); void Faae0_004EABF0();
    bool Start();
};
#pragma code_seg(".text$004EABF0")
bool M::Start()
{
    F91d0_004EABF0();
    F9c10_004EABF0();
    m24 = g_b43d0c_004EABF0;
    g_b43cec_004EABF0->Prep();
    int n = g_b43cec_004EABF0->Count();
    m24.p->Get(0, 0, &f9c, &fa0);
    m24.p->Get(n - 1, n - 1, &fa4, &fa8);
    fac = true;
    F92a0_004EABF0();
    Obj8_004EABF0 *o = (Obj8_004EABF0 *)Alloc_5e55e0_004EABF0(8);
    RC_004EABF0 *r;
    if (o) {
        o->vt = &VT_00a93640_004EABF0;
        o->v = 0;
        r = (RC_004EABF0 *)o;
    } else
        r = 0;
    m28 = r;
    s4.Enable(true);
    fb0 = 0;
    if (!g_b628ac_004EABF0)
        g_b628ac_004EABF0 = GetReg_8793ec_004EABF0();
    g_b628ac_004EABF0->Add(this);
    Faae0_004EABF0();
    f50 = true;
    return true;
}
#pragma code_seg()
