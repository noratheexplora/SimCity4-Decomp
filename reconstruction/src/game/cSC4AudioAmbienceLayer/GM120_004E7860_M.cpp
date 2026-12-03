typedef unsigned int u32;
struct G120_Sa_004E7860 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual int Create(u32 clsid, u32 iid, void *out); };
struct G120_Tgt_004E7860;
struct G120_Reg_004E7860 { virtual void r0(); virtual void r1(); virtual void r2(); virtual void r3(); virtual void r4(); virtual void r5();
    virtual void Do(G120_Tgt_004E7860 *t, u32 id); };
struct G120_Hold_004E7860 { G120_Reg_004E7860 *p; void Rel_004495C0(); };
G120_Sa_004E7860 *__cdecl G120_GetSrv_008793EC();
extern int DAT_00b21944;
struct G120_Tgt_004E7860 {
    char pad[4];
    bool on;
    void A_004E50A0(); void B_004E6A70(); void C_004E6910(); void D_004E6280(); void E_004E6FD0();
    bool M();
};
#pragma code_seg(".text$004E7860")
bool G120_Tgt_004E7860::M()
{
    if (on) {
        G120_Hold_004E7860 h;
        h.p = 0;
        G120_Sa_004E7860 *s = G120_GetSrv_008793EC();
        if (s)
            s->Create(0x4fa845b, 0x652294c7, &h.p);
        h.p->Do(this, 0xc53d10aa);
        A_004E50A0();
        B_004E6A70();
        C_004E6910();
        D_004E6280();
        if (--DAT_00b21944 == 0)
            E_004E6FD0();
        on = false;
        h.Rel_004495C0();
    }
    return true;
}
#pragma code_seg()
