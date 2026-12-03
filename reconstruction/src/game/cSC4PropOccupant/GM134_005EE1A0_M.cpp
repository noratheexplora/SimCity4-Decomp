struct G134G_005EE1A0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual bool S50(void *p, int z); virtual void S54(void *p, int a, int b); };
extern G134G_005EE1A0 *DAT_00b43d0c;
struct G134C_005EE1A0 {
    char pad0[8];
    char f8[0x2f];
    unsigned char f37;
    void A_005ED170(int);
    bool F(unsigned char want);
};
#pragma code_seg(".text$005EE1A0")
bool G134C_005EE1A0::F(unsigned char want)
{
    bool r = false;
    unsigned char cur = f37 & 1;
    if (cur != want) {
        G134G_005EE1A0 *g = DAT_00b43d0c;
        if (g) {
            if (cur) {
                if (f37 & 2) A_005ED170(0);
                g->S54(f8, 0, 0);
                f37 &= 0xfe;
                r = true;
            } else if (g->S50(f8, 0)) {
                f37 |= 1;
                r = true;
            }
        }
    }
    else r = true;
    return r;
}
#pragma code_seg()
