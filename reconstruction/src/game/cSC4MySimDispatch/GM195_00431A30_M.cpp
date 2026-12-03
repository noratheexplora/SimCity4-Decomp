struct G195O_00431A30 {
    virtual void a0();
    virtual void AddRef();
    virtual void Release();
    virtual void a3();
    virtual void a4();
    virtual void M14(unsigned v);
    virtual void a6(); virtual void a7(); virtual void a8(); virtual void a9(); virtual void a10();
    virtual void M2C(unsigned v);
    virtual void b0(); virtual void b1(); virtual void b2(); virtual void b3();
    virtual void M40(unsigned v);
    virtual void c0(); virtual void c1(); virtual void c2(); virtual void c3();
    virtual void M54(unsigned v);
    virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3();
    virtual void M68(unsigned v);
};
struct G195B_00431A30 { virtual void a0(); virtual void a1(); virtual void a2(); virtual void Post(G195O_00431A30 *o); };
struct G195T_00431A30 { char pad[0x10]; G195B_00431A30 sub; };
struct G195M_00431A30 { G195O_00431A30 *Ctor_009134D6(); };
void *__cdecl G195New_009133DA(unsigned n);
struct G195D_00431A30 {
    char pad[0x11c];
    G195T_00431A30 *t;
    void Notify(unsigned a, unsigned b, unsigned c, unsigned d);
};
#pragma code_seg(".text$00431A30")
void G195D_00431A30::Notify(unsigned a, unsigned b, unsigned c, unsigned d)
{
    if (t) {
        void *m = G195New_009133DA(0x2c);
        G195O_00431A30 *o = m ? ((G195M_00431A30 *)m)->Ctor_009134D6() : 0;
        if (o) o->AddRef();
        o->M14(0x2ba06b99);
        o->M2C(a);
        o->M40(b);
        o->M54(c);
        o->M68(d);
        t->sub.Post(o);
        o->Release();
    }
}
#pragma code_seg()
