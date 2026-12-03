//@@block 00466700
struct B1_466700 { virtual void f0(); };
struct B2_466700 { virtual void g0(); };
struct Base_466700 : B1_466700, B2_466700 {
    Base_466700();
    int f8;
};
struct Z_466700 { int a; int b; Z_466700() : a(0), b(0) {} };
struct C_466700 : Base_466700 {
    C_466700();
    virtual void f0(); virtual void g0();
    char c; char d; char e; char pf; char f10; char p11[0x2c - 0x11]; Z_466700 z;
};
#pragma code_seg(".text$00466700")
C_466700::C_466700()
    : c(0), d(0), e(0), f10(0)
{
}
#pragma code_seg()
