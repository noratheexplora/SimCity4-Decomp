// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4ViewInputControlPlaceLot_00a90728_VT {        // vtable 00a90728, 4 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int DoMessage(int);   // +0xc
};
struct cSC4ViewInputControlPlaceLot_00a90738_VT {        // vtable 00a90738, 30 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetLua();   // +0x14
    virtual int Initialize(int);   // +0x18
    virtual int GetInstanceID();   // +0x1c
    virtual int SetCursor(int);   // +0x20
    virtual int SetCursor_9(int);   // +0x24
    virtual int SetWindow(int);   // +0x28
    virtual int OnMouseExit();   // +0x2c
    virtual int operator_new();   // +0x30
    virtual int CanHandleOccupant(int);   // +0x34
    virtual int OnKeyDown(int, int);   // +0x38
    virtual int DoWinProcMessage(int, int);   // +0x3c
    virtual int OnMouseDownL(int, int, int);   // +0x40
    virtual int CreateMaterialVariant(int, int, int);   // +0x44
    virtual int CreateMaterialVariant_18(int, int, int);   // +0x48
    virtual int CreateMaterialVariant_19(int, int, int);   // +0x4c
    virtual int OnMouseMove(int, int, int);   // +0x50
    virtual int Pick(int, int, int, int);   // +0x54
    virtual int OnMouseExit_22();   // +0x58
    virtual int slot23();   // +0x5c
    virtual int slot24();   // +0x60
    virtual int AmCapturing();   // +0x64
    virtual int slot26(int);   // +0x68
    virtual int EndInput();   // +0x6c
    virtual int PlayResultSound(int);   // +0x70
    virtual int FinalRelease();   // +0x74
};
// ---- end generated types ----
//@@block 004C2090
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
typedef unsigned int uint;
struct Item { char type; char p1[15]; float x10, x14, x18, x1c; char p2[0x34 - 0x20]; };
struct Items { Item* b; Item* e; };
struct Site { V4 V1 V1 V1 virtual void Pos(int*, int*); V4 V4 V4 V1 V1 V1 virtual Items* Cons(); };
struct Mgr { V4 V4 virtual Site* Find(int); };
struct Terrain { V1 virtual void AddRef(); virtual void Release(); V64 V16 V4 V4 V4 virtual void ToCell(float, float, int*, int*); };
struct Glyph { V1 V1 virtual void Release(); virtual void Enable(int); virtual void Show(int); V4 V1 V1 V1 virtual void Set(int, void*, int); };
struct TexSvc { V4 V1 V1 V1 virtual void Get(const char*, Glyph**); };
struct GV { Glyph** b; Glyph** e; Glyph** c; void Erase(Glyph**, Glyph**); void Insert(Glyph**, uint, Glyph**); };
extern Terrain* g_b43cec;
extern TexSvc* g_b43d1c;
void LotBounds(int, int, int, int*, int*);
struct PlaceLot
{
    char p0[0x30]; int id30; char p34[8]; int v3c; char p40[0xc]; Mgr* mgr; char p50[0xe8 - 0x50];
    GV blueV; GV redV;
    char GetLotCenter(int, int, int, int*, int*, int*);
    void SetConstraintFeedback(int* arg);
};
#define BLOCK(VEC, COUNT, NAME) \
{ \
    float fx = it->x10; \
    float fz = it->x14; \
    int r[4]; int o[4]; float f[4]; \
    t->ToCell(it->x18 + 8.0f, it->x1c + 8.0f, &r[0], &r[1]); \
    t->ToCell(fx + 8.0f, fz + 8.0f, &r[2], &r[3]); \
    r[2]--; r[3]--; \
    LotBounds(v3c, s24, s30, r, o); \
    o[0] += cen[0]; \
    o[1] += cen[1]; \
    f[0] = (float)o[0]; \
    f[1] = (float)o[1]; \
    o[2] += cen[0]; \
    o[3] += cen[1]; \
    f[2] = (float)(o[2] + 1); \
    f[3] = (float)(o[3] + 1); \
    GV* v = &VEC; \
    if (COUNT >= (uint)(VEC.e - VEC.b)) \
    { \
        Glyph* zero = 0; \
        do \
        { \
            uint sz = (uint)(v->e - v->b) + 1; \
            if (sz < (uint)(v->e - v->b)) \
                v->Erase(v->b + sz, v->e); \
            else \
                v->Insert(v->e, sz - (uint)(v->e - v->b), &zero); \
            Glyph** bk = VEC.e - 1; \
            TexSvc* ts = g_b43d1c; \
            Glyph* old = *bk; \
            if (old) { *bk = 0; old->Release(); } \
            ts->Get(NAME, bk); \
        } while (COUNT >= (uint)(v->e - v->b)); \
    } \
    if (v->b[COUNT]) \
    { \
        v->b[COUNT]->Set(0xc, f, 4); \
        v->b[COUNT]->Enable(0); \
    } \
    ++COUNT; \
}
#pragma code_seg(".text$004C2090")
void PlaceLot::SetConstraintFeedback(int* arg)
{
    Site* site = mgr->Find(id30);
    if (site)
    {
        Items* cons = site->Cons();
        int o0, o1;
        int cen[2];
        uint blue = 0, red = 0;
        if (GetLotCenter(v3c, arg[0], arg[2], &o0, &o1, cen))
        {
            int s24, s30;
            site->Pos(&s24, &s30);
            Terrain* t = g_b43cec;
            if (t) t->AddRef();
            for (uint i = 0; i < (uint)(cons->e - cons->b); ++i)
            {
                Item* it = &cons->b[i];
                if (it->type == 5)
                    BLOCK(blueV, blue, "selection_blue")
                else if (it->type == 6)
                    BLOCK(redV, red, "selection_red")
            }
            if (t) t->Release();
        }
        for (uint a = blue; a < (uint)(blueV.e - blueV.b); ++a)
        {
            Glyph* g = blueV.b[a];
            if (g) g->Show(0);
        }
        for (uint c = red; c < (uint)(redV.e - redV.b); ++c)
        {
            Glyph* g = redV.b[c];
            if (g) g->Show(0);
        }
    }
}
#pragma code_seg()



