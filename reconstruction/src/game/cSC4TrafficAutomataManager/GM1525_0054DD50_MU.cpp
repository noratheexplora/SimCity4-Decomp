//@@block 0054DD50
struct V3_54DD50_0054DD50 {
    float x, y, z;
    V3_54DD50_0054DD50 &operator=(const V3_54DD50_0054DD50 &o) { x = o.x; y = o.y; z = o.z; return *this; }
};
struct Key_54DD50_0054DD50 { int a, b; };
struct Key16_54DD50_0054DD50 { Key_54DD50_0054DD50 k; int c, d; };
struct Item_54DD50_0054DD50 { int pad[4]; V3_54DD50_0054DD50 pos; };
struct Occ_54DD50_0054DD50 { virtual void a0_0054DD50(); virtual void a1_0054DD50(); virtual void a2(); virtual void a3_0054DD50(); virtual void a4_0054DD50(); virtual void a5_0054DD50(); virtual void a6_0054DD50(); virtual void a7_0054DD50(); virtual void a8(); virtual void a9_0054DD50(); virtual void a10_0054DD50(); virtual void GetKey(Key16_54DD50_0054DD50 *out); };
struct Src_54DD50_0054DD50 { virtual void s0_0054DD50(); virtual void s1(); virtual void s2(); virtual void s3_0054DD50(); virtual void s4_0054DD50(); virtual void s5_0054DD50(); virtual void s6_0054DD50(); virtual void s7_0054DD50(); virtual void s8_0054DD50(); virtual void s9_0054DD50(); virtual void s10_0054DD50(); virtual void s11_0054DD50(); virtual void s12_0054DD50(); virtual void s13_0054DD50(); virtual void s14_0054DD50(); virtual void s15_0054DD50(); virtual void s16_0054DD50(); virtual void s17_0054DD50(); virtual void s18_0054DD50(); virtual void s19_0054DD50(); virtual void s20_0054DD50(); virtual void s21_0054DD50(); virtual void s22_0054DD50(); virtual void s23_0054DD50(); virtual void s24_0054DD50(); virtual void s25_0054DD50(); virtual void s26_0054DD50(); virtual void s27_0054DD50(); virtual void s28_0054DD50(); virtual void s29_0054DD50(); virtual void s30_0054DD50(); virtual void s31_0054DD50(); virtual void s32_0054DD50(); virtual void s33_0054DD50(); virtual void s34_0054DD50(); virtual void s35_0054DD50(); virtual void s36_0054DD50(); virtual void s37_0054DD50(); virtual void s38_0054DD50(); virtual void s39_0054DD50(); virtual void s40_0054DD50(); virtual void s41_0054DD50(); virtual void s42_0054DD50(); virtual void s43_0054DD50(); virtual void s44_0054DD50(); virtual void s45_0054DD50(); virtual void s46_0054DD50(); virtual void s47_0054DD50(); virtual Occ_54DD50_0054DD50 *GetOcc(); };
struct C_54DD50_0054DD50 {
    virtual void s0_0054DD50(); virtual void s1(); virtual void s2(); virtual void s3_0054DD50(); virtual void s4_0054DD50(); virtual void s5_0054DD50(); virtual void s6_0054DD50(); virtual void s7_0054DD50(); virtual void s8_0054DD50(); virtual void s9_0054DD50(); virtual void s10_0054DD50(); virtual void s11_0054DD50(); virtual void s12_0054DD50(); virtual void s13_0054DD50(); virtual void s14_0054DD50(); virtual void s15_0054DD50(); virtual void s16_0054DD50(); virtual void s17_0054DD50(); virtual void s18_0054DD50(); virtual void s19_0054DD50(); virtual void s20_0054DD50(); virtual void s21_0054DD50(); virtual void s22_0054DD50(); virtual void s23_0054DD50(); virtual void s24_0054DD50();
    virtual Item_54DD50_0054DD50 *Find(int a, int b, Key_54DD50_0054DD50 k);
    void F(int a, Src_54DD50_0054DD50 *src, int b, V3_54DD50_0054DD50 *out);
};
#pragma code_seg(".text$0054DD50")
void C_54DD50_0054DD50::F(int a, Src_54DD50_0054DD50 *src, int b, V3_54DD50_0054DD50 *out)
{
    Key16_54DD50_0054DD50 k;
    src->GetOcc()->GetKey(&k);
    Item_54DD50_0054DD50 *p = Find(a, b, k.k);
    if (p)
        *out = p->pos;
}
#pragma code_seg()



