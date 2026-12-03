#define Q10(n) virtual void n##0(); virtual void n##1(); virtual void n##2(); virtual void n##3(); virtual void n##4(); virtual void n##5(); virtual void n##6(); virtual void n##7(); virtual void n##8(); virtual void n##9();
struct G200S_007D5230 { char pad[0x68]; G200S_007D5230 *Ctor_007D3C60(); void Assign_007D3B10(G200S_007D5230 *o); };
struct G200D_007D5230 {
    Q10(a) Q10(b) Q10(c) Q10(d) Q10(e) virtual void g0();
    virtual void S0(unsigned i); virtual void S1(int a); virtual void S2(int a, int b, int c, int d);
};
struct G200_007D5230 {
    char pad[0x30]; G200D_007D5230 *dev; char pad2[0x80 - 0x34]; unsigned f80; char pad3[4]; unsigned f88;
    char pad4[0xe0 - 0x8c]; G200S_007D5230 *b, *e;
    void SetRS_007D4530(unsigned *p);
    void Reset();
};
#pragma code_seg(".text$007D5230")
void G200_007D5230::Reset()
{
    for (unsigned i = 0; i < (unsigned)(e - b); i++) {
        dev->S0(i);
        dev->S2(0, 3, 2, 1);
        dev->S1(0);
    }
    G200S_007D5230 *q = e, *p = b;
    G200S_007D5230 loc;
    G200S_007D5230 *l = loc.Ctor_007D3C60();
    for (; p != q; p++)
        p->Assign_007D3B10(l);
    f80 = ~f88;
    SetRS_007D4530(&f88);
}
#pragma code_seg()
