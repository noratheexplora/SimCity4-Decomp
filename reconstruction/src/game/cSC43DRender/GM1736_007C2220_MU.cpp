// 007C2220: two vec3 locals constructed from a float global (B first, then A), clean rewrite of a junk draft
// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC43DRender_00abab38_VT_007C2220 {        // vtable 00abab38, 6 slots (OpenSC4 ABI tables)
    virtual int slot0_007C2220(int, int);   // +0x0
    virtual int slot1_007C2220();   // +0x4
    virtual int slot2_007C2220();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cSC43DRender_00abab60_VT_007C2220 {        // vtable 00abab60, 76 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int SetMapScaleFactor_007C2220(int);   // +0x14
    virtual int SetGraphicSystem_007C2220(int);   // +0x18
    virtual int SetGDriver_007C2220(int);   // +0x1c
    virtual int GetViewUtilities_007C2220();   // +0x20
    virtual int GetLightingManager_007C2220();   // +0x24
    virtual int GetDrawContext_007C2220();   // +0x28
    virtual int GetViewportSize_007C2220(int, int);   // +0x2c
    virtual int SetViewportSize_007C2220(int, int);   // +0x30
    virtual int SetSubpixelImageBias_007C2220(int, int);   // +0x34
    virtual int GetCamera_007C2220();   // +0x38
    virtual int SetCamera_007C2220(int);   // +0x3c
    virtual int GetCameraControl_007C2220();   // +0x40
    virtual int SetCameraControl_007C2220(int);   // +0x44
    virtual int GetProjectionMatrixEntries_007C2220();   // +0x48
    virtual int GetProjectionMatrixEntries_19_007C2220();   // +0x4c
    virtual int ForceFullRedraw_007C2220();   // +0x50
    virtual int Draw_007C2220();   // +0x54
    virtual int TakeSnapshot_007C2220(int, int);   // +0x58
    virtual int TakeSnapshot_23_007C2220(int, int);   // +0x5c
    virtual int Set3DCameraView_007C2220();   // +0x60
    virtual int Set2DCameraView_007C2220();   // +0x64
    virtual int SetUICameraView_007C2220();   // +0x68
    virtual int IsModelInserted_007C2220(int);   // +0x6c
    virtual int InsertModel_007C2220(int);   // +0x70
    virtual int RemoveModel_007C2220(int);   // +0x74
    virtual int MoveModel_007C2220(int);   // +0x78
    virtual int ChangeModel_007C2220(int, int);   // +0x7c
    virtual int AddViewObject_007C2220(int, int, int);   // +0x80
    virtual int RemoveViewObject_007C2220(int);   // +0x84
    virtual int FindViewObject_007C2220(int);   // +0x88
    virtual int SetZoom_007C2220(int);   // +0x8c
    virtual int ZoomIn_007C2220();   // +0x90
    virtual int ZoomOut_007C2220();   // +0x94
    virtual int SetRotation_007C2220(int);   // +0x98
    virtual int RotateLeft_007C2220();   // +0x9c
    virtual int RotateRight_007C2220();   // +0xa0
    virtual int SetZoomAndRotation_007C2220(int, int);   // +0xa4
    virtual int StartScreenShake_007C2220(int, int);   // +0xa8
    virtual int StartScreenShake_43_007C2220(int, int);   // +0xac
    virtual int StopScreenShake_007C2220(int);   // +0xb0
    virtual int GetShakeOffsets_007C2220(int, int);   // +0xb4
    virtual int SetViewportClearColor_007C2220(int);   // +0xb8
    virtual int ClearViewport_007C2220(int);   // +0xbc
    virtual int ClearViewportWithSolidColor_007C2220(int, int, int);   // +0xc0
    virtual int DrawViewportRectangle_007C2220(int, int, int, int);   // +0xc4
    virtual int DrawTexturedViewportRectangle_007C2220(int, int, int, int, int);   // +0xc8
    virtual int EnableBackgroundPicture_007C2220(int);   // +0xcc
    virtual int GetBackgroundPicture_007C2220(int);   // +0xd0
    virtual int SetBackgroundPicture_007C2220(int, int, int, int);   // +0xd4
    virtual int SetBackgroundPicture_54_007C2220(int, int);   // +0xd8
    virtual int EnableTransparentBackground_007C2220(int);   // +0xdc
    virtual int GetBackingStoreEnabled_007C2220();   // +0xe0
    virtual int SetBackingStoreEnabled_007C2220(int);   // +0xe4
    virtual int BorrowRenderSystem_007C2220();   // +0xe8
    virtual int ReturnRenderSystem_007C2220();   // +0xec
    virtual int PickTerrain_007C2220(int, int, int, int, int);   // +0xf0
    virtual int PickTerrain_61_007C2220(int, int, int, int, int);   // +0xf4
    virtual int PickTerrainAlways_007C2220(int, int, int, int);   // +0xf8
    virtual int PickTerrainAlways_63_007C2220(int, int, int, int);   // +0xfc
    virtual int Pick(int, int, int, int, int, int);   // +0x100
    virtual int Pick_65_007C2220(int, int, int, int);   // +0x104
    virtual int CreateMaterialVariant_007C2220(int, int, int);   // +0x108
    virtual int IsModelVisible_007C2220(int, int);   // +0x10c
    virtual int IsModelVisible_68_007C2220(int, int);   // +0x110
    virtual int GetViewFogEnabled_007C2220();   // +0x114
    virtual int SetViewFogEnabled_007C2220(int);   // +0x118
    virtual int GetLightingEnabled_007C2220();   // +0x11c
    virtual int SetLightingEnabled_007C2220(int);   // +0x120
    virtual int GetStatsString1_007C2220(int);   // +0x124
    virtual int GetStatsString2_007C2220(int);   // +0x128
    virtual int slot75_007C2220(int);   // +0x12c
};
struct cIGZMessageTarget2_VT_007C2220 {        // interface of cSC43DRender, 8 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int DoMessage_cIGZMessage2___007C2220(int);   // +0xc
    virtual int slot4_007C2220();   // +0x10
    virtual int slot5_007C2220();   // +0x14
    virtual int slot6_007C2220();   // +0x18
    virtual int slot7_007C2220(int, int, int, int, int);   // +0x1c
};
// ---- end generated types ----
//@@block 007C2220
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
extern float g_b4e1f8_007C2220;
struct V3_2220_007C2220 { float x, y, z; V3_2220_007C2220(float a, float b, float c) : x(a), y(b), z(c) {} };
struct Cam_2220_007C2220 { char GetEyeRay(float *pt, V3_2220_007C2220 *o, V3_2220_007C2220 *d); };
struct S_2220_007C2220 {
    V64 virtual char F64_007C2220(int, int, V3_2220_007C2220 *, V3_2220_007C2220 *, int, int);
    char pad[0x88 - 4]; Cam_2220_007C2220 *cam;
    char Pick(int a1, int a2, int a3, int a4);
};
#pragma code_seg(".text$007C2220")
char S_2220_007C2220::Pick(int a1, int a2, int a3, int a4)
{
    V3_2220_007C2220 B(g_b4e1f8_007C2220, g_b4e1f8_007C2220, g_b4e1f8_007C2220);
    V3_2220_007C2220 A(g_b4e1f8_007C2220, g_b4e1f8_007C2220, g_b4e1f8_007C2220);
    if (cam) {
        float pt[2];
        pt[0] = (float)a1;
        pt[1] = (float)a2;
        cam->GetEyeRay(pt, &B, &A);
        return F64_007C2220(a1, a2, &B, &A, a3, a4);
    }
    return 0;
}
#pragma code_seg()


