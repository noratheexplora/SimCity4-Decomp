// 0082F1B0: clean rewrite; vector-like member with inline begin()/size(), Draw_0082F1B0(7, v.begin(), v.size() / 2)
struct G132Y_Vec_0082F1B0 { int *b, *e, *c; void Resize00464130(unsigned n, int *z);
    int *begin() const { return b; } unsigned size() const { return e - b; } };
struct G132Y_0082F1B0 {
virtual void p0_0082F1B0();
virtual void p1();
virtual void p2_0082F1B0();
virtual void p3_0082F1B0();
virtual void p4_0082F1B0();
virtual void p5_0082F1B0();
virtual void p6_0082F1B0();
virtual void p7_0082F1B0();
virtual void p8_0082F1B0();
virtual void p9_0082F1B0();
virtual void p10_0082F1B0();
virtual void p11_0082F1B0();
virtual void p12_0082F1B0();
virtual void p13_0082F1B0();
virtual void p14_0082F1B0();
virtual void p15_0082F1B0();
virtual void p16_0082F1B0();
virtual void p17_0082F1B0();
virtual void p18_0082F1B0();
virtual void p19_0082F1B0();
virtual void p20_0082F1B0();
virtual void p21_0082F1B0();
virtual void p22_0082F1B0();
virtual void p23_0082F1B0();
virtual void p24_0082F1B0();
virtual void p25_0082F1B0();
virtual void p26_0082F1B0();
virtual void p27_0082F1B0();
virtual void p28_0082F1B0();
virtual void p29_0082F1B0();
virtual void p30_0082F1B0();
virtual void p31_0082F1B0();
virtual void p32_0082F1B0();
virtual void p33_0082F1B0();
virtual void p34_0082F1B0();
virtual void p35_0082F1B0();
virtual void p36_0082F1B0();
virtual void p37_0082F1B0();
virtual void p38_0082F1B0();
virtual void p39_0082F1B0();
virtual void p40_0082F1B0();
virtual void p41_0082F1B0();
virtual void p42_0082F1B0();
virtual void p43_0082F1B0();
virtual void p44_0082F1B0();
 virtual void Draw_0082F1B0(int mode, int *b, unsigned n);
 char pad[0xa0-4];
 G132Y_Vec_0082F1B0 v;
 void Ins(int *p, int n);
};
#pragma code_seg(".text$0082F1B0")
void G132Y_0082F1B0::Ins(int *p, int n)
{
    int cnt = n >> 1;
    int z = 0;
    v.Resize00464130(cnt * 8, &z);
    int *d = v.b;
    for (; cnt != 0; cnt--)
    {
        d[0] = p[0];
        d[1] = p[1];
        d[2] = p[2];
        d[3] = p[1];
        d[4] = p[2];
        d[5] = p[3];
        d[6] = p[0];
        d[7] = p[3];
        d += 8;
        p += 4;
    }
    Draw_0082F1B0(7, v.begin(), v.size() / 2);
}
#pragma code_seg()

