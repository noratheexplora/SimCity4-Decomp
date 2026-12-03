//@@block 00605160
extern char DAT_00aa7448[];
extern char PTR_PTR_00aa1f38[];
extern char PTR_FUN_00aa7300[];
extern char PTR_FUN_00aa7278[];
extern char PTR_FUN_00aa725c[];
extern char PTR_FUN_00aa71f8[];
extern char PTR_FUN_00aa71e0[];
extern char PTR_FUN_00aa71dc[];
extern char PTR_FUN_00aa7190[];
struct M_005e8670 { void FUN_005e8670(); };
struct C_00605160 {
    void *v0, *v4, *v8, *vc;
    int a10[4];
    void *v20;
    int a24[5];
    void *v38;
    int *vb;
    char p40[0x13c - 0x40];
    unsigned f13c;
    char p140[0x1d0 - 0x140];
    M_005e8670 m1d0;
    char p1d1[0x1ec - 0x1d1];
    void *v1ec;
    void FUN_0061e1a0(int);
    C_00605160 *F(int flag);
};
#pragma code_seg(".text$00605160")
C_00605160 *C_00605160::F(int flag)
{
    if (flag) {
        vb = (int *)DAT_00aa7448;
        v1ec = PTR_PTR_00aa1f38;
    }
    FUN_0061e1a0(0);
    int *t = vb;
    v0 = PTR_FUN_00aa7300;
    v4 = PTR_FUN_00aa7278;
    v8 = PTR_FUN_00aa725c;
    vc = PTR_FUN_00aa71f8;
    v20 = PTR_FUN_00aa71e0;
    v38 = PTR_FUN_00aa71dc;
    *(void **)((char *)this + t[1] + 0x3c) = PTR_FUN_00aa7190;
    *(int *)((char *)this + vb[1] + 0x38) = vb[1] - 0x1b0;
    m1d0.FUN_005e8670();
    f13c |= 0xc00000;
    return this;
}
#pragma code_seg()



