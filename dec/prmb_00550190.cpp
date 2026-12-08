// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4TrafficAutomaton_00a9bf60_VT {        // vtable 00a9bf60, 25 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int HasProperty(int);   // +0xc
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
struct cSC4TrafficAutomaton_00a9bfc4_VT {        // vtable 00a9bfc4, 6 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int slot5();   // +0x14
};
struct cSC4TrafficAutomaton_00a9bfe0_VT {        // vtable 00a9bfe0, 34 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int slot3();   // +0xc
    virtual int slot4();   // +0x10
    virtual int IsInitialized();   // +0x14
    virtual int AsIGZPersistDBSegment();   // +0x18
    virtual int GetTractCountZ();   // +0x1c
    virtual int slot8(int);   // +0x20
    virtual int slot9(int);   // +0x24
    virtual int GetBoundingBox(int, int);   // +0x28
    virtual int GetBoundingCityCells(int);   // +0x2c
    virtual int SetRemovalFlags(int);   // +0x30
    virtual int UnsetRemovalFlags(int);   // +0x34
    virtual int CanRemove(int);   // +0x38
    virtual int slot15(int, int);   // +0x3c
    virtual int GetHighlight();   // +0x40
    virtual int SetHighlight(int, int);   // +0x44
    virtual int SetVisibility(int, int);   // +0x48
    virtual int GetAirPollutingTrafficMap__shared_folded_getter__mov_eax__ecx_30h__();   // +0x4c
    virtual int GetOrCreatePlaceableObject();   // +0x50
    virtual int SetPlaceableObject(int);   // +0x54
    virtual int IsOccupantGroup(int);   // +0x58
    virtual int AddOccupantGroup(int);   // +0x5c
    virtual int GetOccupantGroups(int);   // +0x60
    virtual int GetOccupantManagerBBox(int);   // +0x64
    virtual int SetOccupantManagerBBox(int);   // +0x68
    virtual int CanHandleOccupant(int);   // +0x6c
    virtual int DebugDumpEdgeTypes(int);   // +0x70
    virtual int SetFlag(int);   // +0x74
    virtual int SetAllFlags(int);   // +0x78
    virtual int ClearFlag(int);   // +0x7c
    virtual int IsFlagSet(int);   // +0x80
    virtual int GetFlags();   // +0x84
};
// ---- end generated types ----
//@@block 00550190
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
extern "C" double __cdecl sqrt(double);
#pragma intrinsic(sqrt)
extern float DAT_00b2293c;
extern float DAT_00b0a07c;
struct V3_5 { float x, y, z; };
struct Ter_5 { V16 V1 V1 virtual float H(float x, float z); V16 V4 V4 V1 virtual char Snap(V3_5* from, V3_5* to, int kind); };
struct Map_5 { V16 V16 V4 V4 virtual Ter_5* GetTer(); V16 V16 V16 virtual float SizeX(); virtual float SizeZ(); };
extern Map_5* DAT_00b43cec;
struct Auto_5 {
    V4 V4 V4 V1 virtual void vf34(int);
    V1 V1 virtual void vf40(V3_5* p, int* cell);
    V4 V4 V4 V1 virtual void SetFlag(int f, int on); virtual char Has(int f);
    V1 V1 virtual float Factor();
    V64 V1 V1 V1 virtual void vf198(int a, int b);
    V16 V4 virtual int vf1ec(float f);
    V1 virtual float Speed();
    V4 V4 V4 V1 V1 V1 virtual char vf234();
    V4 V4 V4 V1 virtual void vf26c(V3_5* p, int* cell);
    char p4[0x3c]; V3_5 pos; V3_5 tgt;
    char DoStraightLineTick(float dt);
};
#pragma code_seg(".text$00550190")
char Auto_5::DoStraightLineTick(float dt)
{
    float lim;
    float px;
    px = pos.x;
    float py = pos.y;
    float pz = pos.z;
    V3_5 np;
    np.z = DAT_00b2293c;
    V3_5 n;
    np.x = DAT_00b2293c;
    np.y = DAT_00b2293c;
    int cell[3];
    cell[1] = 0;
    cell[0] = 0;
    cell[2] = 0;
    if (tgt.x < 0.0 || tgt.y < 0.0f || tgt.z < 0.0f)
    {
        tgt.x = px;
        tgt.z = pz;
        tgt.y = py;
    }
    V3_5 d;
    d.x = tgt.x - px;
    d.y = tgt.y - tgt.y;
    d.z = tgt.z - pz;
    float dist = sqrt(d.x * d.x + d.y * d.y + d.z * d.z);
    dt = Factor() * Speed() * dt;
    if (dist > 0.0f && dt > 0.0f)
    {
        lim = !(Has(8)) || vf1ec(1.0f) == 0 ? dist : 0.0f;
        float inv = DAT_00b0a07c / sqrt(d.x * d.x + d.y * d.y + d.z * d.z);
        n.x = d.x * inv;
        n.y = d.y * inv;
        d.x = n.x * dt;
        n.z = d.z * inv;
        d.y = n.y * dt;
        d.z = n.z * dt;
        if ((float)sqrt(d.x * d.x + d.y * d.y + d.z * d.z) >= lim)
        {
            SetFlag(0x20, 1);
            SetFlag(4, 1);
            vf198(4, 0);
            return 1;
        }
        SetFlag(0x20, 0);
        {
            float z = d.z + pos.z;
            float y = d.y + pos.y;
            float x = d.x + pos.x;
            {
                int r_30;
                if (!(x < 0.0f) && !(z < 0.0f) && !(DAT_00b43cec->SizeX() <= np.x) && !(DAT_00b43cec->SizeZ() <= np.z))
                {
                    vf26c(&np, cell);
                    Ter_5* t = DAT_00b43cec->GetTer();
                    r_30 = 1;
                    if (!Has(0x20000))
                    {
                        if (!t->Snap(&pos, &np, vf234() ? 2 : 0xc49))
                        {
                            vf34(0);
                        }
                        else
                        {
                            np.y = t->H(np.x, np.z);
                        }
                    }
                    V3_5 c_85 = np;
                    vf40(&np, cell);
                }
                else
                {
                    r_30 = 0;
                }
                np.z = z;
                return r_30;
            }
            np.x = x;
            np.y = y;
        }
    }
    SetFlag(0x20, 1);
    SetFlag(4, 1);
    vf198(4, 0);
    return 1;
}
#pragma code_seg()
