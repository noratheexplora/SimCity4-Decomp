struct G195R_006B96E0 { int a, b, c, d; bool Inter_0048ED90(const G195R_006B96E0 *x, const G195R_006B96E0 *y); };
struct G195Disp_006B96E0 {
virtual void d0();
virtual void d1();
virtual void d2();
virtual void d3();
virtual void d4();
virtual void d5();
virtual void d6();
virtual void d7();
virtual void d8();
virtual void d9();
virtual void d10();
virtual void d11();
virtual void d12();
virtual void d13();
virtual void d14();
virtual void d15();
virtual void d16();
virtual void d17();
virtual void d18();
virtual void d19();
virtual void d20();
virtual void d21();
virtual void d22();
virtual void d23();
virtual void d24();
virtual void d25();
virtual void d26();
virtual void d27();
virtual void d28();
virtual void d29();
virtual void d30();
virtual void d31();
virtual void d32();
virtual void d33();
virtual void d34();
virtual void d35();
virtual void d36();
virtual void d37();
virtual void d38();
virtual void d39();
virtual void d40();
virtual void d41();
virtual void d42();
virtual void d43();
virtual void d44();
virtual void d45();
virtual void d46();
virtual void d47();
virtual void d48();
virtual void d49();
virtual void d50();
virtual void d51();
virtual void d52();
virtual void d53();
virtual void d54();
virtual void d55();
virtual void d56();
virtual void d57();
virtual void d58();
virtual void d59();
virtual void d60();
virtual void d61();
virtual void d62();
virtual void d63();
virtual void d64();
virtual void d65();
virtual void d66();
virtual void d67();
virtual void Notify(int a, int b, G195R_006B96E0 *r, int c);
};
struct G195E_006B96E0 {
    char pad[0xc]; G195R_006B96E0 *rc;
    bool Q_006BAE30();
    void R_006BB830();
};
struct G195Z_006B96E0 {
    char pad[0x24];
    G195Disp_006B96E0 *disp;
    void Fill_006B9360(G195E_006B96E0 *e, G195R_006B96E0 *r, G195R_006B96E0 *b, int c, int d);
    void Add_006B9600(G195E_006B96E0 *e, int f);
    void Overlap(G195E_006B96E0 *e, G195R_006B96E0 *b, int c, int d);
};
#pragma code_seg(".text$006B96E0")
void G195Z_006B96E0::Overlap(G195E_006B96E0 *e, G195R_006B96E0 *b, int c, int d)
{
    G195R_006B96E0 loc;
    if (loc.Inter_0048ED90(e->rc, b)) {
        Fill_006B9360(e, &loc, b, c, d);
        if (e->Q_006BAE30())
            Add_006B9600(e, 1);
        else
            e->R_006BB830();
        G195R_006B96E0 t;
        t.d = loc.d; t.a = loc.a; t.b = loc.b; t.c = loc.c;
        disp->Notify(1, 1, &t, 5);
    }
}
#pragma code_seg()
