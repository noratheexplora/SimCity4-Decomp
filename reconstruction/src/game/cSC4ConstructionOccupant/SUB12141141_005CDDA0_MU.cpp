// s
// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4ConstructionOccupant_00aa2138_VT_005CDDA0 {        // vtable 00aa2138, 25 slots (OpenSC4 ABI tables)
    virtual int slot0_005CDDA0(int, int);   // +0x0
    virtual int slot1_005CDDA0();   // +0x4
    virtual int slot2_005CDDA0();   // +0x8
    virtual int HasProperty_005CDDA0(int);   // +0xc
    virtual int GetPropertyList_005CDDA0(int);   // +0x10
    virtual int GetProperty_005CDDA0(int, int, int);   // +0x14
    virtual int GetProperty_6_005CDDA0(int, int, int);   // +0x18
    virtual int GetProperty_7_005CDDA0(int, int);   // +0x1c
    virtual int GetProperty_8_005CDDA0(int, int);   // +0x20
    virtual int GetProperty_9_005CDDA0(int);   // +0x24
    virtual int AddProperty_005CDDA0(int, int, int, int);   // +0x28
    virtual int AddProperty_11_005CDDA0(int, int, int);   // +0x2c
    virtual int AddProperty_12_005CDDA0(int, int, int);   // +0x30
    virtual int AddProperty_13_005CDDA0(int, int, int);   // +0x34
    virtual int AddProperty_14_005CDDA0(int, int, int);   // +0x38
    virtual int AddProperty_15_005CDDA0(int, int);   // +0x3c
    virtual int CopyAddProperty_005CDDA0(int, int);   // +0x40
    virtual int RemoveProperty_005CDDA0(int, int);   // +0x44
    virtual int RemoveAllProperties_005CDDA0(int);   // +0x48
    virtual int EnumProperties_005CDDA0(int, int, int);   // +0x4c
    virtual int EnumProperties_20_005CDDA0(int, int);   // +0x50
    virtual int CompactProperties_005CDDA0();   // +0x54
    virtual int slot22_005CDDA0(int);   // +0x58
    virtual int slot23_005CDDA0(int);   // +0x5c
    virtual int slot24_005CDDA0(int);   // +0x60
};
struct cSC4ConstructionOccupant_00aa219c_VT_005CDDA0 {        // vtable 00aa219c, 6 slots (OpenSC4 ABI tables)
    virtual int slot0_005CDDA0(int, int);   // +0x0
    virtual int slot1_005CDDA0();   // +0x4
    virtual int slot2_005CDDA0();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cSC4ConstructionOccupant_00aa21b8_VT_005CDDA0 {        // vtable 00aa21b8, 34 slots (OpenSC4 ABI tables)
    virtual int slot0_005CDDA0(int, int);   // +0x0
    virtual int slot1_005CDDA0();   // +0x4
    virtual int slot2_005CDDA0();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int IsInitialized();   // +0x14
    virtual int AsPropertyHolder();   // +0x18
    virtual int GetType();   // +0x1c
    virtual int GetPosition_005CDDA0(int);   // +0x20
    virtual int SetPosition(int);   // +0x24
    virtual int GetBoundingBox_005CDDA0(int, int);   // +0x28
    virtual int GetBoundingCityCells_005CDDA0(int);   // +0x2c
    virtual int SetRemovalFlags_005CDDA0(int);   // +0x30
    virtual int UnsetRemovalFlags_005CDDA0(int);   // +0x34
    virtual int CanRemove_005CDDA0(int);   // +0x38
    virtual int slot15_005CDDA0(int, int);   // +0x3c
    virtual int GetHighlight_005CDDA0();   // +0x40
    virtual int SetHighlight_005CDDA0(int, int);   // +0x44
    virtual int SetVisibility_005CDDA0(int, int);   // +0x48
    virtual int GetPlaceableObject();   // +0x4c
    virtual int GetOrCreatePlaceableObject_005CDDA0();   // +0x50
    virtual int SetPlaceableObject_005CDDA0(int);   // +0x54
    virtual int IsOccupantGroup_005CDDA0(int);   // +0x58
    virtual int AddOccupantGroup_005CDDA0(int);   // +0x5c
    virtual int GetOccupantGroups_005CDDA0(int);   // +0x60
    virtual int GetOccupantManagerBBox_005CDDA0(int);   // +0x64
    virtual int SetOccupantManagerBBox_005CDDA0(int);   // +0x68
    virtual int GetLotTag(int);   // +0x6c
    virtual int SetLotTag(int);   // +0x70
    virtual int SetFlag(int);   // +0x74
    virtual int SetAllFlags_005CDDA0(int);   // +0x78
    virtual int ClearFlag_005CDDA0(int);   // +0x7c
    virtual int IsFlagSet_005CDDA0(int);   // +0x80
    virtual int GetFlags_005CDDA0();   // +0x84
};
struct cSC4ConstructionOccupant_00aa2250_VT_005CDDA0 {        // vtable 00aa2250, 5 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int AsOccupant();   // +0xc
    virtual int SetLot_005CDDA0(int);   // +0x10
};
struct cIGZSerializable_ConstructionOccupant__VT_005CDDA0 {        // interface of cSC4ConstructionOccupant, 6 slots (OpenSC4 ABI tables)
    virtual int slot0_005CDDA0(int, int);   // +0x0
    virtual int slot1_005CDDA0();   // +0x4
    virtual int slot2_005CDDA0();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
// ---- end generated types ----
//@@block 005CDDA0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
extern "C" double __cdecl asin(double);
#pragma intrinsic(asin)
struct G4i_V3_005CDDA0 { float x, y, z; };
struct G4i_Box_005CDDA0 { V4 V4 V1 V1 virtual void GetBounds(G4i_V3_005CDDA0* mn, G4i_V3_005CDDA0* mx); };
struct G4i_Occ_005CDDA0 { V1 V1 V1 virtual G4i_Box_005CDDA0* Get3(); };
struct G4i_Rng_005CDDA0 { unsigned int RandomUint32Uniform(); };
extern G4i_Rng_005CDDA0 g4i_rng_005CDDA0;
extern float g4i_a_005CDDA0[3];
extern float g4i_b_005CDDA0[3];
extern float g4i_c_005CDDA0[3];
struct G4i_CO_005CDDA0 {
    char p0[0x6c]; G4i_Occ_005CDDA0* occ; char p70[0x124 - 0x70]; char crane; char p125[0x178 - 0x125]; float a0, a1;
    void CreateCrane_005CDDA0(float, float, int);
    bool AttemptAddInnerCrane();
};
#pragma code_seg(".text$005CDDA0")
bool G4i_CO_005CDDA0::AttemptAddInnerCrane()
{
    G4i_V3_005CDDA0 mn, mx;
    occ->Get3()->GetBounds((&mn), &mx);
    float w = mx.x - mn.x;
    float d = mx.z - mn.z;
    float len;
    bool wide;
    int side;
    wide = w >= d;
    if (wide)
    {
        len = w;
        side = (g4i_rng_005CDDA0.RandomUint32Uniform() < 0x7fffffff) ? 0 : 2;
    }
    else
    {
        len = d;
        side = (g4i_rng_005CDDA0.RandomUint32Uniform() < 0x7fffffff) ? 1 : 3;
    }
    int i;
    for (i = 0; i < 3; i++)
    {
        if (g4i_a_005CDDA0[i] > 0.0f && g4i_b_005CDDA0[i] + g4i_c_005CDDA0[i] < len)
        {
            break;
        }
    }
    if (i == 3)
    {
        return false;
    }
    float px, pz;
    if (wide)
    {
        float cx = (mx.x - mn.x) * 0.5f + mn.x;
        if (side == 0)
        {
            px = cx - ((g4i_c_005CDDA0[i] + g4i_b_005CDDA0[i]) * 0.5f - g4i_c_005CDDA0[i]);
        }
        else
        {
            px = ((g4i_c_005CDDA0[i] + g4i_b_005CDDA0[i]) * 0.5f - g4i_c_005CDDA0[i]) + cx;
        }
        pz = mn.z + (mx.z - mn.z) * 0.5f;
        float hz = (mx.z - mn.z) * 0.5f;
        if (hz < g4i_b_005CDDA0[i])
        {
            float a = (float)asin(hz / g4i_b_005CDDA0[i]);
            if (side == 0)
            {
                a0 = 6.2831855f - a;
                a1 = a + 6.2831855f;
            }
            else
            {
                a0 = 3.1415927f - a;
                a1 = a + 3.1415927f;
            }
        }
        else
        {
            if (side == 2)
            {
                a0 = 1.5707964f;
                a1 = 4.712389f;
            }
            else
            {
                a0 = 4.712389f;
                a1 = 7.853982f;
            }
        }
    }
    else
    {
        float cz = (mx.z - mn.z) * 0.5f + mn.z;
        if (side == 3)
        {
            pz = cz - ((g4i_c_005CDDA0[i] + g4i_b_005CDDA0[i]) * 0.5f - g4i_c_005CDDA0[i]);
        }
        else
        {
            pz = ((g4i_c_005CDDA0[i] + g4i_b_005CDDA0[i]) * 0.5f - g4i_c_005CDDA0[i]) + cz;
        }
        px = mn.x + (mx.x - mn.x) * 0.5f;
        float hx = (mx.x - mn.x) * 0.5f;
        if (hx < g4i_b_005CDDA0[i])
        {
            float a = (float)asin(hx / g4i_b_005CDDA0[i]);
            if (1 == side)
            {
                a0 = 1.5707964f - a;
                a1 = a + 1.5707964f;
            }
            else
            {
                a0 = 4.712389f - a;
                a1 = a + 4.712389f;
            }
        }
        else
        {
            if (side == 1)
            {
                a0 = 0.0f;
                a1 = 3.1415927f;
            }
            else
            {
                a0 = 3.1415927f;
                a1 = 6.2831855f;
            }
        }
    }
    crane = (char)i;
    CreateCrane_005CDDA0(px, pz, i);
    return true;
}
#pragma code_seg()


// submitted: noratheexplora
