struct G167Q_4BDD80_004BDD80 { virtual void x0();virtual void x1();virtual void x2();virtual void x3();virtual void x4();virtual void x5();virtual void x6();virtual void x7();virtual void x8();virtual void x9();virtual void x10();virtual void x11();virtual void x12();virtual void x13();virtual void x14();virtual void x15();virtual void x16();virtual void x17();virtual void x18();virtual void x19();virtual void x20();virtual void x21();virtual void x22();virtual void x23();virtual void x24();virtual void x25();virtual void x26();virtual void x27();virtual void x28();virtual void x29();virtual void x30();virtual void x31();virtual void x32();virtual void x33();virtual void x34();virtual void x35(); virtual bool Pick(int a, int b, float *pos, int z); };
struct G167T_4BDD80_004BDD80 { virtual void y0();virtual void y1();virtual void y2();virtual void y3();virtual void y4();virtual void y5();virtual void y6();virtual void y7();virtual void y8(); virtual void R9(); virtual void R10(unsigned char c); };
extern float DAT_00b21834;
struct G167V_4BDD80_004BDD80 {
    char pad0[0x1c]; G167Q_4BDD80_004BDD80 *q; char pad1[0x24-0x20]; unsigned char m24; char pad2[0x2c-0x25]; G167T_4BDD80_004BDD80 *t; char m30;
    char pad3[0x3c-0x31]; int m3c, m40; char pad4[0x54-0x44]; float m54;
    void A(); void B(); void C();
    bool F(int a, int b, int c);
};
#pragma code_seg(".text$004BDD80")
bool G167V_4BDD80_004BDD80::F(int a, int b, int c)
{
    float pos[3];
    pos[0] = DAT_00b21834;
    pos[1] = DAT_00b21834;
    pos[2] = DAT_00b21834;
    if (!m30)
        return false;
    if (q->Pick(a, b, pos, 0)) {
        int *r = &m3c;
        r[0] = (int)((double)pos[0] / m54);
        r[1] = (int)((double)pos[2] / m54);
    }
    A();
    B();
    t->R9();
    t->R10(m24);
    C();
    m30 = 0;
    return true;
}
#pragma code_seg()
