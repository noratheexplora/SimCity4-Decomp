// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4Lot_00ab1930_VT {        // vtable 00ab1930, 25 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int slot3(int);   // +0xc
    virtual int GetPropertyList(int);   // +0x10
    virtual int GetProperty(int, int, int);   // +0x14
    virtual int GetProperty_6(int, int, int);   // +0x18
    virtual int GetProperty_7(int, int);   // +0x1c
    virtual int GetProperty_8(int, int);   // +0x20
    virtual int GetProperty_9(int);   // +0x24
    virtual int AddProperty(int, int, int, int);   // +0x28
    virtual int AddProperty_11(int, int, int);   // +0x2c
    virtual int AddProperty_12(int, int, int);   // +0x30
    virtual int AddProperty_13(int, int, int);   // +0x34
    virtual int AddProperty_14(int, int, int);   // +0x38
    virtual int AddProperty_15(int, int);   // +0x3c
    virtual int CopyAddProperty(int, int);   // +0x40
    virtual int RemoveProperty(int, int);   // +0x44
    virtual int RemoveAllProperties(int);   // +0x48
    virtual int EnumProperties(int, int, int);   // +0x4c
    virtual int EnumProperties_20(int, int);   // +0x50
    virtual int CompactProperties();   // +0x54
    virtual int slot22(int);   // +0x58
    virtual int slot23(int);   // +0x5c
    virtual int slot24(int);   // +0x60
};
struct cSC4Lot_00ab1994_VT {        // vtable 00ab1994, 6 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cSC4Lot_00ab19b0_VT {        // vtable 00ab19b0, 70 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int AsPropertyHolder();   // +0xc
    virtual int AsTrafficSource();   // +0x10
    virtual int Init();   // +0x14
    virtual int IsInitialized();   // +0x18
    virtual int Shutdown();   // +0x1c
    virtual int PostCityInit();   // +0x20
    virtual int GetLua();   // +0x24
    virtual int SetLotConfiguration(int);   // +0x28
    virtual int GetLotConfigurationObject(int);   // +0x2c
    virtual int GetFlags();   // +0x30
    virtual int SetFlags(int);   // +0x34
    virtual int GetBoundingRect(int);   // +0x38
    virtual int GetCenter(int);   // +0x3c
    virtual int GetAltitude();   // +0x40
    virtual int SetAltitude(int);   // +0x44
    virtual int GetTractWidthX();   // +0x48
    virtual int GetTractWidthZ();   // +0x4c
    virtual int UpdateSlope();   // +0x50
    virtual int GetLocation(int, int);   // +0x54
    virtual int GetSize(int, int);   // +0x58
    virtual int GetFacing();   // +0x5c
    virtual int SetFacing(int);   // +0x60
    virtual int GetTransientAuraGrid();   // +0x64
    virtual int SetUnit(int);   // +0x68
    virtual int HasJobAccess();   // +0x6c
    virtual int HasRoadAccess();   // +0x70
    virtual int HasOrganicRoadAccess(int);   // +0x74
    virtual int UpdateRoadAccess();   // +0x78
    virtual int GetZoneType();   // +0x7c
    virtual int UpdateZoneType();   // +0x80
    virtual int GetState();   // +0x84
    virtual int SetState(int, int, int);   // +0x88
    virtual int GetCondition();   // +0x8c
    virtual int SetCondition(int);   // +0x90
    virtual int IsInLivableState();   // +0x94
    virtual int HasCapacity();   // +0x98
    virtual int IsInDemolishableState();   // +0x9c
    virtual int GetDaysSinceLastStateChange();   // +0xa0
    virtual int GetOccupantWealth();   // +0xa4
    virtual int GetLandValue();   // +0xa8
    virtual int IsHistorical();   // +0xac
    virtual int SetHistorical(int);   // +0xb0
    virtual int GetVacateReason();   // +0xb4
    virtual int GetBuildingType(int);   // +0xb8
    virtual int SetBuildingType(int);   // +0xbc
    virtual int GetBuilding();   // +0xc0
    virtual int GetLotOccupants(int);   // +0xc4
    virtual int GetCapacity(int, int);   // +0xc8
    virtual int GetCapacity_51(int);   // +0xcc
    virtual int GetAvailableCapacity(int, int);   // +0xd0
    virtual int GetPopulation(int);   // +0xd4
    virtual int GetPopulations();   // +0xd8
    virtual int SetPopulation(int, int);   // +0xdc
    virtual int GetTravelPopulation(int);   // +0xe0
    virtual int ResetTravelPopulation();   // +0xe4
    virtual int AddTravelPopulation(int);   // +0xe8
    virtual int GetAsyncNotificationTarget();   // +0xec
    virtual int SetTravelDesignate(int);   // +0xf0
    virtual int GetOccupancy(int);   // +0xf4
    virtual int GetOccupancyByType(int);   // +0xf8
    virtual int GetTravelJobs(int);   // +0xfc
    virtual int GetJobs(int);   // +0x100
    virtual int GetNeedsPower();   // +0x104
    virtual int GetHasPower();   // +0x108
    virtual int SetHasPower(int);   // +0x10c
    virtual int GetVerticesAreLocked();   // +0x110
    virtual int SetVerticesAreLocked(int);   // +0x114
};
struct cIGZSerializable_Lot__VT {        // interface of cSC4Lot, 6 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cISC4TrafficSource_VT {        // interface of cSC4Lot, 6 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int GetChanceAvailability();   // +0xc
    virtual int slot4();   // +0x10
    virtual int slot5(int);   // +0x14
};
// ---- end generated types ----
//@@block 006BFEA0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
extern "C" double __cdecl fabs(double);
#pragma intrinsic(fabs)
struct M_V3 { float x, y, z; };
struct M_Item { char d[0x34]; };
struct M_Cfg { V16 V4 V1 V1 virtual unsigned Count(); virtual M_Item** Objects(); };
struct M_Occ { V4 V4 virtual void GetPos(M_V3*); };
struct M_Lot;
struct M_Mgr { V16 V16 V4 V1 V1 V1 virtual void GetObjPos(M_Lot*, M_Cfg*, M_Item*, M_V3*, int*); };
extern M_Mgr* DAT_00b43d20;
struct M_Lot { char pad[0x34]; M_Cfg* cfg; M_Item* GetLotConfigurationObject(M_Occ* o); };
#pragma code_seg(".text$006BFEA0")
M_Item* M_Lot::GetLotConfigurationObject(M_Occ* o)
{
    M_Cfg* c = cfg;
    if (c) {
        unsigned n = c->Count();
        M_Item** arr = cfg->Objects();
        if (arr) {
            M_V3 pos;
            o->GetPos(&pos);
            for (unsigned i = 0; i < n; i++) {
                M_Item* it = &(*arr)[i];
                M_V3 v;
                int r;
                DAT_00b43d20->GetObjPos(this, cfg, it, &v, &r);
                if ((float)fabs(v.x - pos.x) < 0.1f && (float)fabs(v.z - pos.z) < 0.1f)
                    return it;
            }
        }
    }
    return 0;
}
#pragma code_seg()







