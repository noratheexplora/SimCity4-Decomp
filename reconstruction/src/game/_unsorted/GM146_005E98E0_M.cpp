union G146V_005E98E0 { short t; unsigned char c; };
struct G146S_005E98E0 {
    virtual void a0();
    virtual void a1();
    virtual void a2();
    virtual void a3();
    virtual void a4();
    virtual void a5();
    virtual void a6();
    virtual void Rd(G146V_005E98E0 *v);
    virtual void b8();
    virtual void Rd9(void *p);
    virtual void c10();
    virtual void c11();
    virtual void c12();
    virtual void c13();
    virtual void c14();
    virtual void c15();
    virtual void c16();
    virtual void c17();
    virtual unsigned char Eof();
};
struct G146F_005E98E0 {
    char pad[8]; int data;
    bool Read(G146S_005E98E0 *s);
};
#pragma code_seg(".text$005E98E0")
bool G146F_005E98E0::Read(G146S_005E98E0 *s)
{
    G146V_005E98E0 a;
    s->Rd(&a);
    if (a.t != 3) return false;
    G146V_005E98E0 b;
    s->Rd(&b);
    if (b.t == 3) {
        b.c = !s->Eof();
        if (b.c) s->Rd9(&data);
    }
    return !s->Eof();
}
#pragma code_seg()
