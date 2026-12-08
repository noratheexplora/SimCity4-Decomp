// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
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
//@@block 0064AD90
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
extern "C" double __cdecl cos(double);
extern "C" double __cdecl sin(double);
#pragma intrinsic(cos, sin)
struct G998_V3 { float x, y, z; };
struct G998_Xf {
    unsigned char a, b; float m[9]; G998_V3 t; float s;
    __forceinline G998_Xf() { m[0] = 1.0f; m[3] = 0; m[6] = 0; m[1] = 0; m[4] = 1.0f; m[7] = 0; m[2] = 0; m[5] = 0; m[8] = 1.0f; s = 1.0f; t.x = 0; t.y = 0; t.z = 0; b = 0; a = 0; }
    __forceinline void SetRotation(double rx, float ry, double rz) {
        float cx = (float)cos(rx); float cz = (float)cos(rz);
        float sx = (float)sin(rx); float sz = (float)sin(rz);
        float cy = (float)cos(ry), sy = (float)sin(ry);
        float a1 = sy * cx; float a2 = sy * sx;
        m[0] = cz * cy; m[1] = -(sz * cy); m[2] = sy;
        m[3] = a2 * cz + sz * cx; m[4] = cz * cx - a2 * sz; m[5] = -(cy * sx);
        m[6] = sz * sx - a1 * cz; m[7] = a1 * sz + cz * sx; m[8] = cy * cx;
        b |= 4; a++;
    }
};
struct G998_Key { unsigned t, g, i; };
struct G998_Ex { V4 V1 V1 V1 virtual void* GetProps(); };
struct G998_Sub24 { V4 virtual G998_Ex* GetEx(); };
struct G998_Model { V1 V1 virtual void Release(); V1 virtual void SetOcc(void*); V4 virtual void GetXf(G998_Xf*); virtual void SetXf(G998_Xf*); };
struct G998_Res { V1 V1 virtual void Release(); V1 V1 virtual void Make(int, G998_Model**); };
struct G998_RM { V1 V1 V1 virtual bool Get(G998_Key*, unsigned, G998_Res**, int, int); };
struct G998_City { char p[0x1c]; float f1c; };
extern G998_RM* g998_b46768;
extern G998_City* g998_b43dd8;
bool __cdecl G998_GetProp(void*, unsigned, G998_Key*);
unsigned __cdecl G998_GetModelInstanceID(void*, int, int, int, int, int, int);
struct G998_PP {
    char p0[8]; char m8[0x1c]; G998_Sub24 m24; char p1[0xb8 - 0x28]; int mb8; G998_Model* mbc; int mc0; int mc4;
    void SetModelPosition();
    bool LoadModel();
};
#pragma code_seg(".text$0064AD90")
bool G998_PP::LoadModel()
{
    G998_Ex* ex = m24.GetEx();
    if (ex)
    {
        G998_Key key;
        key.t = 0x5ad0e817;
        key.g = 0xbadb57f1;
        key.i = 0;
        G998_Ex* c_42 = ex;
        void* pr = c_42->GetProps();
        G998_GetProp(pr, 0x27812821, &key);
        int b = 0;
        switch (mb8)
        {
            case 1:
            case 8:
            b = 1;
            break;
        }
        key.i = G998_GetModelInstanceID(m8, mc4, mc0, b, 0, 0, 0);
        if (!g998_b46768)
        {
        }
        else
        {
            G998_Res* res;
            if (g998_b46768->Get(&key, 0x9ad0e7e3, &res, 0, 0))
            {
                if (mbc)
                {
                    G998_Model* m = mbc;
                    mbc = 0;
                    m->Release();
                }
                res->Make(0, &mbc);
                if (mbc)
                {
                    SetModelPosition();
                    mbc->SetOcc(m8);
                    G998_City* c = g998_b43dd8;
                    G998_Xf xf;
                    mbc->GetXf(&xf);
                    xf.SetRotation(0.0, -c->f1c, 0.0);
                    mbc->SetXf(&xf);
                }
                res->Release();
                return false;
            }
        }
        return false;
    }
    else
    {
        return false;
    }
}
#pragma code_seg()
// submitted: draft4-c; model claude-opus-5-5
// improves: 0064AD90
