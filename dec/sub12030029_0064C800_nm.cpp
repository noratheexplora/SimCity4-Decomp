// s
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
//@@block 0064C800
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
extern "C" double sqrt(double);
#pragma intrinsic(sqrt)
struct Vec3 {
    float x, y, z;
    __forceinline Vec3() {}
    __forceinline Vec3(const Vec3 &o) : x(o.x), y(o.y), z(o.z) {}
    __forceinline Vec3 &operator=(const Vec3 &o) { x = o.x; y = o.y; z = o.z; return *this; }
    __forceinline Vec3(const float &a, const float &b, const float &c) : x(a), y(b), z(c) {}
    __forceinline void Set(const float &a, const float &b, const float &c) { x = a; y = b; z = c; }
};
__forceinline Vec3 Mul64(const Vec3 &a, const Vec3 &b) { return Vec3(a.x * b.x, a.y * b.y, a.z * b.z); }
struct Col4 { Vec3 c; float a; };
struct DCtx {
    char p0[0x14]; int i14; int i18; char p1c[0x54 - 0x1c]; Col4 *colors;
    void SetRenderState(void *rs);
    void ResetModelViewTransform();
    void SetShade(const Vec3 *c);
    void SetTexFiltering(int a, int b, int c);
    int SetTexWrapModes(int a, int b, int c);
    void SetTexture(int tex, int stage);
    void DrawPrims(int type, int fmt, int count, struct Vert64 *v);
    void ResetShade();
};
struct Vert64 { Vec3 p; float n[3]; };
struct VArr { Vert64 *b, *e, *cap; __forceinline int size() const { return e - b; } __forceinline Vert64 *begin() { return b; } };
struct PModel { V4 V4 V4 virtual void Draw(DCtx *ctx, int f); V1 V1 V1 virtual void SetXf(void *x); };
struct PPOcc {
    V16 V1 V1 virtual void Setup(DCtx *ctx);
    char p4[0x54 - 4]; char x54; unsigned char idx55; char p56[0xbc - 0x56];
    PModel *model; int c0; int c4; char pc8[0xe8 - 0xc8]; VArr floor; VArr walls[2];
    bool LoadModel();
    void CreateFloor();
    void CreateWalls();
    void DrawPowerlines(DCtx *ctx);
};
struct IRend { V16 V4 V1 V1 virtual void Xform(Vec3 *out, const Vec3 *n, const Vec3 *p); };
struct IRendMgr { V4 V4 V1 virtual IRend *Get(); };
struct HNode { HNode *next; unsigned key; int **val; };
struct HTab { int hf; HNode **b; HNode **e; };
struct HIt { HNode *n; HTab *t; };
extern HTab DAT_00b46784;
extern int DAT_00b0c0a8;
extern Vec3 DAT_00b0c0b0;
extern float DAT_00b0c0ac;
extern float DAT_00b46778;
extern int DAT_00b4677c;
extern IRendMgr *DAT_00b43dd0;
void __cdecl GetNormalToTriangle(Vec3 *a, Vec3 *b, Vec3 *c, Vec3 *n);
__forceinline HNode *HFindN(unsigned k)
{
    HNode **b = DAT_00b46784.b;
    HNode *n = b[k % (unsigned)(DAT_00b46784.e - b)];
    while (n && n->key != k) n = n->next;
    return n;
}
__forceinline HIt HFind(unsigned k)
{
    HIt it;
    HNode **b = DAT_00b46784.b;
    HNode *n = b[k % (unsigned)(DAT_00b46784.e - b)];
    while (n && n->key != k) n = n->next;
    it.n = n;
    it.t = &DAT_00b46784;
    return it;
}
__forceinline void Norm(Vec3 &v)
{
    float s = DAT_00b0c0ac / (float)sqrt(v.z * v.z + v.y * v.y + v.x * v.x);
    v.x *= s; v.y *= s; v.z *= s;
}
struct PPDraw { int Draw(DCtx *ctx, bool lit); };
#pragma code_seg(".text$0064C800")
#define OCC ((PPOcc *)((char *)this - 0x120))
int PPDraw::Draw(DCtx *ctx, bool lit)
{
    if (!OCC->model)
    {
        OCC->LoadModel();
        OCC->CreateFloor();
        OCC->CreateWalls();
    }
    Vec3 col;
    if (lit)
    {
        col = ctx->colors[OCC->idx55].c;
    }
    else
    {
        col = DAT_00b0c0b0;
    }
    if (DAT_00b0c0a8 != ctx->i14 || OCC->c4 != ctx->i14 || OCC->c0 != ctx->i18)
    {
        OCC->Setup(ctx);
    }
    PModel *m = OCC->model;
    if (m)
    {
        m->SetXf(&OCC->x54);
        OCC->model->Draw(ctx, 0);
    }
    ctx->SetRenderState(&DAT_00b4677c);
    ctx->ResetModelViewTransform();
    Vec3 n(DAT_00b46778, DAT_00b46778, DAT_00b46778);
    Vec3 tri[3];
    Vert64 *v = OCC->floor.b;
    tri[0].Set(v[0].p.x, v[0].p.y, v[0].p.z);
    tri[1].Set(v[1].p.x, v[1].p.y, v[1].p.z);
    tri[2].Set(v[2].p.x, v[2].p.y, v[2].p.z);
    GetNormalToTriangle(&tri[0], &tri[1], &tri[2], &n);
    Norm(n);
    IRend *r = DAT_00b43dd0->Get();
    Vec3 lt;
    r->Xform(&lt, &n, &tri[0]);
    ctx->SetShade(&Mul64(col, lt));
    HNode *n1 = HFindN(0x912220e);
    ctx->SetTexFiltering(1, 1, 0);
    ctx->SetTexWrapModes(2, 2, 0);
    ctx->SetTexture(**n1->val, 0);
    ctx->DrawPrims(6, 10, OCC->floor.size(), OCC->floor.b);
    ctx->ResetShade();
    HIt it = HFind(0x8080004);
    ctx->SetTexFiltering(1, 1, 0);
    ctx->SetTexWrapModes(3, 3, 0);
    ctx->SetTexture(**it.n->val, 0);
    VArr *w = OCC->walls;
    int k = 2;
    do
    {
        Vert64 *wv = w->b;
        tri[0].Set(wv[0].p.x, wv[0].p.y, wv[0].p.z);
        tri[1].Set(wv[1].p.x, wv[1].p.y, wv[1].p.z);
        tri[2].Set(wv[2].p.x, wv[2].p.y, wv[2].p.z);
        GetNormalToTriangle(&tri[0], &tri[1], &tri[2], &n);
        Norm(n);
        Vec3 lt2;
        r->Xform(&lt2, &n, &tri[0]);
        ctx->SetShade(&Mul64(lt2, col));
        ctx->DrawPrims(6, 10, w->size(), w->b);
        w++;
    }
    while (--k);
    ctx->ResetShade();
    OCC->DrawPowerlines(ctx);
    return 1;
}
#undef OCC
#pragma code_seg()















// submitted: wave10-c; model claude-opus-5-5
// improves: 0064C800
