//@@block 00827340
typedef unsigned char byte;
void __cdecl FUN_005e5620_00827340_00827340(void *);
struct gm1250_A_U_00827340_00827340 { virtual void u0_00827340_00827340(); virtual void u1_00827340_00827340(); virtual void Release(); };
struct gm1250_A_RP_00827340_00827340 { gm1250_A_U_00827340_00827340 *p; ~gm1250_A_RP_00827340_00827340() { if (p) p->Release(); } };
struct gm1250_A_I1_00827340_00827340 {
    virtual void v00_00827340(); virtual void v01_00827340(); virtual void v02_00827340(); virtual void v03_00827340(); virtual void v04_00827340(); virtual void v05_00827340(); virtual void v06_00827340(); virtual void v07_00827340();
    virtual void v08_00827340(); virtual void v09_00827340(); virtual void v10_00827340(); virtual void v11_00827340(); virtual void v12_00827340(); virtual void v13_00827340(); virtual void v14_00827340(); virtual void v15_00827340();
    virtual void v16_00827340(); virtual void v17_00827340(); virtual void v18_00827340(); virtual void v19_00827340(); virtual void v20_00827340(); virtual void v21_00827340(); virtual void v22_00827340(); virtual void v23_00827340();
    virtual void v24_00827340(); virtual void v25_00827340(); virtual void v26_00827340(); virtual void v27_00827340(); virtual void v28_00827340(); virtual void v29_00827340(); virtual void v30_00827340(); virtual void v31_00827340();
    virtual void v32_00827340(); virtual void v33_00827340(); virtual void v34_00827340(); virtual void v35_00827340(); virtual void v36_00827340(); virtual void v37_00827340(); virtual void v38_00827340(); virtual void v39_00827340();
    virtual void v40_00827340(); virtual void v41_00827340(); virtual void v42_00827340(); virtual void v43_00827340(); virtual void Shutdown();
};
struct gm1250_A_I2_00827340_00827340 { virtual void i2(); };
struct gm1250_A_D_00827340_00827340 : gm1250_A_I1_00827340_00827340, gm1250_A_I2_00827340_00827340
{
    bool m8;
    char pad[0x3f];
    gm1250_A_RP_00827340_00827340 m48;
    void Shutdown();
    void i2();
    ~gm1250_A_D_00827340_00827340() { static_cast<gm1250_A_I1_00827340_00827340*>(this)->Shutdown(); m8 = false; }
    gm1250_A_D_00827340_00827340 *DelDtor(byte flags);
};
#pragma code_seg(".text$00827340")
gm1250_A_D_00827340_00827340 *gm1250_A_D_00827340_00827340::DelDtor(byte flags)
{
  this->gm1250_A_D_00827340_00827340::~gm1250_A_D_00827340_00827340();
  if (flags & 1)
    FUN_005e5620_00827340_00827340(this);
  return this;
}
#pragma code_seg()
// submitted: wave8-c; model claude-opus-5-5
