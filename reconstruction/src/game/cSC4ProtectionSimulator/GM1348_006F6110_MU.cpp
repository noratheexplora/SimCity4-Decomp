//@@block 006F6110
struct G159_G_006F6110_006F6110 {
    virtual void v0_006F6110(); virtual void v1_006F6110(); virtual void v2_006F6110(); virtual void v3(); virtual void v4(); virtual void v5_006F6110(); virtual void v6_006F6110(); virtual void v7_006F6110(); virtual void v8_006F6110(); virtual void v9_006F6110(); virtual void v10_006F6110(); virtual void v11_006F6110(); virtual void v12_006F6110(); virtual void v13_006F6110(); virtual void v14_006F6110(); virtual void v15_006F6110();  virtual float A40(); virtual void a17_006F6110(); virtual void a18_006F6110(); virtual void A4C(int,int,int*,int*); virtual void a20_006F6110(); virtual void a21_006F6110(); virtual void a22_006F6110(); virtual void a23_006F6110(); virtual void* A60();
};
struct G159_H_006F6110_006F6110 {
    virtual void v0_006F6110(); virtual void v1_006F6110(); virtual void v2_006F6110(); virtual void v3(); virtual void v4(); virtual void v5_006F6110(); virtual void v6_006F6110(); virtual void v7_006F6110(); virtual void v8_006F6110(); virtual void v9_006F6110(); virtual void v10_006F6110(); virtual void v11_006F6110(); virtual void v12_006F6110(); virtual void v13_006F6110(); virtual void v14_006F6110(); virtual void v15_006F6110();  virtual void a16_006F6110(); virtual void a17_006F6110(); virtual void a18_006F6110(); virtual void a19_006F6110(); virtual void a20_006F6110(); virtual void a21_006F6110(); virtual void a22_006F6110(); virtual void a23_006F6110(); virtual void* A60();
};
struct G159_S_006F6110_006F6110 {
    char pad[0x78]; G159_G_006F6110_006F6110* g; G159_H_006F6110_006F6110* h;
    void U5c30_159_006F6110();
    void U5eb0_159_006F6110(int, int, int, void*, void*);
    void F(int x, int z, float r);
};
#pragma code_seg(".text$006F6110")
void G159_S_006F6110_006F6110::F(int x, int z, float r)
{
    g->A4C(x, z, &x, &z);
    int n = (int)(g->A40() * r);
    U5c30_159_006F6110();
    G159_H_006F6110_006F6110* hh = h;
    U5eb0_159_006F6110(x, z, n, hh->A60(), g->A60());
}
#pragma code_seg()




