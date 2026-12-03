struct G156X_0052E670 { virtual void d0(); virtual void d1(); virtual void Release(); };
struct G156Q_0052E670 { virtual bool QI(unsigned iid, G156X_0052E670 **out); virtual void d1(); virtual void Release(); };
struct G156P_0052E670 {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual G156Q_0052E670 *Get();
};
struct G156T_0052E670 {
    char pad0[0x9f4];
    int f9f4;
    char pad1[0xa48 - 0x9f8];
    int fa48;
    G156P_0052E670 *fa4c;
    G156Q_0052E670 *fa50;
    int F52c0e0();
    int F524cc0();
    void F524c40(int v);
    void F52a830(G156X_0052E670 *x);
    void F(G156Q_0052E670 *o);
};
#pragma code_seg(".text$0052E670")
void G156T_0052E670::F(G156Q_0052E670 *o)
{
    if (!o) return;
    if (f9f4) {
        int v = fa48;
        if (o == fa50 && v == 3) v = F52c0e0();
        G156P_0052E670 *q = fa4c;
        if (q && o == q->Get() && v == 3) v = F524cc0();
        F524c40(v);
    }
    G156X_0052E670 *x = 0;
    if (o->QI(0xa9b40f05, &x)) F52a830(x);
    if (x) x->Release();
}
#pragma code_seg()
