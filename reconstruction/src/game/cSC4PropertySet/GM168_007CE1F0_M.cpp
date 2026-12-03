struct G168A_007CE1F0 { unsigned id; unsigned char v; };
struct G168B_007CE1F0 { unsigned id; int v; };
struct G168I_007CE1F0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8();
    virtual void SetA(unsigned id, unsigned char v); virtual void SetB(unsigned id, int v); virtual void SetC(unsigned id, int v); };
struct G168_007CE1F0 {
    G168A_007CE1F0 *ab, *ae, *ac;
    G168B_007CE1F0 *bb, *be, *bc;
    G168B_007CE1F0 *cb, *ce;
    void F(G168I_007CE1F0 *o);
};
#pragma code_seg(".text$007CE1F0")
void G168_007CE1F0::F(G168I_007CE1F0 *o)
{
    for (G168A_007CE1F0 *p = ab; p != ae; p++) o->SetA(p->id, p->v);
    for (G168B_007CE1F0 *p = bb; p != be; p++) o->SetB(p->id, p->v);
    for (G168B_007CE1F0 *p = cb; p != ce; p++) o->SetC(p->id, p->v);
}
#pragma code_seg()
