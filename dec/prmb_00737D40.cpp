struct G144B_00737D40 {
    
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15();
    virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23();
    virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31();
    virtual void s32(); virtual void s33(); virtual void s34(); virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
    virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44(); virtual void s45(); virtual void s46(); virtual void s47();
    virtual void s48(); virtual void s49(); virtual void s50(); virtual void s51(); virtual void s52(); virtual void s53(); virtual void s54(); virtual void s55();
    virtual void s56(); virtual void s57(); virtual void s58(); virtual void s59(); virtual void s60(); virtual void s61(); virtual void s62(); virtual void s63();
    virtual void s64(); virtual void s65(); virtual void s66(); virtual void s67();
    virtual void Draw(int a, unsigned char b, int *r, int c);
};
struct G144_00737D40 {
    char p0[0x16]; unsigned char f16; char p1[0x88 - 0x17];
    G144B_00737D40 *o88; char p2[0x98 - 0x8c];
    char *arr;
    void F(int i);
};
#pragma code_seg(".text$00737D40")
void G144_00737D40::F(int i)
{
    int r[4];
    int *p = (int *)((*(char * volatile*)&arr) + i * 0xb4 + 0xc);
    int d = p[3];
    int c = p[2];
    int b;
    int a = p[0];
    if (c <= a || b >= d == 0)
    {
        r[0] = a;
        r[2] = c;
        r[3] = d;
        r[1] = b;
        o88->Draw(0, f16, r, 0);
    }
    b = p[1];
}
#pragma code_seg()
