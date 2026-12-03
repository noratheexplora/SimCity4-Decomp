// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4Tank_00a9b8b0_VT_0054C880 {        // vtable 00a9b8b0, 25 slots (OpenSC4 ABI tables)
    virtual int slot0_0054C880(int, int);   // +0x0
    virtual int slot1_0054C880();   // +0x4
    virtual int slot2_0054C880();   // +0x8
    virtual int HasProperty_0054C880(int);   // +0xc
    virtual int GetPropertyList_0054C880(int);   // +0x10
    virtual int GetProperty_0054C880(int, int, int);   // +0x14
    virtual int GetProperty_6_0054C880(int, int, int);   // +0x18
    virtual int GetProperty_7_0054C880(int, int);   // +0x1c
    virtual int GetProperty_8_0054C880(int, int);   // +0x20
    virtual int GetProperty_9_0054C880(int);   // +0x24
    virtual int AddProperty_0054C880(int, int, int, int);   // +0x28
    virtual int AddProperty_11_0054C880(int, int, int);   // +0x2c
    virtual int AddProperty_12_0054C880(int, int, int);   // +0x30
    virtual int AddProperty_13_0054C880(int, int, int);   // +0x34
    virtual int AddProperty_14_0054C880(int, int, int);   // +0x38
    virtual int AddProperty_15_0054C880(int, int);   // +0x3c
    virtual int CopyAddProperty_0054C880(int, int);   // +0x40
    virtual int RemoveProperty_0054C880(int, int);   // +0x44
    virtual int RemoveAllProperties_0054C880(int);   // +0x48
    virtual int EnumProperties_0054C880(int, int, int);   // +0x4c
    virtual int EnumProperties_20_0054C880(int, int);   // +0x50
    virtual int CompactProperties_0054C880();   // +0x54
    virtual int slot22_0054C880(int);   // +0x58
    virtual int slot23_0054C880(int);   // +0x5c
    virtual int slot24_0054C880(int);   // +0x60
};
struct cSC4Tank_00a9b914_VT_0054C880 {        // vtable 00a9b914, 6 slots (OpenSC4 ABI tables)
    virtual int slot0_0054C880(int, int);   // +0x0
    virtual int slot1_0054C880();   // +0x4
    virtual int slot2_0054C880();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cSC4Tank_00a9b930_VT_0054C880 {        // vtable 00a9b930, 34 slots (OpenSC4 ABI tables)
    virtual int slot0_0054C880(int, int);   // +0x0
    virtual int slot1_0054C880();   // +0x4
    virtual int slot2_0054C880();   // +0x8
    virtual int slot3_0054C880();   // +0xc
    virtual int slot4_0054C880();   // +0x10
    virtual int IsInitialized();   // +0x14
    virtual int AsIGZPersistDBSegment_0054C880();   // +0x18
    virtual int GetTractCountZ_0054C880();   // +0x1c
    virtual int slot8_0054C880(int);   // +0x20
    virtual int slot9_0054C880(int);   // +0x24
    virtual int GetBoundingBox_0054C880(int, int);   // +0x28
    virtual int GetBoundingCityCells_0054C880(int);   // +0x2c
    virtual int SetRemovalFlags_0054C880(int);   // +0x30
    virtual int UnsetRemovalFlags_0054C880(int);   // +0x34
    virtual int CanRemove_0054C880(int);   // +0x38
    virtual int slot15_0054C880(int, int);   // +0x3c
    virtual int GetHighlight_0054C880();   // +0x40
    virtual int SetHighlight_0054C880(int, int);   // +0x44
    virtual int SetVisibility_0054C880(int, int);   // +0x48
    virtual int GetAirPollutingTrafficMap__shared_folded_getter__mov_eax__ecx_30h___0054C880();   // +0x4c
    virtual int GetOrCreatePlaceableObject_0054C880();   // +0x50
    virtual int SetPlaceableObject_0054C880(int);   // +0x54
    virtual int IsOccupantGroup_0054C880(int);   // +0x58
    virtual int AddOccupantGroup_0054C880(int);   // +0x5c
    virtual int GetOccupantGroups_0054C880(int);   // +0x60
    virtual int GetOccupantManagerBBox_0054C880(int);   // +0x64
    virtual int SetOccupantManagerBBox_0054C880(int);   // +0x68
    virtual int CanHandleOccupant_0054C880(int);   // +0x6c
    virtual int DebugDumpEdgeTypes_0054C880(int);   // +0x70
    virtual int SetFlag(int);   // +0x74
    virtual int SetAllFlags_0054C880(int);   // +0x78
    virtual int ClearFlag_0054C880(int);   // +0x7c
    virtual int IsFlagSet_0054C880(int);   // +0x80
    virtual int GetFlags_0054C880();   // +0x84
};
// ---- end generated types ----
//@@block 0054C880
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct Unk_0054C880 { V1 virtual void AddRef(); virtual void Release(); };
struct Sub4_0054C880 { V4 V1 virtual char V5(); };
struct RZStr_0054C880 { void* vt; char* b; char* e; char* c; int rc; void* FUN_00408480(const char*); };
struct Eff_0054C880 { V1 virtual void AddRef(); virtual void Release(); };
struct Sys368_0054C880 { V1 V1 virtual void Init(void*); V1 V1 virtual void Shut(); V1 V1 V1 virtual Eff_0054C880* Make(RZStr_0054C880*, RZStr_0054C880*); };
struct Ref_0054C880 { void* FUN_004201d0(void*); };
void __cdecl FUN_0090cf63_0054C880(void*);
extern void* PTR_FUN_00a80810_0054C880;
__forceinline void RelInst_0054C880(void* p)
{
    char* c = (char*)p;
    Unk_0054C880* u = (Unk_0054C880*)(c + 4 + (*(int**)(c + 4))[1]);
    u->Release();
}
struct Tank_0054C880 {
    V64 V16 V16 V1 V1 V1 virtual void V99(int, void**);
    V64 V16 V4 V4 V1 V1 V1 V1 virtual void V_dummy_0054C880();
    char Init();
};
struct PV_0054C880 { void** vb; void** ve; void** vc; unsigned size() const { return ve - vb; } void*& operator[](unsigned n) { return vb[n]; } };
struct TankF_0054C880 {
    char p0[0x3c]; char x3c; char p3d[0xd3]; PV_0054C880 v110;
    char p11c[0x224]; char x340; char p341[0xb]; float x34c; float x350; float x354;
    char x358; char x359; char p35a[2]; void* x35c; void* x360; Eff_0054C880* x364;
};
struct TankB_0054C880 { void FUN_0055b9b0(); };
struct VBq_0054C880 { int x; };
struct VDq_0054C880 : virtual VBq_0054C880 { virtual void f(); };
#pragma code_seg(".text$0054C880")
typedef void (Tank_0054C880::*TankFn)();
struct TankV_0054C880 { V64 V16 V16 V1 V1 V1 virtual void V99(int, void**);  V64 V16 V4 V4 V4 virtual void V192(); V1 V1 virtual void V195(); };
char Tank_0054C880::Init()
{
    TankF_0054C880* t = (TankF_0054C880*)this;
    TankV_0054C880* tv = (TankV_0054C880*)this;
    if (!((Sub4_0054C880*)((char*)this + 4))->V5())
    {
        ((TankB_0054C880*)this)->FUN_0055b9b0();
        char a, b;
        if (t->x3c && (a = t->x358) != -1 && (b = t->x359) != -1)
        {
            if (a != b && a > 0 && b > 0 && (unsigned)a < t->v110.size() && (unsigned)b < t->v110.size())
            {
                ((Ref_0054C880*)&t->x35c)->FUN_004201d0(t->v110[a]);
                ((Ref_0054C880*)&t->x360)->FUN_004201d0(t->v110[t->x359]);
            }
        }
        else
        {
            void* p = t->x35c;
            if (p)
            {
                t->x35c = 0;
                RelInst_0054C880(p);
            }
            tv->V99(1, &t->x35c);
            p = t->x360;
            if (p)
            {
                t->x360 = 0;
                RelInst_0054C880(p);
            }
            tv->V99(2, &t->x360);
        }
        VDq_0054C880* q = (VDq_0054C880*)t->x360;
        t->x350 = 0.2f;
        t->x34c = 0;
        t->x354 = 65.0f;
        t->x340 = 0;
        VBq_0054C880* qb = q;
        Sys368_0054C880* sys = (Sys368_0054C880*)((char*)this + 0x368);
        sys->Init(qb);
        RZStr_0054C880 s1;
        RZStr_0054C880 s2;
        s1.FUN_00408480("tankshot");
        s2.FUN_00408480("fx_00_tankshot");
        Eff_0054C880* r = sys->Make(&s2, &s1);
        Eff_0054C880* old = t->x364;
        if (r != old)
        {
            if (r)
                r->AddRef();
            t->x364 = r;
            if (old)
                old->Release();
        }
        s2.vt = &PTR_FUN_00a80810_0054C880;
        if (s2.b)
            FUN_0090cf63_0054C880(s2.b);
        s1.vt = &PTR_FUN_00a80810_0054C880;
        if (s1.b)
            FUN_0090cf63_0054C880(s1.b);
        sys->Shut();
        tv->V192();
        tv->V195();
    }
    return 1;
}
#pragma code_seg()
























