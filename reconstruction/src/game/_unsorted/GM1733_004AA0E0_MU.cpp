// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4RegionalCity_VT_004AA0E0 {        // vtable 00a8faf8, 6 slots (OpenSC4 ABI tables)
    virtual int slot0_004AA0E0(int, int);   // +0x0
    virtual int slot1_004AA0E0();   // +0x4
    virtual int slot2_004AA0E0();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cISC4RegionalCity_VT_004AA0E0 {        // interface of cSC4RegionalCity, 73 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int slot3_004AA0E0();   // +0xc
    virtual int slot4_004AA0E0();   // +0x10
    virtual int slot5_004AA0E0(int, int);   // +0x14
    virtual int slot6_004AA0E0(int, int, int);   // +0x18
    virtual int slot7_004AA0E0(int, int);   // +0x1c
    virtual int slot8_004AA0E0(int, int);   // +0x20
    virtual int slot9_004AA0E0(int);   // +0x24
    virtual int GetTractCountZ_004AA0E0();   // +0x28
    virtual int GetEngine_004AA0E0();   // +0x2c
    virtual int GetCost_004AA0E0();   // +0x30
    virtual int GetTextTitle_004AA0E0();   // +0x34
    virtual int ParseFilesModified_004AA0E0();   // +0x38
    virtual int GetCommercialTrafficMap__folded_getter__ecx_38h___004AA0E0();   // +0x3c
    virtual int slot16_004AA0E0(int);   // +0x40
    virtual int slot17_004AA0E0(int);   // +0x44
    virtual int slot18_004AA0E0(int);   // +0x48
    virtual int slot19_004AA0E0(int, int);   // +0x4c
    virtual int slot20_004AA0E0(int, int, int);   // +0x50
    virtual int GetAllConnections_004AA0E0(int);   // +0x54
    virtual int ChangeSymmetricConnection_004AA0E0(int, int);   // +0x58
    virtual int slot23_004AA0E0(int);   // +0x5c
    virtual int slot24_004AA0E0(int);   // +0x60
    virtual int UpdateCityCache_004AA0E0(int);   // +0x64
    virtual int SetupCity_004AA0E0(int);   // +0x68
    virtual int GetPopulation_004AA0E0();   // +0x6c
    virtual int slot28_004AA0E0(int);   // +0x70
    virtual int slot29_004AA0E0(int, int);   // +0x74
    virtual int slot30_004AA0E0(int, int);   // +0x78
    virtual int slot31_004AA0E0();   // +0x7c
    virtual int slot32_004AA0E0();   // +0x80
    virtual int slot33_004AA0E0();   // +0x84
    virtual int slot34_004AA0E0();   // +0x88
    virtual int slot35_004AA0E0();   // +0x8c
    virtual int slot36_004AA0E0();   // +0x90
    virtual int slot37_004AA0E0();   // +0x94
    virtual int slot38_004AA0E0();   // +0x98
    virtual int slot39_004AA0E0();   // +0x9c
    virtual int slot40_004AA0E0();   // +0xa0
    virtual int slot41_004AA0E0();   // +0xa4
    virtual int slot42_004AA0E0(int);   // +0xa8
    virtual int slot43_004AA0E0();   // +0xac
    virtual int slot44_004AA0E0(int);   // +0xb0
    virtual int slot45_004AA0E0(int, int);   // +0xb4
    virtual int slot46_004AA0E0(int, int);   // +0xb8
    virtual int slot47_004AA0E0();   // +0xbc
    virtual int slot48_004AA0E0(int);   // +0xc0
    virtual int slot49_004AA0E0();   // +0xc4
    virtual int slot50_004AA0E0();   // +0xc8
    virtual int slot51_004AA0E0(int, int);   // +0xcc
    virtual int slot52_004AA0E0();   // +0xd0
    virtual int slot53_004AA0E0(int, int);   // +0xd4
    virtual int slot54_004AA0E0(int);   // +0xd8
    virtual int slot55_004AA0E0(int, int, int);   // +0xdc
    virtual int slot56_004AA0E0(int);   // +0xe0
    virtual int slot57_004AA0E0(int, int, int);   // +0xe4
    virtual int slot58_004AA0E0(int);   // +0xe8
    virtual int slot59_004AA0E0(int, int, int);   // +0xec
    virtual int slot60_004AA0E0(int);   // +0xf0
    virtual int slot61_004AA0E0(int, int, int);   // +0xf4
    virtual int slot62_004AA0E0(int);   // +0xf8
    virtual int slot63_004AA0E0(int, int, int);   // +0xfc
    virtual int slot64_004AA0E0(int);   // +0x100
    virtual int GetCrimeSimulator_004AA0E0();   // +0x104
    virtual int slot66_004AA0E0(int);   // +0x108
    virtual int slot67_004AA0E0();   // +0x10c
    virtual int slot68_004AA0E0();   // +0x110
    virtual int slot69_004AA0E0(int);   // +0x114
    virtual int GetLocalDeals_004AA0E0(int);   // +0x118
    virtual int UpdateImportExport_004AA0E0();   // +0x11c
    virtual int slot72_004AA0E0(int, int);   // +0x120
};
// ---- end generated types ----
//@@block 004AA0E0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct G991_Stats_004AA0E0 { char pad[0x10]; double m10; double m18; };
struct G991_Map_004AA0E0 { G991_Stats_004AA0E0& operator[](const long&); };
struct G991_Msg_004AA0E0 {
    V4 V1 V1 V1 virtual void* GetCity(); virtual unsigned GetType(); V1 virtual int GetAmount();
    V16 V4 V4 V1 V1 V1 V1 virtual bool Has(int);
};
struct G991_RC_004AA0E0 { char pad[0x180]; G991_Map_004AA0E0 map; void Handle(G991_Msg_004AA0E0*); };
#pragma code_seg(".text$004AA0E0")
void G991_RC_004AA0E0::Handle(G991_Msg_004AA0E0* m)
{
    void* city = m->GetCity();
    if (!city)
        return;
    if (m->Has(0xbc))
        return;
    bool self = (this == city);
    double amt = m->GetAmount();
    switch (m->GetType())
    {
    case 0x4773ffe0:
        { long k = 1; G991_Stats_004AA0E0& s = map[k]; if (self) s.m10 += amt; else s.m18 += amt; }
        break;
    case 0x4773ffe1:
        { long k = 1; G991_Stats_004AA0E0& s = map[k]; if (self) s.m18 += amt; else s.m10 += amt; }
        break;
    case 0x4773ffe2:
        { long k = 2; G991_Stats_004AA0E0& s = map[k]; if (self) s.m10 += amt; else s.m18 += amt; }
        break;
    case 0x4773ffe3:
        { long k = 2; G991_Stats_004AA0E0& s = map[k]; if (self) s.m18 += amt; else s.m10 += amt; }
        break;
    case 0x4773ffe4:
        { long k = 3; G991_Stats_004AA0E0& s = map[k]; if (self) s.m10 += amt; else s.m18 += amt; }
        break;
    case 0x4773ffe5:
        { long k = 3; G991_Stats_004AA0E0& s = map[k]; if (self) s.m18 += amt; else s.m10 += amt; }
        break;
    }
}
#pragma code_seg()




