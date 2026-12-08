// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC43DRender_00abab38_VT {        // vtable 00abab38, 6 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cSC43DRender_00abab60_VT {        // vtable 00abab60, 76 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int SetMapScaleFactor(int);   // +0x14
    virtual int SetGraphicSystem(int);   // +0x18
    virtual int SetGDriver(int);   // +0x1c
    virtual int GetViewUtilities();   // +0x20
    virtual int GetLightingManager();   // +0x24
    virtual int GetDrawContext();   // +0x28
    virtual int GetViewportSize(int, int);   // +0x2c
    virtual int SetViewportSize(int, int);   // +0x30
    virtual int SetSubpixelImageBias(int, int);   // +0x34
    virtual int GetCamera();   // +0x38
    virtual int SetCamera(int);   // +0x3c
    virtual int GetCameraControl();   // +0x40
    virtual int SetCameraControl(int);   // +0x44
    virtual int GetProjectionMatrixEntries();   // +0x48
    virtual int GetProjectionMatrixEntries_19();   // +0x4c
    virtual int ForceFullRedraw();   // +0x50
    virtual int Draw();   // +0x54
    virtual int TakeSnapshot(int, int);   // +0x58
    virtual int TakeSnapshot_23(int, int);   // +0x5c
    virtual int Set3DCameraView();   // +0x60
    virtual int Set2DCameraView();   // +0x64
    virtual int SetUICameraView();   // +0x68
    virtual int IsModelInserted(int);   // +0x6c
    virtual int InsertModel(int);   // +0x70
    virtual int RemoveModel(int);   // +0x74
    virtual int MoveModel(int);   // +0x78
    virtual int ChangeModel(int, int);   // +0x7c
    virtual int AddViewObject(int, int, int);   // +0x80
    virtual int RemoveViewObject(int);   // +0x84
    virtual int FindViewObject(int);   // +0x88
    virtual int SetZoom(int);   // +0x8c
    virtual int ZoomIn();   // +0x90
    virtual int ZoomOut();   // +0x94
    virtual int SetRotation(int);   // +0x98
    virtual int RotateLeft();   // +0x9c
    virtual int RotateRight();   // +0xa0
    virtual int SetZoomAndRotation(int, int);   // +0xa4
    virtual int StartScreenShake(int, int);   // +0xa8
    virtual int StartScreenShake_43(int, int);   // +0xac
    virtual int StopScreenShake(int);   // +0xb0
    virtual int GetShakeOffsets(int, int);   // +0xb4
    virtual int SetViewportClearColor(int);   // +0xb8
    virtual int ClearViewport(int);   // +0xbc
    virtual int ClearViewportWithSolidColor(int, int, int);   // +0xc0
    virtual int DrawViewportRectangle(int, int, int, int);   // +0xc4
    virtual int DrawTexturedViewportRectangle(int, int, int, int, int);   // +0xc8
    virtual int EnableBackgroundPicture(int);   // +0xcc
    virtual int GetBackgroundPicture(int);   // +0xd0
    virtual int SetBackgroundPicture(int, int, int, int);   // +0xd4
    virtual int SetBackgroundPicture_54(int, int);   // +0xd8
    virtual int EnableTransparentBackground(int);   // +0xdc
    virtual int GetBackingStoreEnabled();   // +0xe0
    virtual int SetBackingStoreEnabled(int);   // +0xe4
    virtual int BorrowRenderSystem();   // +0xe8
    virtual int ReturnRenderSystem();   // +0xec
    virtual int PickTerrain(int, int, int, int, int);   // +0xf0
    virtual int PickTerrain_61(int, int, int, int, int);   // +0xf4
    virtual int PickTerrainAlways(int, int, int, int);   // +0xf8
    virtual int PickTerrainAlways_63(int, int, int, int);   // +0xfc
    virtual int Pick(int, int, int, int, int, int);   // +0x100
    virtual int Pick_65(int, int, int, int);   // +0x104
    virtual int CreateMaterialVariant(int, int, int);   // +0x108
    virtual int IsModelVisible(int, int);   // +0x10c
    virtual int IsModelVisible_68(int, int);   // +0x110
    virtual int GetViewFogEnabled();   // +0x114
    virtual int SetViewFogEnabled(int);   // +0x118
    virtual int GetLightingEnabled();   // +0x11c
    virtual int SetLightingEnabled(int);   // +0x120
    virtual int GetStatsString1(int);   // +0x124
    virtual int GetStatsString2(int);   // +0x128
    virtual int slot75(int);   // +0x12c
};
struct cIGZMessageTarget2_VT {        // interface of cSC43DRender, 8 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int DoMessage_cIGZMessage2__(int);   // +0xc
    virtual int slot4();   // +0x10
    virtual int slot5();   // +0x14
    virtual int slot6();   // +0x18
    virtual int slot7(int, int, int, int, int);   // +0x1c
};
// ---- end generated types ----
//@@block 007C7830
extern "C" void* __cdecl memmove(void*, const void*, unsigned);
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
struct DObj {
    V4 V4 V4
    virtual int draw(void* ctx, int pass);
    V4
    virtual void get(int* out);
};
struct Occ { char p[6]; unsigned short flags; int x; int y; char p2[8]; DObj* obj; };
struct Item { DObj* obj; int key; unsigned char make(Occ*, void*); };
__forceinline Item* citems(Item* f, Item* l, Item* d) {
    for (int n = l - f; n > 0; --n) {
        *d = *f;
        ++d;
        ++f;
    }
    return d;
}
struct ItemVec {
    Item* b; Item* e; Item* c;
    void ins(Item*, const Item*, char*, int, int);
    __forceinline void clear() { e = citems(e, e, b); }
    __forceinline void push(const Item& v) {
        char d;
        Item* p = e;
        if (p != c) {
            if (p) { *p = v; }
            ++e;
        } else {
            ins(p, &v, &d, 1, 1);
        }
    }
};
__forceinline Occ** cocc(Occ** f, Occ** l, Occ** d) {
    Occ** r;
    if (f == l) {
        r = d;
    } else {
        unsigned n = (char*)l - (char*)f;
        memmove(d, f, n);
        r = (Occ**)((char*)d + n);
    }
    return r;
}
struct OccVec {
    Occ** b; Occ** e; Occ** c;
    void ins(Occ**, Occ* const*, char*, int, int);
    __forceinline void clear() { e = cocc(e, e, b); }
    __forceinline void push(Occ* const& v) {
        char d;
        Occ** p = e;
        if (p != c) {
            if (p) { *p = v; }
            ++e;
        } else {
            ins(p, &v, &d, 1, 1);
        }
    }
};
struct Cell { Occ** b; Occ** e; Occ** c; unsigned short flags; short pad; };
struct Row { Cell* b; Cell* e; Cell* c; };
struct Grid { char p[0x14]; Row* rows; void rect(void*, int*, int*, int*, int*); };
struct Ctx { int f0; unsigned pass; char p[0x48]; int f50; void depth(int); };
void __cdecl ComputeZ(void*, void*);
void __cdecl SortA(Item*, int);
void __stdcall SortD(Item*, int);
struct Render {
    char p[0x114];
    void* vp;
    int p118;
    Ctx* ctx;
    Grid* grid;
    int p124;
    OccVec occ;
    ItemVec v134, v140, v14c;
    void getRect(void*, int);
    void Draw();
};
#pragma code_seg(".text$007C7830")
void Render::Draw()
{
    int t;
    int xp;
    Item *s;
    ctx->f50 = 4;
    v134.clear();
    v140.clear();
    v14c.clear();
    char rect[20];
    char z[16];
    getRect(rect, 2);
    ComputeZ(z, vp);
    occ.clear();
    if (grid)
    {
        int x0, y0, x1, y1;
        grid->rect(rect, &x0, &y0, &x1, &y1);
        int x = x0;
        if (x <= x1)
        {
            xp = x0 + 1;
            int xo = x0 - xp;
            int ro = x0 * 12;
            do
            {
                int y = y0;
                if (y <= y1)
                {
                    int yo = y - (y0 + 1);
                    int ys = y << 4;
                    do
                    {
                        {
                            Occ** pp = ((Cell*)((char*)*(Cell**)((char*)grid->rows + ro) + ys))->b;
                            if (pp != (((Cell*)((char*)*(Cell**)((char*)grid->rows + ro) + ys))->e) && (((Cell*)((char*)*(Cell**)((char*)grid->rows + ro) + ys))->flags & 1))
                            {
                                unsigned nf = (unsigned)((Cell*)((char*)*(Cell**)((char*)grid->rows + ro) + ys))->flags & ~1u;
                                for (; pp != (((Cell*)((char*)*(Cell**)((char*)grid->rows + ro) + ys))->e); ++pp)
                                {
                                    Occ* o = *pp;
                                    unsigned short f = o->flags;
                                    if ((f & 8) && !(f & 0x80))
                                    {
                                        continue;
                                    }
                                    if ((((y - o->y - 1) | yo) & ((x - o->x - 1) | xo)) < 0)
                                    {
                                        if ((short)(f & 8) == 0)
                                        {
                                            Item key;
                                            ItemVec* v;
                                            if (f & 1)
                                            {
                                                key.make(o, z);
                                                v = &v14c;
                                                goto common;
                                            }
                                            ItemVec *v_s1;
                                            if (f & 0x100 == 0)
                                            {
                                                key.make(o, z);
                                                o->obj->get(&t);
                                                key.key = (t << 16) + ((t & 0xffff0000) + key.key);
                                                v134.push(key);
                                            }
                                            else
                                            {
                                                key.make(o, z);
                                                v_s1 = &v140;
                                                common:
                                                v_s1->push(key);
                                            }
                                        }
                                        if (*(unsigned char*)&o->flags & 0x80)
                                        {
                                            Occ* c_47 = o;
                                            occ.push(c_47);
                                        }
                                    }
                                    nf |= 1;
                                }
                                ((Cell*)((char*)*(Cell**)((char*)grid->rows + ro) + ys))->flags = (unsigned short)nf;
                            }
                        }
                        ++y;
                        ys += 0x10;
                        ++yo;
                    }
                    while (y <= y1);
                }
                ++x;
                ro += 12;
                ++xo;
            }
            while (x <= x1);
        }
    }
    int cnt;
    cnt = v14c.e - v14c.b;
    if (cnt != 0)
    {
        SortA(v14c.b, cnt);
    }
    cnt = v140.e - v140.b;
    if (cnt != 0)
    {
        SortA(v140.b, cnt);
    }
    cnt = v134.e - v134.b;
    if (cnt != 0)
    {
        SortD(v134.b, cnt);
    }
    ctx->pass = 0;
    {
        int i = 0;
        {
            ItemVec* v = &v134;
            do
            {
                Item* b = v->b;
                if (b != v->e)
                {
                    Item* last = b + (v->e - b);
                    Item* d;
                    do
                    {
                        d = b;
                        if (b < last)
                        {
                            s = b;
                            do
                            {
                                if (s->obj->draw(ctx, 0) == 2)
                                {
                                    *d = *s;
                                    ++d;
                                }
                                ++s;
                            }
                            while (s < last);
                        }
                        ctx->pass++;
                        if (ctx->pass >= 12)
                        {
                            goto done;
                        }
                        last = d;
                    }
                    while (b < d);
                    v->clear();
                }
                ++i;
                ++v;
            }
            while (i < 3);
        }
    }
    done:
    if (occ.b != occ.e)
    {
        ctx->pass = 0;
        ctx->depth(4);
        int n = occ.e - occ.b;
        for (int j = 0; j < n; ++j)
        {
            occ.b[j]->obj->draw(ctx, 1);
        }
        ctx->depth(0);
    }
}
#pragma code_seg()



