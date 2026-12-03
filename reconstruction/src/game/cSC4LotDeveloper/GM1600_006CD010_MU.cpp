//@@block 006CD010
// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4LotDeveloper_VT_006CD010 {        // vtable 00ab1b98, 66 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetSimulatorType_006CD010();   // +0x14
    virtual int StartConstruction_006CD010(int, int, int, int);   // +0x18
    virtual int ConstructDefaultLot_006CD010(int, int, int, int);   // +0x1c
    virtual int AbandonBuilding_006CD010(int, int);   // +0x20
    virtual int ReoccupyBuilding_006CD010(int, int);   // +0x24
    virtual int ChangeBuilding_006CD010(int, int);   // +0x28
    virtual int RemoveBuildingZotProp_006CD010(int);   // +0x2c
    virtual int StartDemolishLot_006CD010(int);   // +0x30
    virtual int EndDemolishLot_006CD010(int);   // +0x34
    virtual int ExplodeLot_006CD010(int, int);   // +0x38
    virtual int GetTerrainAltitudeByVertex_006CD010(int, int, int);   // +0x3c
    virtual int GetLowestOrHighestAreaAltitude_006CD010(int, int, int);   // +0x40
    virtual int GetLowestOrHighestAreaAltitude_17_006CD010(int, int, int);   // +0x44
    virtual int GetAverageAreaAltitude_006CD010(int, int);   // +0x48
    virtual int LevelAreaInternalVertices_006CD010(int, int, int, int, int);   // +0x4c
    virtual int LevelBorderingVertices_006CD010(int, int, int, int);   // +0x50
    virtual int AttemptAreaLevelling_006CD010(int, int, int, int, int, int);   // +0x54
    virtual int GetOccupantCellCoverage_006CD010(int, int);   // +0x58
    virtual int CanHandleOccupant_006CD010(int);   // +0x5c
    virtual int IsLotDeveloped_006CD010(int);   // +0x60
    virtual int IsAreaFlat_006CD010(int, int);   // +0x64
    virtual int IsLotFlat_006CD010(int, int);   // +0x68
    virtual int GetAreaAltitudeRange_006CD010(int, int);   // +0x6c
    virtual int GetLotAltitudeRange_006CD010(int, int);   // +0x70
    virtual int GetAreaSlope_006CD010(int, int);   // +0x74
    virtual int GetLotSlope_006CD010(int, int);   // +0x78
    virtual int GetOccupantSlope_006CD010(int, int);   // +0x7c
    virtual int GetLotDevelopmentCost_006CD010(int);   // +0x80
    virtual int RemoveLotFromItsBusinessUnit_006CD010(int);   // +0x84
    virtual int UpdateTravelDesignates_006CD010(int);   // +0x88
    virtual int UpdateTravelPopulations_006CD010(int);   // +0x8c
    virtual int NeedsAnchorBuilding_006CD010(int, int);   // +0x90
    virtual int UpdateLotElements_006CD010(int, int);   // +0x94
    virtual int GetFirstBuilding_006CD010(int);   // +0x98
    virtual int GetPositionForLotConfigurationObject_006CD010(int, int, int, int, int);   // +0x9c
    virtual int GetPositionForBuilding_006CD010(int, int, int);   // +0xa0
    virtual int GetLotBaseTextureOccupant_006CD010(int, int, int);   // +0xa4
    virtual int GetBoundaryLotTexture_006CD010(int, int, int, int);   // +0xa8
    virtual int SetEmptyLotBaseTexture_006CD010(int);   // +0xac
    virtual int SetNormalLotBaseTexture_006CD010(int, int, int);   // +0xb0
    virtual int UpdateLotBaseTextureOccupant_006CD010(int, int);   // +0xb4
    virtual int GetForceEmptyLotBaseTextures_006CD010();   // +0xb8
    virtual int SetForceEmptyLotBaseTextures_006CD010(int);   // +0xbc
    virtual int GetFoundationByOccupant_006CD010(int);   // +0xc0
    virtual int GetFoundationByStandardCityCell_006CD010(int, int, int);   // +0xc4
    virtual int GetFoundationByPosition_006CD010(int, int, int);   // +0xc8
    virtual int GetLotFoundation_006CD010(int);   // +0xcc
    virtual int RemoveFoundation_006CD010(int, int, int);   // +0xd0
    virtual int RemoveLotFoundation_006CD010(int, int);   // +0xd4
    virtual int AddLotFoundation_006CD010(int, int, int, int, int);   // +0xd8
    virtual int AddLotFoundation_55_006CD010(int, int, int, int, int);   // +0xdc
    virtual int IsLotObjectFoundationRequired_006CD010(int);   // +0xe0
    virtual int IsLotObjectFoundationRequired_57_006CD010(int, int);   // +0xe4
    virtual int AddBuildingFoundation_006CD010(int, int);   // +0xe8
    virtual int AddBuildingFoundation_59_006CD010(int, int);   // +0xec
    virtual int RemoveBuildingFoundation_006CD010(int);   // +0xf0
    virtual int UpdateLotFoundation_006CD010(int);   // +0xf4
    virtual int UpdateLotRetainingWalls_006CD010(int);   // +0xf8
    virtual int CreateLotProp_006CD010(int, int, int);   // +0xfc
    virtual int GetLotConfigurationObjectOccupant_006CD010(int, int, int);   // +0x100
    virtual int slot65_006CD010(int);   // +0x104
};
struct cIGZMessageTarget2_LotDeveloper__VT_006CD010 {        // interface of cSC4LotDeveloper, 4 slots (OpenSC4 ABI tables)
    virtual int slot0_006CD010(int, int);   // +0x0
    virtual int slot1_006CD010();   // +0x4
    virtual int slot2_006CD010();   // +0x8
    virtual int DoMessage(int);   // +0xc
};
struct cIGZSerializable_LotDeveloper__VT_006CD010 {        // interface of cSC4LotDeveloper, 6 slots (OpenSC4 ABI tables)
    virtual int slot0_006CD010(int, int);   // +0x0
    virtual int slot1_006CD010();   // +0x4
    virtual int slot2_006CD010();   // +0x8
    virtual int slot3_006CD010(int);   // +0xc
    virtual int slot4_006CD010(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
// ---- end generated types ----
typedef unsigned int u32_006CD010;
void __cdecl FUN_0090cf63_006CD010(void *);
template <class T> struct W_prmw_006CD010 { T v; W_prmw_006CD010() {} W_prmw_006CD010(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw_006CD010 &operator=(T x) { v = x; return *this; } };
struct G207Rnd_006CD010 { u32_006CD010 R009136b1(u32_006CD010 n); };
extern G207Rnd_006CD010 DAT_00b49af0_006CD010;
struct G207Vec_006CD010 { u32_006CD010 *b, *e; };
struct G207Nd_006CD010 { G207Nd_006CD010 *next; u32_006CD010 val; };
struct G207It_006CD010 { G207Nd_006CD010 *cur; int pad; G207Nd_006CD010 *Adv0053dcf0(); };
struct G207H_006CD010 {
    W_prmw_006CD010<int> f0; u32_006CD010 *buck; int f8, fc, size;
    void Init00829bc0_006CD010(unsigned n); void Clr008eba60_006CD010(); G207Nd_006CD010 *Begin004b0390(G207It_006CD010 *o);
    G207H_006CD010() { buck = 0; f8 = 0; fc = 0; size = 0; Init00829bc0_006CD010(100); }
    ~G207H_006CD010() { Clr008eba60_006CD010(); if (buck) FUN_0090cf63_006CD010(buck); }
};
struct G207S_006CD010 { virtual void d0_006CD010(); virtual void d1_006CD010(); virtual void d2_006CD010(); virtual void d3_006CD010(); virtual void d4_006CD010(); virtual void d5_006CD010();
    virtual void d6_006CD010(); virtual void d7_006CD010(); virtual void d8_006CD010(); virtual void d9_006CD010(); virtual void d10_006CD010();
    virtual bool Has(u32_006CD010 id); virtual void d12_006CD010(); virtual void d13_006CD010();
    virtual int Fill(G207H_006CD010 *h, u32_006CD010 id); };
struct G207W_006CD010 { G207It_006CD010 it; G207H_006CD010 h; };
struct G207L_006CD010 { char pad[0x38]; G207S_006CD010 *s; u32_006CD010 Pick006CD010(G207Vec_006CD010 *v, float *unused); };
#pragma code_seg(".text$006CD010")
u32_006CD010 G207L_006CD010::Pick006CD010(G207Vec_006CD010 *v, float *unused)
{


    u32_006CD010 * c_946 = v->b;
    if (c_946 != v->e)
    {
        u32_006CD010 id = v->b[DAT_00b49af0_006CD010.R009136b1(v->e - v->b)];
        if (s->Has(id))
        {
            return id;
        }
        G207H_006CD010 h; G207It_006CD010 it;
        if (s->Fill(&h, id) && h.size != 0)
        {
            u32_006CD010 n = DAT_00b49af0_006CD010.R009136b1(h.size);
            h.Begin004b0390(&it);
            for (u32_006CD010 i = n; i != 0; i--)
            {
                G207Nd_006CD010 *x = it.cur->next;
                if (x == 0)
                {
                    x = it.Adv0053dcf0();
                }
                it.cur = x;
            }
            return it.cur->val;
        }
    }
    return 0;
}
#pragma code_seg()


