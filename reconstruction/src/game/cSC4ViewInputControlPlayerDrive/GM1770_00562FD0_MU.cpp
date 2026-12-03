template <int N> struct Idx_00562FD0 {};
template <int N> struct Fill : Fill<N - 1> { virtual void f(Idx_00562FD0<N>); };
template <> struct Fill<0> { virtual void f(Idx_00562FD0<0>); };
struct I5_562_00562FD0 : Fill<5> { virtual int S18(int); virtual void g7_00562FD0(); virtual void g8_00562FD0(); virtual void g9_00562FD0(); virtual void g10_00562FD0(); virtual void g11_00562FD0();
    virtual void g12_00562FD0(); virtual void g13_00562FD0(); virtual void g14_00562FD0(); virtual void g15_00562FD0(); virtual void g16_00562FD0(); virtual void g17_00562FD0(); virtual void g18_00562FD0(); virtual void g19_00562FD0();
    virtual void g20_00562FD0(); virtual void g21_00562FD0(); virtual bool S58(int); };
struct IG_562_00562FD0 : Fill<3> { virtual void S10(int); virtual void g5_00562FD0(); virtual void S18(int); };
struct I30_562_00562FD0 { virtual void h0_00562FD0(); virtual void h1_00562FD0(); virtual void Release(); virtual void h3_00562FD0(); virtual void h4_00562FD0(); virtual I5_562_00562FD0 *Get5();
    virtual void h6_00562FD0(); virtual void h7_00562FD0(); virtual void h8_00562FD0(); virtual void h9_00562FD0(); virtual void h10_00562FD0(); virtual void h11_00562FD0(); virtual void h12_00562FD0(); virtual void S34(int);
    virtual void h14_00562FD0(); virtual void h15_00562FD0(); virtual void h16_00562FD0(); virtual void h17_00562FD0(); virtual void h18_00562FD0(); virtual void h19_00562FD0(); virtual void h20_00562FD0(); virtual void h21_00562FD0();
    virtual void h22_00562FD0(); virtual void h23_00562FD0(); virtual void h24_00562FD0(); virtual void h25_00562FD0(); virtual void h26_00562FD0(); virtual void h27_00562FD0(); virtual void h28_00562FD0(); virtual void h29_00562FD0();
    virtual void h30_00562FD0(); virtual bool S7c(int); virtual void h32_00562FD0(); virtual void h33_00562FD0(); virtual void h34_00562FD0(); virtual void h35_00562FD0(); virtual void h36_00562FD0(); virtual void h37_00562FD0();
    virtual void h38_00562FD0(); virtual void h39_00562FD0(); virtual void SA0(void *); virtual void h41_00562FD0(); virtual void h42_00562FD0(); virtual void h43_00562FD0(); virtual void h44_00562FD0(); virtual void h45_00562FD0();
    virtual void h46_00562FD0(); virtual void h47_00562FD0(); virtual void h48_00562FD0(); virtual void h49_00562FD0(); virtual void h50_00562FD0(); virtual void h51_00562FD0(); virtual void h52_00562FD0(); virtual void SD4();
    virtual void h54_00562FD0(); virtual void h55_00562FD0(); virtual void h56_00562FD0(); virtual void h57_00562FD0(); virtual void h58_00562FD0(); virtual int SEC(); };
struct I8c_562_00562FD0 : Fill<33> { virtual void S88(int); };
struct I1c_562_00562FD0 : Fill<10> { virtual void S2c(int, int); };
struct X34_562_00562FD0 { void F_0046efb0(int, int); };
IG_562_00562FD0 *FUN_00602640_00562FD0();
struct T_562_00562FD0 {
    char p0[0x1c]; I1c_562_00562FD0 *f1c; char p1[8]; char f28[8]; I30_562_00562FD0 *f30; X34_562_00562FD0 *f34; int f38; char p2[0x8c - 0x3c]; I8c_562_00562FD0 *f8c;
    void F();
};
#pragma code_seg(".text$00562FD0")
void T_562_00562FD0::F()
{
    if (!f30)
        return;
    f30->SA0(f28);
    if (f34)
        f34->F_0046efb0(f38, 0);
    f8c->S88(0);
    f1c->S2c(0, 5);
    FUN_00602640_00562FD0()->S18(0);
    I5_562_00562FD0 *a = f30->Get5();
    IG_562_00562FD0 *g = FUN_00602640_00562FD0();
    g->S10(a->S18(0xcbbba52f));
    if (f30->SEC() == 0x10)
    {
        if (!f30->S7c(0x8000000) && !f30->Get5()->S58(0x4003))
            f30->S34(0);
        else
            f30->SD4();
    }
    if (f30)
    {
        I30_562_00562FD0 *p = f30;
        f30 = 0;
        p->Release();
    }
}
#pragma code_seg()
