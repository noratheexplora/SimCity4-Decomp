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
//@@block 007CA4D0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
#define PAD(a,b) char VP(pad,__COUNTER__)[(b)-(a)];
typedef unsigned char uchar;
struct Rect { int x, y, w, h; };
struct Ctx { PAD(0,0x20) int x20; void SetDefault(); void SetFog(int on, void* col, int a, int b); void SetLighting(int on); };
struct Cam { void SetTweak(int a, int b); };
struct Clip { void Unset(); };
struct Timer { void Reset(); };
struct Frus { void Build(void* a, void* b); };
struct H2 { PAD(0,0x21c) char b21c; };
struct H1 { PAD(0,0xc) H2* c; };
struct G3C { PAD(0,0x3c) char b3c; };
struct GC4 { PAD(0,0xc) G3C* c; };
struct Gfx { V4 V1 V1 V1 virtual void f7(int t, int sx, int sy, int w, int h, int dx, int dy); };
struct Sys { V64 V4 V4 V1 V1 V1 virtual void f75(); };
extern Gfx* g_b4e1f0; extern unsigned g_b4e1e4; extern int g_b4e1e8; extern Sys* g_b4e1ec; extern GC4* g_b43cc4;
struct cSC43DRender {
  V16 V4 V4 virtual void v24(); V1 virtual void v26();
  PAD(4,0x48) H1* x48; PAD(0x4c,0x65) uchar x65; uchar x66; uchar x67; int x68; int x6c; int x70; int x74; int x78; int x7c; int x80; int x84;
  Clip* x88; Cam* x8c; PAD(0x90,0xd8) Clip* xd8; int xdc; PAD(0xe0,0xe8) uchar xe8; uchar xe9; uchar xea; uchar xeb; int xec; PAD(0xf0,0x100) int x100; int x104; uchar x108; PAD(0x109,0x114) Frus* x114; int x118; Ctx* x11c;
  PAD(0x120,0x160) uchar x160; PAD(0x161,0x174) uchar x174; PAD(0x175,0x1fd) uchar x1fd; PAD(0x1fe,0x200) Rect x200; PAD(0x210,0x218) Timer x218; PAD(0x219,0x258) int x258; int x25c;
  void UpdateViewportRect(Rect* r);
  char SaveBackingStore(int a, int b, int c, int d);
  void DrawPre(); int DrawDyn(); void DrawPost();
  void DoTranslatedViewUpdate(int dx, int dy);
};
#pragma code_seg(".text$007CA4D0")
void cSC43DRender::DoTranslatedViewUpdate(int dx, int dy)
{
    if (x108)
        return;
    x108 = 1;
    int dir = 0;
    if (dx > 0)
        dir = 2;
    else if (dx < 0)
        dir = 1;
    if (dy > 0)
        dir |= 4;
    else if (dy < 0)
        dir |= 8;
    Rect rr[3];
    rr[0].w = x68;
    rr[0].h = x6c;
    x11c->x20 = 3;
    rr[0].x = 0;
    rr[0].y = 0;
    x258 = 0;
    x25c = 0;
    x8c->SetTweak(x80, x84);
    x11c->SetDefault();
    v24();
    if (xe9)
        x11c->SetFog(1, &xec, x100, x104);
    if (xe8)
        x11c->SetLighting(1);
    else
        x11c->SetLighting(0);
    int w, h, dstY;
    if (dir == 1)
    {
        dir = 0; dy = 0;
        w = x68 + dx; dx = -dx; h = x6c; dstY = 0;
        rr[1].x = 0; rr[1].y = 0; rr[1].w = dx; rr[1].h = h;
        rr[2].x = 0; rr[2].y = 0; rr[2].w = 0; rr[2].h = 0;
        rr[0].x = dx;
    }
    else if (dir == 2)
    {
        dy = 0;
        w = x68 - dx; dir = dx; h = x6c; dx = 0; dstY = 0;
        rr[1].x = w; rr[1].y = 0; rr[1].w = x68; rr[1].h = h;
        rr[2].x = 0; rr[2].y = 0; rr[2].w = 0; rr[2].h = 0;
        rr[0].w = w;
    }
    else if (dir == 8)
    {
        dy = -dy;
        dstY = 0;
        h = x6c - dy;
        dir = 0; w = x68; dx = 0;
        rr[1].x = 0; rr[1].y = h; rr[1].w = w; rr[1].h = x6c;
        rr[2].x = 0; rr[2].y = 0; rr[2].w = 0; rr[2].h = 0;
        rr[0].h = h;
    }
    else if (dir == 4)
    {
        h = x6c - dy;
        dir = 0; dstY = dy; dy = 0; w = x68; dx = 0;
        rr[1].x = 0; rr[1].y = 0; rr[1].w = w; rr[1].h = dstY;
        rr[2].x = 0; rr[2].y = 0; rr[2].w = 0; rr[2].h = 0;
        rr[0].y = dstY;
    }
    else if (dir == 9)
    {
        dir = 0;
        w = x68 + dx; dx = -dx;
        h = x6c + dy; dy = -dy; dstY = 0;
        rr[1].x = 0; rr[1].y = 0; rr[1].w = dx; rr[1].h = x6c;
        rr[2].x = dx; rr[2].y = h; rr[2].w = x68; rr[2].h = x6c;
        rr[0].x = dx; rr[0].h = h;
    }
    else if (dir == 5)
    {
        dir = 0;
        w = x68 + dx; dx = -dx;
        h = x6c - dy; dstY = dy; dy = 0;
        rr[1].x = 0; rr[1].y = 0; rr[1].w = dx; rr[1].h = x6c;
        rr[2].x = dx; rr[2].y = 0; rr[2].w = x68; rr[2].h = dstY;
        rr[0].x = dx; rr[0].y = dstY;
    }
    else if (dir == 10)
    {
        w = x68 - dx; dir = dx; dx = 0;
        h = x6c + dy; dy = -dy; dstY = 0;
        rr[1].x = w; rr[1].y = 0; rr[1].w = x68; rr[1].h = x6c;
        rr[2].x = 0; rr[2].y = h; rr[2].w = w; rr[2].h = x6c;
        rr[0].w = w; rr[0].h = h;
    }
    else if (dir == 6)
    {
        w = x68 - dx; dir = dx; dx = 0;
        h = x6c - dy; dstY = dy; dy = 0;
        rr[1].x = w; rr[1].y = 0; rr[1].w = x68; rr[1].h = x6c;
        rr[2].x = 0; rr[2].y = 0; rr[2].w = w; rr[2].h = dstY;
        rr[0].w = w; rr[0].y = dstY;
    }
    g_b4e1f0->f7(g_b4e1e4, dir, dy, w, h, dx, dstY);
    g_b4e1f0->f7(g_b4e1e8, dir, dy, w, h, dx, dstY);
    UpdateViewportRect(&rr[1]);
    UpdateViewportRect(&rr[2]);
    g_b4e1ec->f75();
    x88->Unset();
    xd8->Unset();
    xdc = 0;
    x1fd = 1;
    x200 = rr[0];
    x218.Reset();
    x65 = SaveBackingStore(0, 0, x68, x6c);
    if (!x48->c->b21c)
    {
        x114->Build(&x70, &x78);
        x160 = 0;
        x174 = 0;
    }
    v24();
    if (g_b43cc4->c->b3c)
    {
        DrawPre();
        DrawDyn();
        DrawPost();
    }
    x11c->SetLighting(0);
    x11c->SetFog(0, 0, 0x7f7fffff, 0x7f7fffff);
    v26();
    x11c->x20 = 0;
    x108 = 0;
}
#pragma code_seg()
// submitted: wave13-b; model claude-opus-5-5
// improves: 007CA4D0
