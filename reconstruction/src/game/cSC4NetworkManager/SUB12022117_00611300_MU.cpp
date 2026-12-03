// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4NetworkManager_VT_00611300 {        // vtable 00aa7ad0, 25 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetNetworkTool_00611300(int, int);   // +0x14
    virtual int DestroyNetworkOccupants_00611300(int);   // +0x18
    virtual int QueueRemovals_00611300(int);   // +0x1c
    virtual int RemoveOrReplaceOccupant_00611300(int, int, int);   // +0x20
    virtual int IsOccupantSubwayStation_00611300(int);   // +0x24
    virtual int FindPipeOccupant_00611300(int, int, int);   // +0x28
    virtual int FindPipeConnectionOccupant_00611300(int, int, int);   // +0x2c
    virtual int GetAllIntersectionPieces_00611300(int, int, int, int);   // +0x30
    virtual int MapPreviewTexture_00611300(int, int);   // +0x34
    virtual int MapShadowTexture_00611300(int, int, int, int);   // +0x38
    virtual int MapPath_00611300(int);   // +0x3c
    virtual int RegisterConstructionCrew_00611300(int);   // +0x40
    virtual int UnregisterConstructionCrew_00611300(int);   // +0x44
    virtual int GetWaterOccupantFilter_00611300();   // +0x48
    virtual int GetSubwayOccupantFilter_00611300();   // +0x4c
    virtual int CreateConnectionNode(int, int, int, int, int, int, int);   // +0x50
    virtual int AutoconnectLotNodes_00611300(int, int);   // +0x54
    virtual int GetEnglishNetworkName_00611300(int);   // +0x58
    virtual int AddToRetrofitList_00611300(int);   // +0x5c
    virtual int slot24_00611300(int);   // +0x60
};
struct cIGZMessageTarget2_NetworkManager__VT_00611300 {        // interface of cSC4NetworkManager, 4 slots (OpenSC4 ABI tables)
    virtual int QueryInterface_thunk__this_4__00611300(int, int);   // +0x0
    virtual int AddRef_thunk_00611300();   // +0x4
    virtual int Release_thunk_00611300();   // +0x8
    virtual int DoMessage(int);   // +0xc
};
struct cIGZSerializable_NetworkManager__VT_00611300 {        // interface of cSC4NetworkManager, 6 slots (OpenSC4 ABI tables)
    virtual int QueryInterface_thunk__this_8__00611300(int, int);   // +0x0
    virtual int AddRef_thunk_00611300();   // +0x4
    virtual int Release_thunk_00611300();   // +0x8
    virtual int Write_cIGZOStream___00611300(int);   // +0xc
    virtual int Read_cIGZIStream___00611300(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cISC4NetworkManager_VT_00611300 {        // interface of cSC4NetworkManager, 25 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetNetworkTool_int32_type__bool_unique__00611300(int, int);   // +0x14
    virtual int DestroyNetworkOccupants_cSC4List_00611300(int);   // +0x18
    virtual int QueueRemovals_bool__00611300(int);   // +0x1c
    virtual int RemoveOrReplaceOccupant_cISC4NetworkTool___cISC4Occupant___bool__replaced__00611300(int, int, int);   // +0x20
    virtual int IsOccupantSubwayStation_00611300(int);   // +0x24
    virtual int FindPipeOccupant_00611300(int, int, int);   // +0x28
    virtual int FindPipeConnectionOccupant_00611300(int, int, int);   // +0x2c
    virtual int GetAllIntersectionPieces_00611300(int, int, int, int);   // +0x30
    virtual int MapPreviewTexture_00611300(int, int);   // +0x34
    virtual int MapShadowTexture_00611300(int, int, int, int);   // +0x38
    virtual int MapPath_00611300(int);   // +0x3c
    virtual int RegisterConstructionCrew_crew___00611300(int);   // +0x40
    virtual int UnregisterConstructionCrew_00611300(int);   // +0x44
    virtual int GetWaterOccupantFilter_00611300();   // +0x48
    virtual int GetSubwayOccupantFilter_00611300();   // +0x4c
    virtual int CreateConnectionNode_occ___out__int32_type__point__p__uint32_edgesA__uint32_edgesB__uint32_pathOverride__uint8__00611300(int, int, int, int, int, int, int);   // +0x50
    virtual int AutoconnectLotNodes_cISC4Lot___nodes___00611300(int, int);   // +0x54
    virtual int GetEnglishNetworkName_int32_type__00611300(int);   // +0x58
    virtual int AddToRetrofitList_cISC4NetworkOccupant___00611300(int);   // +0x5c
    virtual int slot24_00611300(int);   // +0x60
};
// ---- end generated types ----
//@@block 00611300
#ifndef VP_
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
#endif
struct Cell611_00611300 { int x, z; };
struct Q4_611_00611300 { float a, b, c, d; };
struct T2_611_00611300 { float a, b, c; };
struct Tool611_00611300 {
    V1 V1 V1 virtual void s3(); virtual void s4(); V1 V1 V1 virtual void s8(int, int, int, int, int);
    V64 V1 virtual float s74(float);
};
struct Node611_00611300 {
    virtual bool QI(unsigned iid, void **out); virtual void AddRef(); virtual void Release();
};
struct Flt611_00611300 {
    virtual void s0_00611300(); virtual void AddRef(); virtual void Release();
    Flt611_00611300 *FUN_0061f530(unsigned mask);
};
struct NI611_00611300 {
    virtual void s0_00611300(); virtual void s1(); virtual void Release();
    V4 V1 V1 V1 virtual void s10(unsigned); virtual void s11(unsigned);
    V1 V1 virtual void s14(int, int); V1 virtual void s16(int);
    V1 V1 V1 virtual void s20(int); V1 V1 virtual int s23(int);
    V4 V1 V1 virtual void s30(int); V4 V1 virtual void s36(Q4_611_00611300 *);
};
struct NNM611_00611300 { V16 V16 virtual bool s32(Node611_00611300 **out, int x, int z, Flt611_00611300 *f); };
extern NNM611_00611300 *DAT_00b43d0c_00611300;
struct O3_611_00611300 { V4 V4 virtual void s8(T2_611_00611300 *); };
struct O2_611_00611300 { V1 V1 V1 virtual O3_611_00611300 *s3(); };
struct Occ611_00611300 { V16 V16 V16 virtual O2_611_00611300 *s48(); };
struct OM611_00611300 { V4 V1 V1 virtual Occ611_00611300 *s6(int, int, int); };
extern OM611_00611300 *DAT_00b43d08_00611300;
extern unsigned DAT_00aa79e4_00611300[];
void *FUN_005e55e0_00611300(unsigned);
struct NM611_00611300 {
    V4 V1 virtual Tool611_00611300 *s5_00611300(int type, int);
    char CreateConnectionNode(Node611_00611300 **out, int type, Cell611_00611300 *c, int a4, int a5, int a6, int a7);
};
#pragma code_seg(".text$00611300")
char NM611_00611300::CreateConnectionNode(Node611_00611300 **out, int type, Cell611_00611300 *c, int a4, int a5, int a6, int a7)
{
    Tool611_00611300 *t = s5_00611300(type, 0);
    t->s3();
    t->s8(c->x, c->z, 0x100, 0, type);
    t->s4();
    Node611_00611300 *node = 0;
    void *mem = FUN_005e55e0_00611300(0x10);
    Flt611_00611300 *f = mem ? ((Flt611_00611300 *)mem)->FUN_0061f530(DAT_00aa79e4_00611300[type]) : 0;
    if (f) f->AddRef();
    NNM611_00611300 *nm = DAT_00b43d0c_00611300;
    char r = 0;
    if (node) { Node611_00611300 *tmp = node; node = 0; tmp->Release(); }
    if (nm->s32(&node, c->x, c->z, f)) {
        NI611_00611300 *ni = 0;
        if (node->QI(0xa821ef94, (void **)&ni)) {
            Occ611_00611300 *o = DAT_00b43d08_00611300->s6(c->x, c->z, 0);
            if (o) {
                O2_611_00611300 *o2 = o->s48();
                if (o2) {
                    T2_611_00611300 tmp;
                    o2->s3()->s8(&tmp);
                    float tb = tmp.b;
                    float h = s5_00611300(type, 0)->s74(tb);
                    Q4_611_00611300 q;
                    q.a = h; q.b = h; q.c = h; q.d = h;
                    ni->s36(&q);
                }
            }
            if (a6) {
                ni->s16(a6);
                NI611_00611300 *n2 = ni;
                n2->s30(n2->s23(a7));
            }
            ni->s10(0x200000);
            ni->s10(0x8000000);
            ni->s11(0x2000000);
            ni->s11(0x4000000);
            ni->s20(0);
            ni->s14(a4, a5);
            *out = node;
            node->AddRef();
            r = 1;
        }
        if (ni) ni->Release();
    }
    if (f) f->Release();
    if (node) node->Release();
    return r;
}
#pragma code_seg()













// submitted: exp-a; model claude-opus-5-5
