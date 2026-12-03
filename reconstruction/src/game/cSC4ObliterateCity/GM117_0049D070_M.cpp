struct G117I_T_0049D070 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void Op(int a, int b, int c); };
extern unsigned DAT_00b09534;
struct G117I_0049D070 {
    char pad[0x2c]; int f2c; G117I_T_0049D070 *t; char pad2[0x44 - 0x34]; int st; char pad3[0x7c - 0x48];
    unsigned acc; char blk[0x94 - 0x80]; int f94;
    void Sub0049cea0(void *p, int n);
    void Add(unsigned d);
};
#pragma code_seg(".text$0049D070")
void G117I_0049D070::Add(unsigned d)
{
    acc += d;
    if (acc >= DAT_00b09534) {
        st = 3;
        t->Op(f2c, 1, 0);
        Sub0049cea0(blk, 1);
        f94 = 0;
    }
}
#pragma code_seg()
