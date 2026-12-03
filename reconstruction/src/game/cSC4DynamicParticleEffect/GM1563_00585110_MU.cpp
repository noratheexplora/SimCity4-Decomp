//@@block 00585110
struct G152N_00585110_00585110 { virtual void a0_00585110(); virtual void a1_00585110(); virtual void a2(); virtual void a3_00585110(); virtual void a4_00585110();
    virtual void M14(void *p, unsigned v); };
G152N_00585110_00585110 *__cdecl G152_Get_00602600_00585110();
struct G152G_00585110_00585110 {
    virtual void a0_00585110(); virtual void a1_00585110(); virtual void a2(); virtual void a3_00585110(); virtual void a4_00585110();
    virtual void a5_00585110(); virtual void a6_00585110(); virtual void a7_00585110(); virtual void a8(); virtual void a9_00585110(); virtual void a10_00585110();
    virtual void a11_00585110(); virtual void a12_00585110(); virtual void a13_00585110(); virtual void a14_00585110(); virtual void a15_00585110();
    virtual void a16_00585110(); virtual void a17_00585110(); virtual void a18_00585110(); virtual void a19_00585110(); virtual void a20_00585110(); virtual void a21_00585110();
    virtual void a22_00585110(); virtual void a23_00585110(); virtual void a24_00585110(); virtual void a25_00585110(); virtual void a26_00585110(); virtual void a27_00585110();
    virtual void a28_00585110(); virtual void a29_00585110(); virtual void a30_00585110(); virtual void a31_00585110();
    virtual void M80(void *p, int a, int b);
};
extern G152G_00585110_00585110 *DAT_00b43dd0_00585110;
void *__cdecl G152_New_005E55E0_00585110(unsigned n);
struct G152D_00585110_00585110 {
    virtual void a0_00585110(); virtual void AddRef();
    char pad[0x30 - 4]; int cnt; char pad2[0x60 - 0x34];
    G152D_00585110_00585110();
    void Init();
    static G152D_00585110_00585110 *Get();
};
extern G152D_00585110_00585110 *DAT_00b22c30_00585110;
inline void G152D_00585110_00585110::Init()
{
    if (cnt++ == 0) {
        if (DAT_00b43dd0_00585110) DAT_00b43dd0_00585110->M80(this, 3, 1000);
        G152N_00585110_00585110 *n = G152_Get_00602600_00585110();
        if (n) n->M14((char *)this + 0xc, 0xc0);
    }
}
#pragma code_seg(".text$00585110")
#pragma code_seg(".text$00585110")
G152D_00585110_00585110 *G152D_00585110_00585110::Get()
{
    if (DAT_00b22c30_00585110 == 0) {
        DAT_00b22c30_00585110 = new G152D_00585110_00585110;
        DAT_00b22c30_00585110->AddRef();
    }
    DAT_00b22c30_00585110->Init();
    return DAT_00b22c30_00585110;
}
#pragma code_seg()








