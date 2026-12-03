struct G140G_Res_0075D5D0 { void Release_008090E0(); };
struct G140G_Ifc_0075D5D0 { virtual void v0(); virtual void v1(); virtual void Release(); };
extern char DAT_00b4d4e8;
extern G140G_Res_0075D5D0 *DAT_00b4d4d0;
extern G140G_Res_0075D5D0 *DAT_00b4d4d4[5];
extern G140G_Ifc_0075D5D0 *DAT_00b4d4f0;
struct G140G_Lava_0075D5D0 { static bool StaticShutdown_0075D5D0(); };
#pragma code_seg(".text$0075D5D0")
bool G140G_Lava_0075D5D0::StaticShutdown_0075D5D0()
{
    if (DAT_00b4d4e8) {
        G140G_Res_0075D5D0 *r = DAT_00b4d4d0;
        DAT_00b4d4e8 = 0;
        if (r) {
            r->Release_008090E0();
            DAT_00b4d4d0 = 0;
        }
        for (int i = 0; i < 5; i++) {
            if (DAT_00b4d4d4[i]) {
                DAT_00b4d4d4[i]->Release_008090E0();
                DAT_00b4d4d4[i] = 0;
            }
        }
        if (DAT_00b4d4f0) {
            DAT_00b4d4f0->Release();
            DAT_00b4d4f0 = 0;
        }
    }
    return true;
}
#pragma code_seg()
