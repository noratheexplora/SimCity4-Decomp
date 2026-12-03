struct S_006CE4E0 {
    virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual void a6();
    virtual void V7(unsigned short *p);
    virtual void V8(unsigned *p);
    virtual void V9(unsigned *p);
    virtual void V10(float *p);
    virtual void b11(); virtual void b12(); virtual void b13(); virtual void b14(); virtual void b15(); virtual void b16(); virtual void b17();
    virtual bool Fail();
};
struct Sub_006CE4E0 { int x; void Rd(S_006CE4E0 *s); };
struct W_006CE4E0 { int x, y; void Set(unsigned v); };
struct D_006CE4E0 {
    int vt; Sub_006CE4E0 s4; int pad8[5];
    unsigned f1c, f20, f24, f28, f2c, f30, f34, f38, f3c, f40, f44, f48;
    float f4c; int f50;
    W_006CE4E0 w54, w5c, w64, w6c;
    unsigned f74;
    bool Read(S_006CE4E0 *s);
};
#pragma code_seg(".text$006CE4E0")
bool D_006CE4E0::Read(S_006CE4E0 *s)
{
    unsigned short ver;
    unsigned a;
    unsigned b;
    s->V7(&ver);
    s->V9(&a);
    f1c = a;
    s->V8(&f20);
    s->V8(&f24);
    s->V8(&f30);
    s->V8(&f44);
    s->V10(&f4c);
    s->V8(&f74);
    s->V8(&f28);
    s->V8(&f2c);
    s->V8(&f34);
    s->V8(&f3c);
    s->V8(&f44);
    s->V9(&b);
    w64.Set(b);
    s->V9(&b);
    w54.Set(b);
    s->V9(&b);
    w5c.Set(b);
    s4.Rd(s);
    if (ver > 4) {
        s->V9(&b);
        w6c.Set(b);
    }
    return !s->Fail();
}
#pragma code_seg()

