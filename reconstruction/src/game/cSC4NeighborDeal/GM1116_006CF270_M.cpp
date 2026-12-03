//@@block 006CF270
struct P0_1116 { virtual void a0() = 0; };
struct P1_1116 { virtual void b0() = 0; };
struct C8_1116 { C8_1116(); virtual void c0(); int d[4]; };
struct M_1116 { M_1116(); int d[2]; };
struct D1116 : P0_1116, P1_1116, C8_1116 {
    int f1c, f20, f24, f28, f2c, f30;
    int f34, f38, f3c, f40, f44, f48, f4c, f50, f54;
    M_1116 m58, m60, m68, m70;
    int f78;
    D1116();
    virtual void a0();
    virtual void b0();
};
#pragma code_seg(".text$006CF270")
D1116::D1116() : f1c(0), f20(0), f34(0), f38(0), f3c(0), f40(0), f44(0), f48(0), f50(0), f54(0), f78(0x81)
{
}
#pragma code_seg()





