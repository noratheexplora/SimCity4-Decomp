//@@block 0046ACE0
template <int N> struct Idx_46A_0046ACE0 {};
template <int N> struct Fill_46A_0046ACE0 : Fill_46A_0046ACE0<N - 1> { virtual void f(Idx_46A_0046ACE0<N>); };
template <> struct Fill_46A_0046ACE0<0> {};
struct Ref_46A_0046ACE0 { virtual void r0_0046ACE0(); virtual void AddRef(); virtual void Release(); virtual void r3_0046ACE0(); virtual void r4_0046ACE0(); virtual void Stop(); };
struct X_46A_0046ACE0 : Fill_46A_0046ACE0<10> { virtual void Set(Ref_46A_0046ACE0 *a, int b); };
struct C_46A_0046ACE0;
struct W_46A_0046ACE0 : Fill_46A_0046ACE0<1> {
    virtual void AddRef(); virtual void Release(); virtual void w3_0046ACE0(); virtual void w4_0046ACE0(); virtual void SetType(unsigned t);
    virtual void w6_0046ACE0(); virtual void w7_0046ACE0(); virtual void w8_0046ACE0(); virtual void w9_0046ACE0(); virtual void w10_0046ACE0(); virtual void SetId(int id);
    virtual void w12_0046ACE0(); virtual void w13_0046ACE0(); virtual void w14_0046ACE0(); virtual void w15_0046ACE0(); virtual void SetB(int b);
    virtual void w17_0046ACE0(); virtual void w18_0046ACE0(); virtual void w19_0046ACE0(); virtual void w20_0046ACE0(); virtual void w21_0046ACE0(); virtual void w22_0046ACE0(); virtual void w23_0046ACE0();
    virtual void w24_0046ACE0(); virtual void w25_0046ACE0(); virtual void w26_0046ACE0(); virtual void w27_0046ACE0(); virtual void w28_0046ACE0(); virtual void w29_0046ACE0(); virtual void w30_0046ACE0(); virtual void w31_0046ACE0();
    virtual void w32_0046ACE0(); virtual void SetOwner(C_46A_0046ACE0 *c);
    char pw[0x2c - 4];
    W_46A_0046ACE0();
    static void *operator new(unsigned n);
};
struct Q_46A_0046ACE0 : Fill_46A_0046ACE0<4> { virtual void Post(W_46A_0046ACE0 *w, int z); };
struct M28_46A_0046ACE0 { void F_0046efb0(int a, int b); };
struct E_46A_0046ACE0 { int id; int f4; int f8; int fc; bool b10; char p11[0x20 - 0x11]; Ref_46A_0046ACE0 *f20; Ref_46A_0046ACE0 *f24; Ref_46A_0046ACE0 *f28; };
struct C_46A_0046ACE0 : Fill_46A_0046ACE0<15> {
    virtual X_46A_0046ACE0 *Find(int id); virtual void c16_0046ACE0(); virtual void c17_0046ACE0(); virtual Ref_46A_0046ACE0 *GetCur_0046ACE0(); virtual void SetCur_0046ACE0(Ref_46A_0046ACE0 *r);
    char p4[0x18 - 4]; Q_46A_0046ACE0 *m18; char p1c[0x28 - 0x1c]; M28_46A_0046ACE0 *m28; char p2c[0x3c - 0x2c]; int f3c;
    void F_0046aa20_0046ACE0(X_46A_0046ACE0 *x, Ref_46A_0046ACE0 *r);
    bool Remove(E_46A_0046ACE0 *e);
};
#pragma code_seg(".text$0046ACE0")
bool C_46A_0046ACE0::Remove(E_46A_0046ACE0 *e)
{
    e->b10 = false;
    X_46A_0046ACE0 *x = Find(e->id);
    if (!x)
        return false;
    x->Set(e->f20, e->f8);
    if (e->f28)
    {
        if (GetCur_0046ACE0() == e->f28)
            SetCur_0046ACE0(0);
        if (e->id == f3c)
            F_0046aa20_0046ACE0(x, e->f28);
        else
            e->f28->Stop();
        e->f28->Release();
        e->f28 = 0;
    }
    if (e->f24)
    {
        if (m28)
            m28->F_0046efb0(e->fc, 0);
        e->f24->Release();
        e->f24 = 0;
    }
    if (e->f20)
    {
        e->f20->Release();
        e->f20 = 0;
    }
    W_46A_0046ACE0 *w = new W_46A_0046ACE0;
    if (w)
        w->AddRef();
    w->SetType(0x894671f6);
    w->SetOwner(this);
    w->SetId(e->id);
    w->SetB(e->f4);
    m18->Post(w, 0);
    w->Release();
    return true;
}
#pragma code_seg()
