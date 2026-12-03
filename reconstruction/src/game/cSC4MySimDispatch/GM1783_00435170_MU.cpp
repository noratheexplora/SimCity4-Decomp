// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4MySimDispatch_VT_00435170 {        // vtable 00a857a4, 6 slots (OpenSC4 ABI tables)
    virtual int slot0_00435170(int, int);   // +0x0
    virtual int slot1_00435170();   // +0x4
    virtual int slot2_00435170();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
// ---- end generated types ----
//@@block 00435170
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
typedef unsigned int uint;
struct Triple_00435170 { int a, b, c; };
struct MapNode_00435170 { int col; MapNode_00435170 *par, *l, *r; long key; Triple_00435170 v; };
struct It { MapNode_00435170* n; It() {} It(const It& o) : n(o.n) {} };
struct Map_00435170 { MapNode_00435170* hdr; It find(const long&); };
struct V3f_00435170 { float x, y, z; };
struct Loc_00435170 { int a; float m60, m64; bool IsValid(); };
struct IProps_00435170 { V4 V1 V1 virtual void* Get(); };
struct IAuto_00435170 { virtual int QI_00435170(int, int); virtual int AddRef(); virtual int Release(); V1 V1 virtual IProps_00435170* GetProps(); };
struct IAutoMgr_00435170 { V4 V4 V4 V1 V1 V1 virtual IAuto_00435170* Create(int, V3f_00435170*, uint, Triple_00435170*, void*, int, int); };
struct MP_00435170 { IAutoMgr_00435170* mgr; int type; };
void __cdecl FUN_005fe210_00435170(void*, uint, int);
struct Dispatch_00435170 {
    char p00[8]; char m08[0x5c - 8]; Loc_00435170 m5c; char p68[0x150 - 0x68]; Map_00435170 m150;
    void getAutoGroupAndModelType_00435170(int, int*, uint*);
    unsigned __int64 pickAutomataManager_00435170(int);
    bool createAutomaton(int a, IAuto_00435170** out, int a3, int a4);
};
#pragma code_seg(".text$00435170")
bool Dispatch_00435170::createAutomaton(int a, IAuto_00435170** out, int a3, int a4)
{
    Triple_00435170 L1;
    L1.a = 0;
    L1.b = 0;
    L1.c = 0;
    int type = 0;
    long key;
    {
        uint group = (uint)-1;
        getAutoGroupAndModelType_00435170(a, &type, &group);
        key = group;
    }
    int va, vb, vc;
    {
        It it = m150.find(key);
        if (it.n != m150.hdr)
        {
            va = it.n->v.a;
            vb = it.n->v.b;
            vc = it.n->v.c;
        }
        else
        {
            va = 0;
            vb = 0;
            vc = 0;
        }
    }
    L1.a = va;
    L1.b = vb;
    L1.c = vc;
    V3f_00435170 L2;
    L2.x = m5c.m60;
    L2.y = 0.0f;
    L2.z = m5c.m64;
    if (!m5c.IsValid())
    {
        L2.x = 0.0f;
        L2.z = 0.0f;
    }
    unsigned __int64 mp = pickAutomataManager_00435170(type);
    IAuto_00435170 *held = 0;
    IAuto_00435170 *r = ((IAutoMgr_00435170 *)(uint)mp)->Create((int)(mp >> 32), &L2, 0x214042, &L1, m08, 0xff, 0);
    if (r)
    {
        r->AddRef();
        *out = r;
        held = r;
        r->AddRef();
        FUN_005fe210_00435170(r->GetProps()->Get(), 0x1bc42c49, 1);
    }
    bool ok = *out != 0;
    if (held)
        held->Release();
    return ok;
}
#pragma code_seg()
