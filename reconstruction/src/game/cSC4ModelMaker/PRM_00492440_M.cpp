struct G222R_00492440 { int l, t, r, b; bool F48ed90(G222R_00492440 *a, void *b); };
struct G222Q_00492440 {
    virtual void d0();
    virtual void d1();
    virtual void Rel();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual void d7();
    virtual void d8();
    virtual int V9();
};
struct G222O_00492440 {
    virtual bool QI(unsigned id, void *out);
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
    virtual void V11(G222R_00492440 *r);
};
struct G222D_00492440 {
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
    virtual void V68(int a, int b, G222R_00492440 *r, int c);
};
struct G222_00492440 {
    char pad[0x30];
    char f30[0x40];
    G222D_00492440 *f70;
    bool F491cd0(G222R_00492440 *r, bool b);
    char F(G222O_00492440 *o, unsigned id, bool a3);
};
#pragma code_seg(".text$00492440")
char G222_00492440::F(G222O_00492440 *o, unsigned id, bool a3)
{
    char res = 0;
    G222R_00492440 r;
    o->V11(&r);
    if (r.l <= r.r && r.t <= r.b && r.F48ed90(&r, f30))
    {
        bool b = false;
        if (id == 0x68fd0c69 && a3 && o->QI(0xc8fce101, &a3))
        {
            b = (*(G222Q_00492440 **)&a3)->V9() == 2;
            (*(G222Q_00492440 **)&a3)->Rel();
        }
        if (!F491cd0(&r, b))
        {
            return 0;
        }
        r.r++;
        r.b++;
        res = 1;
        f70->V68(0, 0, &r, 0);
    }
    return res;
}
#pragma code_seg()
