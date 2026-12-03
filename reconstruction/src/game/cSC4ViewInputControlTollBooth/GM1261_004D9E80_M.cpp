//@@block 004D9E80
struct gm1261_F_B { gm1261_F_B(); virtual ~gm1261_F_B(); virtual void b1(); int m4; int m8; unsigned mC; int m10[6]; };
struct gm1261_F_X : gm1261_F_B {
    gm1261_F_X();
    virtual ~gm1261_F_X();
    virtual void b1();
    struct S { int a, b, c, d; S() : a(0), b(0), d(0) {} } m28;
};
#pragma code_seg(".text$004D9E80")
gm1261_F_X::gm1261_F_X()
{
}
#pragma code_seg()










