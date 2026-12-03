// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
template <class T> struct W_prmw_006C1430 { T v; W_prmw_006C1430() {} W_prmw_006C1430(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw_006C1430 &operator=(T x) { v = x; return *this; } };
struct cSC4Lot_00ab1930_VT_006C1430 {        // vtable 00ab1930, 25 slots (OpenSC4 ABI tables)
    virtual int slot0_006C1430(int, int);   // +0x0
    virtual int slot1_006C1430();   // +0x4
    virtual int slot2_006C1430();   // +0x8
    virtual int slot3_006C1430(int);   // +0xc
    virtual int GetPropertyList_006C1430(int);   // +0x10
    virtual int GetProperty_006C1430(int, int, int);   // +0x14
    virtual int GetProperty_6_006C1430(int, int, int);   // +0x18
    virtual int GetProperty_7_006C1430(int, int);   // +0x1c
    virtual int GetProperty_8_006C1430(int, int);   // +0x20
    virtual int GetProperty_9_006C1430(int);   // +0x24
    virtual int AddProperty_006C1430(int, int, int, int);   // +0x28
    virtual int AddProperty_11_006C1430(int, int, int);   // +0x2c
    virtual int AddProperty_12_006C1430(int, int, int);   // +0x30
    virtual int AddProperty_13_006C1430(int, int, int);   // +0x34
    virtual int AddProperty_14_006C1430(int, int, int);   // +0x38
    virtual int AddProperty_15_006C1430(int, int);   // +0x3c
    virtual int CopyAddProperty_006C1430(int, int);   // +0x40
    virtual int RemoveProperty_006C1430(int, int);   // +0x44
    virtual int RemoveAllProperties_006C1430(int);   // +0x48
    virtual int EnumProperties_006C1430(int, int, int);   // +0x4c
    virtual int EnumProperties_20_006C1430(int, int);   // +0x50
    virtual int CompactProperties_006C1430();   // +0x54
    virtual int slot22_006C1430(int);   // +0x58
    virtual int slot23_006C1430(int);   // +0x5c
    virtual int slot24_006C1430(int);   // +0x60
};
struct cSC4Lot_00ab1994_VT_006C1430 {        // vtable 00ab1994, 6 slots (OpenSC4 ABI tables)
    virtual int slot0_006C1430(int, int);   // +0x0
    virtual int slot1_006C1430();   // +0x4
    virtual int slot2_006C1430();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cSC4Lot_00ab19b0_VT_006C1430 {        // vtable 00ab19b0, 70 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int AsPropertyHolder_006C1430();   // +0xc
    virtual int AsTrafficSource_006C1430();   // +0x10
    virtual int Init();   // +0x14
    virtual int IsInitialized();   // +0x18
    virtual int Shutdown();   // +0x1c
    virtual int PostCityInit_006C1430();   // +0x20
    virtual int GetLua_006C1430();   // +0x24
    virtual int SetLotConfiguration_006C1430(int);   // +0x28
    virtual int GetLotConfigurationObject_006C1430(int);   // +0x2c
    virtual int GetFlags_006C1430();   // +0x30
    virtual int SetFlags_006C1430(int);   // +0x34
    virtual int GetBoundingRect_006C1430(int);   // +0x38
    virtual int GetCenter_006C1430(int);   // +0x3c
    virtual int GetAltitude_006C1430();   // +0x40
    virtual int SetAltitude_006C1430(int);   // +0x44
    virtual int GetTractWidthX_006C1430();   // +0x48
    virtual int GetTractWidthZ_006C1430();   // +0x4c
    virtual int UpdateSlope_006C1430();   // +0x50
    virtual int GetLocation_006C1430(int, int);   // +0x54
    virtual int GetSize_006C1430(int, int);   // +0x58
    virtual int GetFacing_006C1430();   // +0x5c
    virtual int SetFacing_006C1430(int);   // +0x60
    virtual int GetTransientAuraGrid_006C1430();   // +0x64
    virtual int SetUnit_006C1430(int);   // +0x68
    virtual int HasJobAccess_006C1430();   // +0x6c
    virtual int HasRoadAccess_006C1430();   // +0x70
    virtual int HasOrganicRoadAccess_006C1430(int);   // +0x74
    virtual int UpdateRoadAccess_006C1430();   // +0x78
    virtual int GetZoneType_006C1430();   // +0x7c
    virtual int UpdateZoneType_006C1430();   // +0x80
    virtual int GetState_006C1430();   // +0x84
    virtual int SetState_006C1430(int, int, int);   // +0x88
    virtual int GetCondition_006C1430();   // +0x8c
    virtual int SetCondition_006C1430(int);   // +0x90
    virtual int IsInLivableState_006C1430();   // +0x94
    virtual int HasCapacity_006C1430();   // +0x98
    virtual int IsInDemolishableState_006C1430();   // +0x9c
    virtual int GetDaysSinceLastStateChange_006C1430();   // +0xa0
    virtual int GetOccupantWealth_006C1430();   // +0xa4
    virtual int GetLandValue_006C1430();   // +0xa8
    virtual int IsHistorical_006C1430();   // +0xac
    virtual int SetHistorical_006C1430(int);   // +0xb0
    virtual int GetVacateReason_006C1430();   // +0xb4
    virtual int GetBuildingType_006C1430(int);   // +0xb8
    virtual int SetBuildingType_006C1430(int);   // +0xbc
    virtual int GetBuilding_006C1430();   // +0xc0
    virtual int GetLotOccupants_006C1430(int);   // +0xc4
    virtual int GetCapacity_006C1430(int, int);   // +0xc8
    virtual int GetCapacity_51_006C1430(int);   // +0xcc
    virtual int GetAvailableCapacity_006C1430(int, int);   // +0xd0
    virtual int GetPopulation_006C1430(int);   // +0xd4
    virtual int GetPopulations_006C1430();   // +0xd8
    virtual int SetPopulation_006C1430(int, int);   // +0xdc
    virtual int GetTravelPopulation_006C1430(int);   // +0xe0
    virtual int ResetTravelPopulation_006C1430();   // +0xe4
    virtual int AddTravelPopulation_006C1430(int);   // +0xe8
    virtual int GetAsyncNotificationTarget_006C1430();   // +0xec
    virtual int SetTravelDesignate_006C1430(int);   // +0xf0
    virtual int GetOccupancy_006C1430(int);   // +0xf4
    virtual int GetOccupancyByType_006C1430(int);   // +0xf8
    virtual int GetTravelJobs_006C1430(int);   // +0xfc
    virtual int GetJobs_006C1430(int);   // +0x100
    virtual int GetNeedsPower_006C1430();   // +0x104
    virtual int GetHasPower_006C1430();   // +0x108
    virtual int SetHasPower_006C1430(int);   // +0x10c
    virtual int GetVerticesAreLocked_006C1430();   // +0x110
    virtual int SetVerticesAreLocked_006C1430(int);   // +0x114
};
struct cIGZSerializable_Lot__VT_006C1430 {        // interface of cSC4Lot, 6 slots (OpenSC4 ABI tables)
    virtual int slot0_006C1430(int, int);   // +0x0
    virtual int slot1_006C1430();   // +0x4
    virtual int slot2_006C1430();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cISC4TrafficSource_VT_006C1430 {        // interface of cSC4Lot, 6 slots (OpenSC4 ABI tables)
    virtual int slot0_006C1430(int, int);   // +0x0
    virtual int slot1_006C1430();   // +0x4
    virtual int slot2_006C1430();   // +0x8
    virtual int GetChanceAvailability_006C1430();   // +0xc
    virtual int slot4_006C1430();   // +0x10
    virtual int slot5_006C1430(int);   // +0x14
};
// ---- end generated types ----
//@@block 006C1430
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
void* FUN_0090cf54_006C1430(unsigned n);
long FUN_0090cf63_006C1430(void* p);
struct Pct6C1_006C1430 { float f; };
extern Pct6C1_006C1430 DAT_00b49114_006C1430;
struct Node6C1_006C1430 { char color; char p[3]; Node6C1_006C1430* parent; Node6C1_006C1430* left; Node6C1_006C1430* right; W_prmw_006C1430<int> k; int v; };
struct It6C1_006C1430 { Node6C1_006C1430* n; };
struct Map6C1_006C1430
{
    Node6C1_006C1430* head; int count;
    It6C1_006C1430* FUN_00497520(It6C1_006C1430* out, const unsigned* key);
    Pct6C1_006C1430* FUN_006b58c0(const unsigned* key);
    void FUN_004c56f0(Node6C1_006C1430* n); int _pad_prm[1]; };
struct Occ6C1_006C1430 { int key; int count; };
struct Mgr6C1_006C1430 { V16 V4 V4 V4 V1 V1 virtual unsigned Slot30(int a, int b); V4 V4 virtual Occ6C1_006C1430* Slot39(int a); };
extern Mgr6C1_006C1430* DAT_00b43d68_006C1430;
struct Lot6C1_006C1430
{
    V16 V16 V4 V4 V4 V1 V1 virtual int Slot46(int a); V4 V4 V4 V1 V1 V1 virtual void Slot62(Map6C1_006C1430* m);
    char p4[0x7e];
    unsigned char b82;
    void FUN_006c1430();
};
#pragma code_seg(".text$006C1430")
void Lot6C1_006C1430::FUN_006c1430()
{
    It6C1_006C1430 c_108;
    {
        It6C1_006C1430 it;
        {
            int occ = Slot46(0);
            if (occ)
            {
                {
                    Mgr6C1_006C1430* mgr = DAT_00b43d68_006C1430;
                    {
                        Occ6C1_006C1430* o = mgr->Slot39(occ);
                        if (o->key)
                        {
                            Map6C1_006C1430 map;
                            Node6C1_006C1430* *ps_head = &map.head;
                            *ps_head = 0;
                            Node6C1_006C1430* c_285 = map.head;
                            map.head = (Node6C1_006C1430*)FUN_0090cf54_006C1430(0x18);
                            {
                                int *ps_count = &map.count;
                                *ps_count = 0;
                            }
                            char *ps_color = &map.head->color;
                            *ps_color = 0;
                            {
                                map.head->parent = 0;
                            }
                            {
                                Node6C1_006C1430* c_126 = map.head;
                                Node6C1_006C1430* c_230 = c_126->left;
                                c_126->left = c_126;
                            }
                            map.head->right = map.head;
                            Slot62(&map);
                            if (b82 == 0)
                            {
                                unsigned char c_314 = b82;
                                b82 = *(unsigned char*)&o->count;
                            }
                            else
                            {
                                unsigned key0 = mgr->Slot30(o->key, b82);
                                {
                                    It6C1_006C1430 it0;
                                    {
                                        It6C1_006C1430 c_378;
                                        c_378 = it0;
                                    }
                                    {
                                        {
                                            Map6C1_006C1430 c_98 = map;
                                            map.FUN_00497520((&it0), &key0);
                                        }
                                        {
                                            Map6C1_006C1430 c_298;
                                            c_298 = map;
                                        }
                                        Map6C1_006C1430 c_335 = map;
                                    }
                                    if (it0.n == map.head)
                                    {
                                        b82 = *(unsigned char*)&o->count;
                                    }
                                }
                            }
                            {
                                Pct6C1_006C1430 best;
                                best = DAT_00b49114_006C1430;
                                {
                                    int i = o->count;
                                    if (1 <= i)
                                    {
                                        do
                                        {
                                            {
                                                unsigned x = mgr->Slot30(o->key, i);
                                                {
                                                    unsigned key = x;
                                                    c_108 = it;
                                                    map.FUN_00497520(&it, &key);
                                                }
                                                if (it.n != map.head)
                                                {
                                                    unsigned key2 = x;
                                                    {
                                                        Pct6C1_006C1430 v = *map.FUN_006b58c0(&key2);
                                                        if (v.f > best.f)
                                                        {
                                                            best = v;
                                                            b82 = (unsigned char)i;
                                                        }
                                                    }
                                                }
                                            }
                                            i--;
                                        }
                                        while (1 <= i);
                                    }
                                }
                            }
                            if (map.count != 0)
                            {
                                map.FUN_004c56f0(map.head->parent);
                                map.head->left = map.head;
                                map.head->parent = 0;
                                map.head->right = map.head;
                                map.count = 0;
                            }
                            if (0 != map.head)
                            {
                                FUN_0090cf63_006C1430(map.head);
                            }
                        }
                    }
                }
                return;
            }
        }
    }
    b82 = 0;
}
#pragma code_seg()


