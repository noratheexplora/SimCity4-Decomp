struct G200S_007104A0 {
    virtual void u0();
    virtual void u1();
    virtual void u2();
    virtual void u3();
    virtual void u4();
    virtual void u5();
    virtual void u6();
    virtual void u7();
    virtual void u8();
    virtual void u9();
    virtual void u10();
    virtual int V2C(int a, int b, int c);
};
extern G200S_007104A0 *DAT_00b43d8c;
extern int DAT_00ab31a8[];
extern int DAT_00ab322c[];
struct G200_007104A0 {
    char pad[0x18c]; int x0, y0, x1, y1;
    unsigned short *Cell_0070F970(int x, int y);
    int Get(int a, int x, int y);
};
#pragma code_seg(".text$007104A0")
int G200_007104A0::Get(int a, int x, int y)
{
    if (x >= x0 && y >= y0 && x <= x1 && y <= y1) return 0;
    unsigned m = DAT_00ab322c[DAT_00ab31a8[a]];
    G200S_007104A0 *s = DAT_00b43d8c;
    unsigned short *w = Cell_0070F970(x, y);
    if (m & *w) {
        for (int i = 0; i < 13; i++) {
            if (m & ((1 << i) & *w)) {
                int r = s->V2C(i, x, y);
                if (r) return r;
            }
        }
    }
    return 0;
}
#pragma code_seg()
