// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4ConstructionOccupant_00aa2138_VT_005D1300 {        // vtable 00aa2138, 25 slots (OpenSC4 ABI tables)
    virtual int slot0_005D1300(int, int);   // +0x0
    virtual int slot1_005D1300();   // +0x4
    virtual int slot2_005D1300();   // +0x8
    virtual int HasProperty_005D1300(int);   // +0xc
    virtual int GetPropertyList_005D1300(int);   // +0x10
    virtual int GetProperty_005D1300(int, int, int);   // +0x14
    virtual int GetProperty_6_005D1300(int, int, int);   // +0x18
    virtual int GetProperty_7_005D1300(int, int);   // +0x1c
    virtual int GetProperty_8_005D1300(int, int);   // +0x20
    virtual int GetProperty_9_005D1300(int);   // +0x24
    virtual int AddProperty_005D1300(int, int, int, int);   // +0x28
    virtual int AddProperty_11_005D1300(int, int, int);   // +0x2c
    virtual int AddProperty_12_005D1300(int, int, int);   // +0x30
    virtual int AddProperty_13_005D1300(int, int, int);   // +0x34
    virtual int AddProperty_14_005D1300(int, int, int);   // +0x38
    virtual int AddProperty_15_005D1300(int, int);   // +0x3c
    virtual int CopyAddProperty_005D1300(int, int);   // +0x40
    virtual int RemoveProperty_005D1300(int, int);   // +0x44
    virtual int RemoveAllProperties_005D1300(int);   // +0x48
    virtual int EnumProperties_005D1300(int, int, int);   // +0x4c
    virtual int EnumProperties_20_005D1300(int, int);   // +0x50
    virtual int CompactProperties_005D1300();   // +0x54
    virtual int slot22_005D1300(int);   // +0x58
    virtual int slot23_005D1300(int);   // +0x5c
    virtual int slot24_005D1300(int);   // +0x60
};
struct cSC4ConstructionOccupant_00aa219c_VT_005D1300 {        // vtable 00aa219c, 6 slots (OpenSC4 ABI tables)
    virtual int slot0_005D1300(int, int);   // +0x0
    virtual int slot1_005D1300();   // +0x4
    virtual int slot2_005D1300();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cSC4ConstructionOccupant_00aa21b8_VT_005D1300 {        // vtable 00aa21b8, 34 slots (OpenSC4 ABI tables)
    virtual int slot0_005D1300(int, int);   // +0x0
    virtual int slot1_005D1300();   // +0x4
    virtual int slot2_005D1300();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int IsInitialized();   // +0x14
    virtual int AsIGZPersistDBSegment_005D1300();   // +0x18
    virtual int GetTractCountZ_005D1300();   // +0x1c
    virtual int GetPosition_005D1300(int);   // +0x20
    virtual int DebugDumpEdgeTypes_005D1300(int);   // +0x24
    virtual int GetBoundingBox_005D1300(int, int);   // +0x28
    virtual int GetBoundingCityCells_005D1300(int);   // +0x2c
    virtual int SetRemovalFlags_005D1300(int);   // +0x30
    virtual int UnsetRemovalFlags_005D1300(int);   // +0x34
    virtual int CanRemove_005D1300(int);   // +0x38
    virtual int slot15_005D1300(int, int);   // +0x3c
    virtual int GetHighlight_005D1300();   // +0x40
    virtual int SetHighlight_005D1300(int, int);   // +0x44
    virtual int SetVisibility_005D1300(int, int);   // +0x48
    virtual int GetAirPollutingTrafficMap__shared_folded_getter__mov_eax__ecx_30h___005D1300();   // +0x4c
    virtual int GetOrCreatePlaceableObject_005D1300();   // +0x50
    virtual int SetPlaceableObject_005D1300(int);   // +0x54
    virtual int IsOccupantGroup_005D1300(int);   // +0x58
    virtual int AddOccupantGroup_005D1300(int);   // +0x5c
    virtual int GetOccupantGroups_005D1300(int);   // +0x60
    virtual int GetOccupantManagerBBox_005D1300(int);   // +0x64
    virtual int SetOccupantManagerBBox_005D1300(int);   // +0x68
    virtual int CanHandleOccupant_005D1300(int);   // +0x6c
    virtual int DebugDumpEdgeTypes_28_005D1300(int);   // +0x70
    virtual int SetFlag(int);   // +0x74
    virtual int SetAllFlags_005D1300(int);   // +0x78
    virtual int ClearFlag_005D1300(int);   // +0x7c
    virtual int IsFlagSet_005D1300(int);   // +0x80
    virtual int GetFlags_005D1300();   // +0x84
};
struct cSC4ConstructionOccupant_00aa2250_VT_005D1300 {        // vtable 00aa2250, 5 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int AsIGZPersistDBSegment_005D1300();   // +0xc
    virtual int SetLot_005D1300(int);   // +0x10
};
struct cIGZSerializable_ConstructionOccupant__VT_005D1300 {        // interface of cSC4ConstructionOccupant, 6 slots (OpenSC4 ABI tables)
    virtual int slot0_005D1300(int, int);   // +0x0
    virtual int slot1_005D1300();   // +0x4
    virtual int slot2_005D1300();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
// ---- end generated types ----
#include <vector>
struct P267_004FBA20_005D1300;
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct B0_005D1300 { virtual void b0_005D1300(); };
struct B4_005D1300 { virtual void b4_005D1300(); };
struct Occ8_005D1300 { V4 V1 virtual bool IsInit_005D1300(); V16 V1 virtual void SetFlag(int); virtual bool Init(); };
struct MsgServ_005D1300 { V4 V1 virtual bool AddNotification(B4_005D1300*, unsigned); };
extern MsgServ_005D1300* g_msgServ_005D1300;
MsgServ_005D1300* SL_ATM_005D1300();
extern char g_staticInitDone_005D1300;
typedef std::vector<P267_004FBA20_005D1300*> TexVec_005D1300;
struct RKey_005D1300 { unsigned type, group, inst; };
struct TexFactory_005D1300 { V4 V1 V1 virtual void Get(const RKey_005D1300&, P267_004FBA20_005D1300**); };
struct SvcMgr_005D1300 { V4 V1 virtual bool GetSvc(unsigned, unsigned, void**); };
SvcMgr_005D1300* RZGetSvcMgr_005D1300();
struct TexSvcPtr_005D1300 {
  TexFactory_005D1300* p;
  __forceinline TexSvcPtr_005D1300() { p = 0; SvcMgr_005D1300* m = RZGetSvcMgr_005D1300(); if (m) m->GetSvc(0x1ac0e11a, 0xfac0e219, (void**)&p); }
  ~TexSvcPtr_005D1300();
  TexFactory_005D1300* operator->() { return p; }
};
struct RenderState_005D1300 { void Pack(int, int, int, int, int, int, int, int, int, int, int, float, int, int); };
extern unsigned g_texBase_005D1300[6];
struct TexVecPod_005D1300 { P267_004FBA20_005D1300** b; P267_004FBA20_005D1300** e; P267_004FBA20_005D1300** c; };
struct TexVecVec_005D1300 {
  TexVec_005D1300* b; TexVec_005D1300* e; TexVec_005D1300* c;
  bool empty() const { return b == e; }
  TexVec_005D1300& operator[](int i) { return b[i]; }
  void resize(unsigned n, const TexVecPod_005D1300& x);
};
struct CO_005D1300 : B0_005D1300, B4_005D1300, Occ8_005D1300 {
  char pad[0xf8 - 0xc];
  RenderState_005D1300 rs;
  char pad2[0x118 - 0xf9];
  TexVecVec_005D1300 tex;
  bool Init();
  void StaticInit_005D1300();
};
//@@block 005D1300
#pragma code_seg(".text$005D1300")


bool CO_005D1300::Init()
{
    if (!IsInit_005D1300())
    {
        Occ8_005D1300::Init();
        if (!g_staticInitDone_005D1300)
        {
            StaticInit_005D1300();
        }
        g_msgServ_005D1300->AddNotification(this, 0x66956814);
        g_msgServ_005D1300->AddNotification(this, 0xa6b79602);
        g_msgServ_005D1300->AddNotification(this, 0x6cdb65b);
        g_msgServ_005D1300->AddNotification(this, 0x26d31ec1);
        SL_ATM_005D1300()->AddNotification(this, 0x80);
        if (tex.empty())
        {
            {
            TexVecPod_005D1300 empty;
            empty.b = 0; empty.e = 0; empty.c = 0;
            tex.resize(6, empty);
            }
            for (int i = 0; i < 6; i++)
                tex[i].resize(5);
            TexSvcPtr_005D1300 sp;
            for (int k = 0; k < 6; k++)
            {
                for (int j = 0; j < 5; j++)
                {
                    RKey_005D1300 key;
                    key.type = 0x7ab50e44;
                    key.group = 0x1abe787d;
                    key.inst = g_texBase_005D1300[k] + j;
                    sp->Get(key, &tex[k][j]);
                }
            }
        }
        rs.Pack(1, 1, 1, 0, 1, 1, 0, 3, 4, 5, -1, -1.0f, 1, -1);
        SetFlag(0x5007);
    }
    return true;
}





// submitted: wave20-d; model claude-opus-5-5
