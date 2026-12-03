// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC43DRender_00abab38_VT_007C5F40 {        // vtable 00abab38, 6 slots (OpenSC4 ABI tables)
    virtual int slot0_007C5F40(int, int);   // +0x0
    virtual int slot1_007C5F40();   // +0x4
    virtual int slot2_007C5F40();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cSC43DRender_00abab60_VT_007C5F40 {        // vtable 00abab60, 76 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int SetMapScaleFactor_007C5F40(int);   // +0x14
    virtual int SetGraphicSystem_007C5F40(int);   // +0x18
    virtual int SetGDriver_007C5F40(int);   // +0x1c
    virtual int GetViewUtilities_007C5F40();   // +0x20
    virtual int GetLightingManager_007C5F40();   // +0x24
    virtual int GetDrawContext_007C5F40();   // +0x28
    virtual int GetViewportSize_007C5F40(int, int);   // +0x2c
    virtual int SetViewportSize_007C5F40(int, int);   // +0x30
    virtual int SetSubpixelImageBias_007C5F40(int, int);   // +0x34
    virtual int GetCamera_007C5F40();   // +0x38
    virtual int SetCamera_007C5F40(int);   // +0x3c
    virtual int GetCameraControl_007C5F40();   // +0x40
    virtual int SetCameraControl_007C5F40(int);   // +0x44
    virtual int GetProjectionMatrixEntries_007C5F40();   // +0x48
    virtual int GetProjectionMatrixEntries_19_007C5F40();   // +0x4c
    virtual int ForceFullRedraw_007C5F40();   // +0x50
    virtual int Draw_007C5F40();   // +0x54
    virtual int TakeSnapshot_007C5F40(int, int);   // +0x58
    virtual int TakeSnapshot_23_007C5F40(int, int);   // +0x5c
    virtual int Set3DCameraView_007C5F40();   // +0x60
    virtual int Set2DCameraView_007C5F40();   // +0x64
    virtual int SetUICameraView_007C5F40();   // +0x68
    virtual int IsModelInserted_007C5F40(int);   // +0x6c
    virtual int InsertModel_007C5F40(int);   // +0x70
    virtual int RemoveModel_007C5F40(int);   // +0x74
    virtual int MoveModel_007C5F40(int);   // +0x78
    virtual int ChangeModel_007C5F40(int, int);   // +0x7c
    virtual int AddViewObject_007C5F40(int, int, int);   // +0x80
    virtual int RemoveViewObject_007C5F40(int);   // +0x84
    virtual int FindViewObject_007C5F40(int);   // +0x88
    virtual int SetZoom_007C5F40(int);   // +0x8c
    virtual int ZoomIn_007C5F40();   // +0x90
    virtual int ZoomOut_007C5F40();   // +0x94
    virtual int SetRotation_007C5F40(int);   // +0x98
    virtual int RotateLeft_007C5F40();   // +0x9c
    virtual int RotateRight_007C5F40();   // +0xa0
    virtual int SetZoomAndRotation_007C5F40(int, int);   // +0xa4
    virtual int StartScreenShake_007C5F40(int, int);   // +0xa8
    virtual int StartScreenShake_43_007C5F40(int, int);   // +0xac
    virtual int StopScreenShake_007C5F40(int);   // +0xb0
    virtual int GetShakeOffsets_007C5F40(int, int);   // +0xb4
    virtual int SetViewportClearColor_007C5F40(int);   // +0xb8
    virtual int ClearViewport_007C5F40(int);   // +0xbc
    virtual int ClearViewportWithSolidColor_007C5F40(int, int, int);   // +0xc0
    virtual int DrawViewportRectangle_007C5F40(int, int, int, int);   // +0xc4
    virtual int DrawTexturedViewportRectangle_007C5F40(int, int, int, int, int);   // +0xc8
    virtual int EnableBackgroundPicture_007C5F40(int);   // +0xcc
    virtual int GetBackgroundPicture_007C5F40(int);   // +0xd0
    virtual int SetBackgroundPicture_007C5F40(int, int, int, int);   // +0xd4
    virtual int SetBackgroundPicture_54_007C5F40(int, int);   // +0xd8
    virtual int EnableTransparentBackground_007C5F40(int);   // +0xdc
    virtual int GetBackingStoreEnabled_007C5F40();   // +0xe0
    virtual int SetBackingStoreEnabled_007C5F40(int);   // +0xe4
    virtual int BorrowRenderSystem_007C5F40();   // +0xe8
    virtual int ReturnRenderSystem_007C5F40();   // +0xec
    virtual int PickTerrain_007C5F40(int, int, int, int, int);   // +0xf0
    virtual int PickTerrain_61_007C5F40(int, int, int, int, int);   // +0xf4
    virtual int PickTerrainAlways_007C5F40(int, int, int, int);   // +0xf8
    virtual int PickTerrainAlways_63_007C5F40(int, int, int, int);   // +0xfc
    virtual int Pick_007C5F40(int, int, int, int, int, int);   // +0x100
    virtual int Pick_65_007C5F40(int, int, int, int);   // +0x104
    virtual int CreateMaterialVariant_007C5F40(int, int, int);   // +0x108
    virtual int IsModelVisible_007C5F40(int, int);   // +0x10c
    virtual int IsModelVisible_68_007C5F40(int, int);   // +0x110
    virtual int GetViewFogEnabled_007C5F40();   // +0x114
    virtual int SetViewFogEnabled_007C5F40(int);   // +0x118
    virtual int GetLightingEnabled_007C5F40();   // +0x11c
    virtual int SetLightingEnabled_007C5F40(int);   // +0x120
    virtual int GetStatsString1_007C5F40(int);   // +0x124
    virtual int GetStatsString2_007C5F40(int);   // +0x128
    virtual int slot75_007C5F40(int);   // +0x12c
};
struct cIGZMessageTarget2_VT_007C5F40 {        // interface of cSC43DRender, 8 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int DoMessage_cIGZMessage2___007C5F40(int);   // +0xc
    virtual int slot4_007C5F40();   // +0x10
    virtual int slot5_007C5F40();   // +0x14
    virtual int slot6_007C5F40();   // +0x18
    virtual int slot7_007C5F40(int, int, int, int, int);   // +0x1c
};
// ---- end generated types ----
//@@block 007C5F40
typedef unsigned int uint;
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
struct Col4_007C5F40 { int a, b, c, d; };
struct Col4f_007C5F40 { float a, b, c, d; Col4f_007C5F40(float x, float y, float z, float w) : a(x), b(y), c(z), d(w) {} };
struct S3DRes_007C5F40 { V1 V1 virtual void Release(); V4 virtual void* Model(); };
struct ResMgr_007C5F40 { V1 V1 V1 virtual char Find(int* key, uint type, S3DRes_007C5F40** res, int a, int b); };
extern ResMgr_007C5F40* DAT_00b43ca8_007C5F40;
extern float DAT_00b4e1f8_007C5F40;
char FUN_007c5e20_007C5F40(void* m, uint id, int n, void* v);
struct DrawCtx_007C5F40 { void FUN_007d4f80(int i, Col4_007C5F40* c); };
struct Render3D_007C5F40 { char pad[0x11c]; DrawCtx_007C5F40* m11c; void ReadProperties(); };
#pragma code_seg(".text$007C5F40")
void Render3D_007C5F40::ReadProperties()
{
    S3DRes_007C5F40* res;
    int key[3];
    res = 0;
    key[0] = 0x6534284a;
    key[1] = 0x690f693f;
    key[2] = 0x4a639ef2;
    if (DAT_00b43ca8_007C5F40->Find(key, 0xa52160f5, &res, 0, 0))
    {
        void* m = res->Model();
        Col4f_007C5F40 cf_007C5F40(DAT_00b4e1f8_007C5F40, DAT_00b4e1f8_007C5F40, DAT_00b4e1f8_007C5F40, DAT_00b4e1f8_007C5F40);
        Col4_007C5F40 &c = *(Col4_007C5F40 *)&cf_007C5F40;
        if (FUN_007c5e20_007C5F40(m, 0xea639fb1, 4, &c))
        {
            m11c->FUN_007d4f80(0, &c);
        }
        if (FUN_007c5e20_007C5F40(m, 0xea639fb2, 4, &c))
        {
            m11c->FUN_007d4f80(1, &c);
        }
        if (FUN_007c5e20_007C5F40(m, 0xea639fb3, 4, &c))
        {
            m11c->FUN_007d4f80(2, &c);
        }
        if (FUN_007c5e20_007C5F40(m, 0xea639fb4, 4, &c))
        {
            m11c->FUN_007d4f80(3, &c);
        }
        if (FUN_007c5e20_007C5F40(m, 0xea639fb5, 4, &c))
        {
            m11c->FUN_007d4f80(4, &c);
        }
        if (FUN_007c5e20_007C5F40(m, 0xea639fb6, 4, &c))
        {
            m11c->FUN_007d4f80(5, &c);
        }
        if (FUN_007c5e20_007C5F40(m, 0xea639fb7, 4, &c))
        {
            m11c->FUN_007d4f80(6, &c);
        }
        if (FUN_007c5e20_007C5F40(m, 0xea639fb8, 4, &c))
        {
            m11c->FUN_007d4f80(7, &c);
        }
        if (FUN_007c5e20_007C5F40(m, 0xea639fb9, 4, &c))
        {
            m11c->FUN_007d4f80(8, &c);
        }
        if (FUN_007c5e20_007C5F40(m, 0xea639fba, 4, &c))
        {
            m11c->FUN_007d4f80(9, &c);
        }
        if (FUN_007c5e20_007C5F40(m, 0xea639fbb, 4, &c))
        {
            m11c->FUN_007d4f80(10, &c);
        }
    }
    if (res)
    {
        res->Release();
    }
}
#pragma code_seg()


