//@@block 0066BD70
struct N66BD70_0066BD70 { int color; N66BD70_0066BD70 *parent, *left, *right; short key; float val; };
void *__cdecl G284Alloc_0090CF54_006D8940_0066BD70(unsigned int);
void __cdecl RZSTLFree_0066BD70(void *);
struct Tgt66BD70_0066BD70 { virtual void v0_0066BD70(); };
struct V66BD70_0066BD70 {
    virtual void s0_0066BD70(); virtual void s1(); virtual void s2(); virtual void s3_0066BD70(); virtual void s4_0066BD70(); virtual void s5_0066BD70(); virtual void s6_0066BD70(); virtual void s7_0066BD70(); virtual void s8_0066BD70(); virtual void s9_0066BD70();
    virtual void s10_0066BD70(); virtual void s11_0066BD70(); virtual void s12_0066BD70(); virtual void s13_0066BD70(); virtual void s14_0066BD70(); virtual void s15_0066BD70(); virtual void s16_0066BD70(); virtual void s17_0066BD70(); virtual void s18_0066BD70(); virtual void s19_0066BD70();
    virtual void s20_0066BD70(); virtual void s21_0066BD70(); virtual void s22_0066BD70(); virtual void s23_0066BD70(); virtual void s24_0066BD70(); virtual void s25_0066BD70(); virtual void s26_0066BD70(); virtual void s27_0066BD70(); virtual void s28_0066BD70(); virtual void s29_0066BD70();
    virtual void s30_0066BD70(); virtual void s31_0066BD70(); virtual void s32_0066BD70(); virtual void s33_0066BD70(); virtual void s34_0066BD70(); virtual void s35_0066BD70(); virtual void s36_0066BD70(); virtual void s37_0066BD70(); virtual void s38_0066BD70(); virtual void s39_0066BD70();
    virtual void s40_0066BD70(); virtual void s41_0066BD70(); virtual void s42_0066BD70(); virtual void s43_0066BD70(); virtual void s44_0066BD70(); virtual void s45_0066BD70(); virtual void s46_0066BD70(); virtual void s47_0066BD70(); virtual void s48_0066BD70(); virtual void s49_0066BD70();
    virtual void s50_0066BD70(); virtual void s51_0066BD70(); virtual void s52_0066BD70(); virtual void s53_0066BD70(); virtual void s54_0066BD70(); virtual void s55_0066BD70(); virtual void s56_0066BD70(); virtual void s57_0066BD70(); virtual void s58_0066BD70(); virtual void s59_0066BD70();
    virtual void s60_0066BD70(); virtual void s61_0066BD70(); virtual void s62_0066BD70(); virtual void s63_0066BD70(); virtual void s64_0066BD70(); virtual void s65_0066BD70(); virtual void s66_0066BD70(); virtual void s67_0066BD70(); virtual void s68_0066BD70(); virtual void s69_0066BD70();
    virtual void s70_0066BD70(); virtual void s71_0066BD70(); virtual void s72_0066BD70(); virtual void s73_0066BD70(); virtual void s74_0066BD70(); virtual void s75_0066BD70(); virtual void s76_0066BD70(); virtual void s77_0066BD70(); virtual void s78_0066BD70(); virtual void s79_0066BD70();
    virtual void s80_0066BD70(); virtual void s81_0066BD70(); virtual void s82_0066BD70(); virtual void s83_0066BD70(); virtual void s84_0066BD70(); virtual void s85_0066BD70(); virtual void s86_0066BD70(); virtual void s87_0066BD70(); virtual void s88_0066BD70(); virtual void s89_0066BD70();
    virtual void s90_0066BD70(); virtual void s91_0066BD70(); virtual void s92_0066BD70(); virtual void s93_0066BD70(); virtual void s94_0066BD70(); virtual void s95_0066BD70(); virtual void s96_0066BD70(); virtual void s97_0066BD70(); virtual void s98_0066BD70(); virtual void s99_0066BD70();
    virtual void s100_0066BD70(); virtual void s101_0066BD70(); virtual void SetPoints(int *pts, int n);
};
struct HCV66BD70_0066BD70 {
    char pad[0x2c];
    N66BD70_0066BD70 *hdr;
    unsigned int count;
    void GetValue(V66BD70_0066BD70 *dst);
};
#pragma code_seg(".text$0066BD70")
void HCV66BD70_0066BD70::GetValue(V66BD70_0066BD70 *dst)
{
    char *buf = (char *)G284Alloc_0090CF54_006D8940_0066BD70(8);
    *buf = 0;
    unsigned int c_409 = count;
    int *pts = new int[c_409];
    N66BD70_0066BD70 *n = hdr->left;
    if (n != hdr)
    {
        int *p = pts;
        do
        {
            float t_ = n->val * 100.0f + 12582912.0f;
            *p++ = n->key * 0x10000 + (*(int *)&t_ & 0xffff);
            if (n->right != 0)
            {
                n = n->right;
                while (n->left != 0)
                {
                    n = n->left;
                }
            }
            else
            {
                N66BD70_0066BD70 *y = n->parent;
                while (n == y->right)
                {
                    n = y;
                    y = y->parent;
                }
                if (n->right != y)
                {
                    n = y;
                }
            }
        }
        while (n != hdr);
    }
    dst->SetPoints(pts, count);
    delete[] pts;
    RZSTLFree_0066BD70(buf);
}
#pragma code_seg()
