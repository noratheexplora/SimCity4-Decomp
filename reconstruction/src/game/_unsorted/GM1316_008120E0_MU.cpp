//@@block 008120E0
struct O1316_008120E0_008120E0 {
    virtual void a0_008120E0(); virtual void AddRef(); virtual void Release(); virtual void a3_008120E0(); virtual void a4_008120E0();
    virtual void M14(int v);
    virtual void a6_008120E0(); virtual void a7_008120E0(); virtual void a8(); virtual void a9_008120E0(); virtual void a10_008120E0();
    virtual void M2C(int v);
    virtual void M30(int v);
    virtual void b1_008120E0(); virtual void b2_008120E0(); virtual void b3_008120E0();
    virtual void M40(int v);
    virtual void M44(int v);
    virtual void c1_008120E0(); virtual void c2_008120E0(); virtual void c3_008120E0();
    virtual void M54(int v);
    virtual void M58(int v);
};
struct B1316_008120E0_008120E0 { virtual void a0_008120E0(); virtual void a1_008120E0(); virtual void a2(); virtual void Post(O1316_008120E0_008120E0 *o); };
struct M1316_008120E0_008120E0 { O1316_008120E0_008120E0 *Ctor_009134D6(); };
void *__cdecl New1316_009133DA_008120E0(unsigned n);
struct D1316_008120E0_008120E0 {
    char pad[0x28];
    B1316_008120E0_008120E0 *t;
    void Notify(int a, int b, int c, int d, int e, int f, int g);
};
#pragma code_seg(".text$008120E0")
void D1316_008120E0_008120E0::Notify(int a, int b, int c, int d, int e, int f, int g)
{
    if (t) {
        void *m = New1316_009133DA_008120E0(0x2c);
        O1316_008120E0_008120E0 *o = m ? ((M1316_008120E0_008120E0 *)m)->Ctor_009134D6() : 0;
        if (o) o->AddRef();
        o->M14(a);
        o->M2C(b);
        o->M40(d);
        o->M54(f);
        if (c) o->M30(c);
        if (e) o->M44(e);
        if (g) o->M58(g);
        t->Post(o);
        o->Release();
    }
}
#pragma code_seg()





