//@@block 0060CBB0
// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4NetworkLotManager_00aa7930_VT_0060CBB0 {        // vtable 00aa7930, 6 slots (OpenSC4 ABI tables)
    virtual int slot0_0060CBB0(int, int);   // +0x0
    virtual int slot1_0060CBB0();   // +0x4
    virtual int slot2_0060CBB0();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cSC4NetworkLotManager_00aa7958_VT_0060CBB0 {        // vtable 00aa7958, 16 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetNetworkLot_0060CBB0(int, int);   // +0x14
    virtual int GetNetworkLotConfigurationSet_0060CBB0(int);   // +0x18
    virtual int GetNetworkLotConfigurationById_0060CBB0(int, int);   // +0x1c
    virtual int CreateProp_0060CBB0(int, int, int);   // +0x20
    virtual int GetZoneTypeForNetwork_0060CBB0(int, int);   // +0x24
    virtual int GetWealthForNetwork_0060CBB0(int, int);   // +0x28
    virtual int IterateAllNetworkLots_0060CBB0(int, int);   // +0x2c
    virtual int RedevelopLot_0060CBB0(int, int, int);   // +0x30
    virtual int SetLotConfiguration_0060CBB0(int);   // +0x34
    virtual int WriteLotConfiguration_0060CBB0(int, int);   // +0x38
    virtual int slot15_0060CBB0(int);   // +0x3c
};
struct cIGZMessageTarget2_NetworkLotManager__VT_0060CBB0 {        // interface of cSC4NetworkLotManager, 4 slots (OpenSC4 ABI tables)
    virtual int QueryInterface_thunk__this_4__0060CBB0(int, int);   // +0x0
    virtual int AddRef_thunk_0060CBB0();   // +0x4
    virtual int Release_thunk_0060CBB0();   // +0x8
    virtual int DoMessage(int);   // +0xc
};
struct cIGZSerializable_NetworkLotManager__VT_0060CBB0 {        // interface of cSC4NetworkLotManager, 6 slots (OpenSC4 ABI tables)
    virtual int QueryInterface_thunk__this_8__0060CBB0(int, int);   // +0x0
    virtual int AddRef_thunk_0060CBB0();   // +0x4
    virtual int Release_thunk_0060CBB0();   // +0x8
    virtual int Write_cIGZOStream___0060CBB0(int);   // +0xc
    virtual int Read_cIGZIStream___0060CBB0(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cISC4NetworkLotManager_VT_0060CBB0 {        // interface of cSC4NetworkLotManager, 16 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetNetworkLot_int32_x__int32_z__0060CBB0(int, int);   // +0x14
    virtual int GetNetworkLotConfigurationSet_set___0060CBB0(int);   // +0x18
    virtual int GetNetworkLotConfigurationById_uint32_id__cISC4NetworkLotConfiguration__out__0060CBB0(int, int);   // +0x1c
    virtual int CreateProp_cISC4NetworkLot___uint32_objectIndex__uint32_propId__0060CBB0(int, int, int);   // +0x20
    virtual int GetZoneTypeForNetwork_int32_x__int32_z__0060CBB0(int, int);   // +0x24
    virtual int GetWealthForNetwork_int32_x__int32_z__0060CBB0(int, int);   // +0x28
    virtual int IterateAllNetworkLots_cb_x__z__lot__ctx___void__ctx__0060CBB0(int, int);   // +0x2c
    virtual int RedevelopLot_uint32_x__uint32_z__cISC4NetworkLot___0060CBB0(int, int, int);   // +0x30
    virtual int SetLotConfigurationForNextPiece_cISC4NetworkLotConfiguration___0060CBB0(int);   // +0x34
    virtual int WriteLotConfiguration_cISC4NetworkLotConfiguration___cIGZPersistDBSegment___0060CBB0(int, int);   // +0x38
    virtual int slot15_0060CBB0(int);   // +0x3c
};
// ---- end generated types ----
struct G297Rr_0060CBB0 { int x; int v; };
struct G297M2_0060CBB0 { virtual void d0_0060CBB0(); virtual void d1_0060CBB0(); virtual void d2_0060CBB0(); virtual void d3_0060CBB0(); virtual void d4_0060CBB0(); virtual void d5_0060CBB0(); virtual void d6_0060CBB0(); virtual void d7_0060CBB0(); virtual void d8_0060CBB0(); virtual void d9_0060CBB0(); virtual void d10_0060CBB0(); virtual void d11_0060CBB0(); virtual void d12_0060CBB0(); virtual void d13_0060CBB0(); virtual void d14_0060CBB0(); virtual void d15(); virtual void d16(); virtual void d17_0060CBB0(); virtual void d18_0060CBB0(); virtual void d19_0060CBB0(); virtual void d20_0060CBB0(); virtual void d21_0060CBB0(); virtual void d22_0060CBB0(); virtual void d23_0060CBB0(); virtual void d24_0060CBB0(); virtual void d25_0060CBB0(); virtual void d26_0060CBB0(); virtual void d27_0060CBB0(); virtual void d28_0060CBB0(); virtual void d29_0060CBB0(); virtual void d30_0060CBB0(); virtual void d31_0060CBB0(); virtual void d32_0060CBB0(); virtual void d33_0060CBB0(); virtual void d34_0060CBB0(); virtual void d35_0060CBB0(); virtual void d36_0060CBB0(); virtual void d37_0060CBB0(); virtual void d38_0060CBB0(); virtual void d39_0060CBB0(); virtual G297Rr_0060CBB0 *Lk(int k); };
struct G297O_0060CBB0 { virtual void d0_0060CBB0(); virtual void d1_0060CBB0(); virtual void d2_0060CBB0(); virtual void d3_0060CBB0(); virtual void d4_0060CBB0(); virtual void d5_0060CBB0(); virtual void d6_0060CBB0(); virtual void d7_0060CBB0(); virtual void d8_0060CBB0(); virtual void d9_0060CBB0(); virtual void d10_0060CBB0(); virtual void d11_0060CBB0(); virtual void d12_0060CBB0(); virtual void d13_0060CBB0(); virtual void d14_0060CBB0(); virtual void d15(); virtual void d16(); virtual void d17_0060CBB0(); virtual void d18_0060CBB0(); virtual void d19_0060CBB0(); virtual void d20_0060CBB0(); virtual void d21_0060CBB0(); virtual void d22_0060CBB0(); virtual void d23_0060CBB0(); virtual void d24_0060CBB0(); virtual void d25_0060CBB0(); virtual void d26_0060CBB0(); virtual void d27_0060CBB0(); virtual void d28_0060CBB0(); virtual void d29_0060CBB0(); virtual void d30_0060CBB0(); virtual void d31_0060CBB0(); virtual void d32_0060CBB0(); virtual void d33_0060CBB0(); virtual void d34_0060CBB0(); virtual void d35_0060CBB0(); virtual void d36_0060CBB0(); virtual bool N(); virtual void d38_0060CBB0(); virtual void d39_0060CBB0(); virtual void d40_0060CBB0(); virtual int A4(); virtual void d42_0060CBB0(); virtual void d43_0060CBB0(); virtual void d44_0060CBB0(); virtual void d45_0060CBB0(); virtual int B8(int a); };
struct G297W_0060CBB0 { virtual void d0_0060CBB0(); virtual void d1_0060CBB0(); virtual void d2_0060CBB0(); virtual void d3_0060CBB0(); virtual void d4_0060CBB0(); virtual void d5_0060CBB0(); virtual G297O_0060CBB0 *At(int a, int b, int c); };
struct G297G_0060CBB0 { virtual void d0_0060CBB0(); virtual void d1_0060CBB0(); virtual void d2_0060CBB0(); virtual void d3_0060CBB0(); virtual void d4_0060CBB0(); virtual void d5_0060CBB0(); virtual void d6_0060CBB0(); virtual void d7_0060CBB0(); virtual void d8_0060CBB0(); virtual void d9_0060CBB0(); virtual void d10_0060CBB0(); virtual void d11_0060CBB0(); virtual void d12_0060CBB0(); virtual void d13_0060CBB0(); virtual void d14_0060CBB0(); virtual void d15(); virtual void d16(); virtual void d17_0060CBB0(); virtual void d18_0060CBB0(); virtual void d19_0060CBB0(); virtual void d20_0060CBB0(); virtual void d21_0060CBB0(); virtual void d22_0060CBB0(); virtual void d23_0060CBB0(); virtual void d24_0060CBB0(); virtual void d25_0060CBB0(); virtual void d26_0060CBB0(); virtual void d27_0060CBB0(); virtual void d28_0060CBB0(); virtual void d29_0060CBB0(); virtual void d30_0060CBB0(); virtual void d31_0060CBB0(); virtual void d32_0060CBB0(); virtual void d33_0060CBB0(); virtual void d34_0060CBB0(); virtual void d35_0060CBB0(); virtual void d36_0060CBB0(); virtual void d37_0060CBB0(); virtual void d38_0060CBB0(); virtual void d39_0060CBB0(); virtual void d40_0060CBB0(); virtual void d41_0060CBB0(); virtual void d42_0060CBB0(); virtual void d43_0060CBB0(); virtual void d44_0060CBB0(); virtual void d45_0060CBB0(); virtual void d46_0060CBB0(); virtual void d47_0060CBB0(); virtual void d48_0060CBB0(); virtual void d49_0060CBB0(); virtual void d50_0060CBB0(); virtual void d51_0060CBB0(); virtual void d52_0060CBB0(); virtual void d53_0060CBB0(); virtual void d54_0060CBB0(); virtual void d55_0060CBB0(); virtual void d56_0060CBB0(); virtual void d57_0060CBB0(); virtual void d58_0060CBB0(); virtual void d59_0060CBB0(); virtual void d60_0060CBB0(); virtual void d61_0060CBB0(); virtual void d62_0060CBB0(); virtual void d63_0060CBB0(); virtual void d64_0060CBB0(); virtual void d65_0060CBB0(); virtual void d66_0060CBB0(); virtual void d67_0060CBB0(); virtual void d68_0060CBB0(); virtual void d69_0060CBB0(); virtual void d70_0060CBB0(); virtual void d71_0060CBB0(); virtual void d72_0060CBB0(); virtual void d73_0060CBB0(); virtual void d74_0060CBB0(); virtual void d75_0060CBB0(); virtual void d76_0060CBB0(); virtual void d77_0060CBB0(); virtual void d78_0060CBB0(); virtual void d79_0060CBB0(); virtual void d80_0060CBB0(); virtual void d81_0060CBB0(); virtual void d82_0060CBB0(); virtual void d83_0060CBB0(); virtual void d84_0060CBB0(); virtual void d85_0060CBB0(); virtual void d86_0060CBB0(); virtual void d87_0060CBB0(); virtual void d88_0060CBB0(); virtual void d89_0060CBB0(); virtual void d90_0060CBB0(); virtual void d91_0060CBB0(); virtual void d92_0060CBB0(); virtual int W(); virtual int H(); };
extern G297G_0060CBB0 *g_a_0060CBB0; extern G297M2_0060CBB0 *g_c_0060CBB0; extern G297W_0060CBB0 *g_w_0060CBB0;
extern int G297X[], G297Y_0060CBB0[];
#pragma code_seg(".text$0060CBB0")
int __stdcall G297F_0060CBB0(int px, int py)
{
    int w = g_a_0060CBB0->W();
    int h2 = g_a_0060CBB0->H();
    unsigned cnt[4] = {0,0,0,0};
    bool ok;
    ok = true;
    int i = 0;
    while (1)
    {
        if (i < 4 == 0 && (!(i < 8) || !ok))
        {
            int r = 0;
            if (cnt[1] > 0 && cnt[1] >= cnt[0])
            {
                r = 1;
            }
            if (cnt[2] > 0)
            {
                if (cnt[2] >= cnt[r])
                {
                    r = 2;
                }
            }
            if (cnt[3] > 0 && cnt[3] >= cnt[r])
            {
                r = 3;
            }
            return r;
        }
        G297W_0060CBB0 *gw = g_w_0060CBB0;
        int a = G297X[i] + px;
        int b = G297Y_0060CBB0[i] + py;
        if (a > -1 && a < w && b > -1 && b < h2)
        {
            G297O_0060CBB0 *o = gw->At(a, b, 0);
            if (o != 0)
            {
                int k = o->A4();
                if (o->N() && 0 == k)
                {
                    if (o->B8(0))
                    {
                        G297M2_0060CBB0 * c_90 = g_c_0060CBB0;
                        G297Rr_0060CBB0 *rr = c_90->Lk((o->B8(0)));
                        if (rr)
                        {
                            k = rr->v;
                        }
                    }
                }
                if (k < 0 || k >= 4)
                {
                    k = 0;
                }
                cnt[k]++;
                if (i < 4)
                {
                    ok = false;
                }
            }
        }
        i++;
    }
}
#pragma code_seg()







