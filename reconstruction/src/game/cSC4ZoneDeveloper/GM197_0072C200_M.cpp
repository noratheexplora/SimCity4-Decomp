struct G197O_0072C200 { bool Chk_00466610(int x, int y); };
struct G197Z_0072C200 {
    virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8();
    virtual bool V24(int x, int y);
    char pad[0x28 - 4]; int w; int h; char pad2[0x99 - 0x30]; char f99; char pad3[0xa4 - 0x9a]; G197O_0072C200 *o;
    bool A_0072A040(int x, int y);
    bool B_0072A010(int x, int y);
    bool C_0072C050(int x, int y);
    int F(int x, int y, bool a, bool b);
};
#pragma code_seg(".text$0072C200")
int G197Z_0072C200::F(int x, int y, bool a, bool b)
{
    if (x < 0 || x >= w) return 0;
    if (y < 0 || y >= h) return 0;
    if (o && !o->Chk_00466610(x, y)) return 0;
    if (!b && V24(x, y)) return 1;
    if (f99 && !a && !A_0072A040(x, y)) return 2;
    if (B_0072A010(x, y)) return 3;
    return C_0072C050(x, y) ? 7 : 8;
}
#pragma code_seg()
