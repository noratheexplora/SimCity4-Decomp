// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
template <class T> struct W_prmw { T v; W_prmw() {} W_prmw(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw &operator=(T x) { v = x; return *this; } };
struct cSC4PowerPoleOccupant_00aa9d30_VT {        // vtable 00aa9d30, 19 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int slot3();   // +0xc
    virtual int slot4(int);   // +0x10
    virtual int slot5();   // +0x14
    virtual int slot6(int);   // +0x18
    virtual int slot7(int);   // +0x1c
    virtual int slot8(int);   // +0x20
    virtual int slot9(int);   // +0x24
    virtual int slot10(int);   // +0x28
    virtual int slot11(int);   // +0x2c
    virtual int slot12(int, int);   // +0x30
    virtual int slot13();   // +0x34
    virtual int slot14(int);   // +0x38
    virtual int slot15(int);   // +0x3c
    virtual int slot16(int);   // +0x40
    virtual int slot17(int);   // +0x44
    virtual int slot18();   // +0x48
};
struct cSC4PowerPoleOccupant_00aa9d80_VT {        // vtable 00aa9d80, 5 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int SetDefaultExemplar(int);   // +0xc
    virtual int GetID();   // +0x10
};
struct cSC4PowerPoleOccupant_00aa9d98_VT {        // vtable 00aa9d98, 25 slots (OpenSC4 ABI tables)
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
struct cSC4PowerPoleOccupant_00aa9dfc_VT {        // vtable 00aa9dfc, 6 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cSC4PowerPoleOccupant_00aa9e18_VT {        // vtable 00aa9e18, 34 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int IsInitialized();   // +0x14
    virtual int AsIGZPersistDBSegment();   // +0x18
    virtual int GetTractCountZ();   // +0x1c
    virtual int GetPosition(int);   // +0x20
    virtual int SetPosition(int);   // +0x24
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
struct cISC4PowerPoleOccupant_VT {        // interface of cSC4PowerPoleOccupant, 19 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int AsIGZPersistDBSegment();   // +0xc
    virtual int slot4();   // +0x10
    virtual int slot5(int, int);   // +0x14
    virtual int BreakAllConnectionsAtDestination(int);   // +0x18
    virtual int slot7(int);   // +0x1c
    virtual int slot8(int, int);   // +0x20
    virtual int slot9();   // +0x24
    virtual int slot10();   // +0x28
    virtual int slot11();   // +0x2c
    virtual int SetDistressed(int);   // +0x30
    virtual int slot13();   // +0x34
    virtual int slot14(int);   // +0x38
    virtual int Init(int, int);   // +0x3c
    virtual int slot16(int, int);   // +0x40
    virtual int slot17(int, int, int, int, int);   // +0x44
    virtual int ChangeZoomLevel(int);   // +0x48
};
// ---- end generated types ----
//@@block 0064A870
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct G998_V3 { float x, y, z; };
struct G998_Box { G998_V3 mn, mx; };
struct G998_M64 { V4 V1 V1 V1 virtual void GetBox(G998_Box*); };
struct G998_Pt { float x, y, z; float pad[3]; };
struct G998_VP { G998_Pt* b; G998_Pt* e; G998_Pt* c; };
bool __cdecl G998_RayBox(char*, char*, G998_V3*, G998_V3*, G998_V3*);
float __cdecl G998_Len(char*, G998_V3*);
struct G998_Q { W_prmw<int> x; bool Hit(char* r); };
#pragma code_seg(".text$0064A870")
bool G998_Q::Hit(char* r)
{
    G998_Pt *e;
    G998_M64* m = *(G998_M64**)((char*)this - 0x64);
    G998_Box bb;
    if (!m)
    {
        goto fail;
    }
    {
        bb.mn.x = 1.0f;
        bb.mn.y = 1.0f;
        bb.mn.z = 1.0f;
        bb.mx.x = 0;
        bb.mx.y = 0;
        bb.mx.z = 0;
        m->GetBox(&bb);
        float* pos = (float*)((char*)this - 0x80);
        G998_V3 lo, hi;
        lo.x = bb.mn.x + pos[0];
        lo.y = bb.mn.y + pos[1];
        lo.z = bb.mn.z + pos[2];
        hi.x = bb.mx.x + pos[0];
        hi.y = bb.mx.y + pos[1];
        hi.z = bb.mx.z + pos[2];
        G998_VP* v = (G998_VP*)((char*)this - 0x2c);
        int k = 2;
        do
        {
            G998_Pt* bp = v->b;
            for (unsigned j = 0; j < (unsigned)(*(G998_Pt* volatile*)&v->e - bp); ++j, e++)
            {
                if (e->x < lo.x)
                {
                    lo.x = e->x;
                }
                if (e->y < lo.y)
                {
                    lo.y = e->y;
                }
                if (e->z < lo.z)
                {
                    lo.z = e->z;
                }
                if (e->x > hi.x)
                {
                    hi.x = e->x;
                }
                if (e->y > hi.y)
                {
                    hi.y = e->y;
                }
                if (e->z > hi.z)
                {
                    hi.z = e->z;
                }
            }
            v++;
            e = bp;
        }
        while (--k);
        G998_V3 hit;
        if (!G998_RayBox(r, r + 0xc, &lo, &hi, &hit))
        {
            goto fail;
        }
        G998_V3* a_31 = &hit;
        float len = G998_Len(r, a_31);
        if (len < *(float*)(r + 0x28))
        {
            *(float*)(r + 0x28) = len;
            return true;
        }
    }
    fail:
    return false;
}
#pragma code_seg()


