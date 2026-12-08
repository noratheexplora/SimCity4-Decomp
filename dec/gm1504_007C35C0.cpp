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
//@@block 007C35C0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct Vec3 { float x, y, z; };
struct IPick887 { V1 V1 virtual void Release(); virtual bool Pick(Vec3*, Vec3*, int, int, int); };
struct ITerr887 { virtual bool QI(unsigned, IPick887**); V1 V1 V1 virtual bool Pick(Vec3*, Vec3*, int, int); };
struct ViewU887 { bool RayIntersectsGroundPlane(const Vec3*, const Vec3*, int); };
struct Render887 {
  char pad0[0x118]; ViewU887* m114; char pad1[6]; int m11c; char pad2[0x198 - 0x120]; ITerr887* m198;
  bool PickTerrain(const Vec3* org, const Vec3* dir, int a3, bool a4, int a5);
};
#pragma code_seg(".text$007C35C0")
bool Render887::PickTerrain(const Vec3* org, const Vec3* dir, int a3, bool a4, int a5)
{
    bool r = false;
    if (m198)
    {
        IPick887* pk = 0;
        bool q = m198->QI(0x6771477d, &pk);
        Vec3 d = *dir;
        if (q)
        {
            Vec3 o = *org;
            r = pk->Pick(&o, &d, m11c, a3, a5);
        }
        else
        {
            Vec3 o = *org;
            Vec3 o_s1;
            r = m198->Pick(&o_s1, &d, m11c, a3);
        }
        if (!r)
        {
            float ox = org->x;
            float oy = org->y + 4.0f;
            float oz = org->z;
            if (pk)
            {
                Vec3 d2 = *dir;
                Vec3 o2;
                o2.x = ox;
                o2.y = oy;
                o2.z = oz;
                Vec3 o2_s1;
                r = pk->Pick(&o2_s1, &d2, m11c, a3, a5);
            }
            else
            {
                Vec3 o2;
                o2.x = ox;
                o2.y = oy;
                o2.z = oz;
                {
                    Vec3 d2 = *dir;
                    Vec3 d2_s1;
                    r = m198->Pick(&o2, &d2_s1, m11c, a3);
                }
            }
            if (!r && a4)
            {
                r = m114->RayIntersectsGroundPlane(org, dir, a3);
            }
        }
        if (pk)
        {
            pk->Release();
        }
    }
    return r;
}
#pragma code_seg()



