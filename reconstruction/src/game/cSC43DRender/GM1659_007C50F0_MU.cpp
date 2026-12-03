// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC43DRender_00abab38_VT_007C50F0 {        // vtable 00abab38, 6 slots (OpenSC4 ABI tables)
    virtual int slot0_007C50F0(int, int);   // +0x0
    virtual int slot1_007C50F0();   // +0x4
    virtual int slot2_007C50F0();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cSC43DRender_00abab60_VT_007C50F0 {        // vtable 00abab60, 76 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int SetMapScaleFactor_007C50F0(int);   // +0x14
    virtual int SetGraphicSystem_007C50F0(int);   // +0x18
    virtual int SetGDriver_007C50F0(int);   // +0x1c
    virtual int GetViewUtilities_007C50F0();   // +0x20
    virtual int GetLightingManager_007C50F0();   // +0x24
    virtual int GetDrawContext_007C50F0();   // +0x28
    virtual int GetViewportSize_007C50F0(int, int);   // +0x2c
    virtual int SetViewportSize_007C50F0(int, int);   // +0x30
    virtual int SetSubpixelImageBias_007C50F0(int, int);   // +0x34
    virtual int GetCamera_007C50F0();   // +0x38
    virtual int SetCamera_007C50F0(int);   // +0x3c
    virtual int GetCameraControl_007C50F0();   // +0x40
    virtual int SetCameraControl_007C50F0(int);   // +0x44
    virtual int GetProjectionMatrixEntries_007C50F0();   // +0x48
    virtual int GetProjectionMatrixEntries_19_007C50F0();   // +0x4c
    virtual int ForceFullRedraw_007C50F0();   // +0x50
    virtual int Draw_007C50F0();   // +0x54
    virtual int TakeSnapshot_007C50F0(int, int);   // +0x58
    virtual int TakeSnapshot_23_007C50F0(int, int);   // +0x5c
    virtual int Set3DCameraView_007C50F0();   // +0x60
    virtual int Set2DCameraView_007C50F0();   // +0x64
    virtual int SetUICameraView_007C50F0();   // +0x68
    virtual int IsModelInserted_007C50F0(int);   // +0x6c
    virtual int InsertModel_007C50F0(int);   // +0x70
    virtual int RemoveModel_007C50F0(int);   // +0x74
    virtual int MoveModel_007C50F0(int);   // +0x78
    virtual int ChangeModel_007C50F0(int, int);   // +0x7c
    virtual int AddViewObject_007C50F0(int, int, int);   // +0x80
    virtual int RemoveViewObject_007C50F0(int);   // +0x84
    virtual int FindViewObject_007C50F0(int);   // +0x88
    virtual int SetZoom_007C50F0(int);   // +0x8c
    virtual int ZoomIn_007C50F0();   // +0x90
    virtual int ZoomOut_007C50F0();   // +0x94
    virtual int SetRotation_007C50F0(int);   // +0x98
    virtual int RotateLeft_007C50F0();   // +0x9c
    virtual int RotateRight_007C50F0();   // +0xa0
    virtual int SetZoomAndRotation_007C50F0(int, int);   // +0xa4
    virtual int StartScreenShake_007C50F0(int, int);   // +0xa8
    virtual int StartScreenShake_43_007C50F0(int, int);   // +0xac
    virtual int StopScreenShake_007C50F0(int);   // +0xb0
    virtual int GetShakeOffsets_007C50F0(int, int);   // +0xb4
    virtual int SetViewportClearColor_007C50F0(int);   // +0xb8
    virtual int ClearViewport_007C50F0(int);   // +0xbc
    virtual int ClearViewportWithSolidColor_007C50F0(int, int, int);   // +0xc0
    virtual int DrawViewportRectangle_007C50F0(int, int, int, int);   // +0xc4
    virtual int DrawTexturedViewportRectangle_007C50F0(int, int, int, int, int);   // +0xc8
    virtual int EnableBackgroundPicture_007C50F0(int);   // +0xcc
    virtual int GetBackgroundPicture_007C50F0(int);   // +0xd0
    virtual int SetBackgroundPicture_007C50F0(int, int, int, int);   // +0xd4
    virtual int SetBackgroundPicture_54_007C50F0(int, int);   // +0xd8
    virtual int EnableTransparentBackground_007C50F0(int);   // +0xdc
    virtual int GetBackingStoreEnabled_007C50F0();   // +0xe0
    virtual int SetBackingStoreEnabled_007C50F0(int);   // +0xe4
    virtual int BorrowRenderSystem_007C50F0();   // +0xe8
    virtual int ReturnRenderSystem_007C50F0();   // +0xec
    virtual int PickTerrain_007C50F0(int, int, int, int, int);   // +0xf0
    virtual int PickTerrain_61_007C50F0(int, int, int, int, int);   // +0xf4
    virtual int PickTerrainAlways_007C50F0(int, int, int, int);   // +0xf8
    virtual int PickTerrainAlways_63_007C50F0(int, int, int, int);   // +0xfc
    virtual int Pick(int, int, int, int, int, int);   // +0x100
    virtual int Pick_65_007C50F0(int, int, int, int);   // +0x104
    virtual int CreateMaterialVariant_007C50F0(int, int, int);   // +0x108
    virtual int IsModelVisible_007C50F0(int, int);   // +0x10c
    virtual int IsModelVisible_68_007C50F0(int, int);   // +0x110
    virtual int GetViewFogEnabled_007C50F0();   // +0x114
    virtual int SetViewFogEnabled_007C50F0(int);   // +0x118
    virtual int GetLightingEnabled_007C50F0();   // +0x11c
    virtual int SetLightingEnabled_007C50F0(int);   // +0x120
    virtual int GetStatsString1_007C50F0(int);   // +0x124
    virtual int GetStatsString2_007C50F0(int);   // +0x128
    virtual int slot75_007C50F0(int);   // +0x12c
};
struct cIGZMessageTarget2_VT_007C50F0 {        // interface of cSC43DRender, 8 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int DoMessage_cIGZMessage2___007C50F0(int);   // +0xc
    virtual int slot4_007C50F0();   // +0x10
    virtual int slot5_007C50F0();   // +0x14
    virtual int slot6_007C50F0();   // +0x18
    virtual int slot7_007C50F0(int, int, int, int, int);   // +0x1c
};
// ---- end generated types ----
//@@block 007C50F0
extern "C" double sqrt(double);
#pragma intrinsic(sqrt)
extern float DAT_00b4e1f8_007C50F0;
extern const float DAT_00b0dc20_007C50F0;
struct G225P_007C50F0_007C50F0 { float x, y; G225P_007C50F0_007C50F0(float a, float b) { x = a; y = b; } };
struct G225V_007C50F0_007C50F0 {
    float x, y, z;
    __forceinline G225V_007C50F0_007C50F0() { x = DAT_00b4e1f8_007C50F0; y = DAT_00b4e1f8_007C50F0; z = DAT_00b4e1f8_007C50F0; }
};
struct Cam_007C50F0_007C50F0 { bool GetEyeRay(G225P_007C50F0_007C50F0* p, G225V_007C50F0_007C50F0* org, G225V_007C50F0_007C50F0* dir); };
struct G225_007C50F0_007C50F0 {
    virtual void V0_007C50F0(){}
    virtual void V1_007C50F0(){}
    virtual void V2_007C50F0(){}
    virtual void V3_007C50F0(){}
    virtual void V4_007C50F0(){}
    virtual void V5_007C50F0(){}
    virtual void V6_007C50F0(){}
    virtual void V7_007C50F0(){}
    virtual void V8_007C50F0(){}
    virtual void V9_007C50F0(){}
    virtual void V10_007C50F0(){}
    virtual void V11_007C50F0(){}
    virtual void V12_007C50F0(){}
    virtual void V13_007C50F0(){}
    virtual void V14_007C50F0(){}
    virtual void V15_007C50F0(){}
    virtual void V16_007C50F0(){}
    virtual void V17_007C50F0(){}
    virtual void V18_007C50F0(){}
    virtual void V19_007C50F0(){}
    virtual void V20_007C50F0(){}
    virtual void V21_007C50F0(){}
    virtual void V22_007C50F0(){}
    virtual void V23_007C50F0(){}
    virtual void V24_007C50F0(){}
    virtual void V25_007C50F0(){}
    virtual void V26_007C50F0(){}
    virtual void V27_007C50F0(){}
    virtual void V28_007C50F0(){}
    virtual void V29_007C50F0(){}
    virtual void V30_007C50F0(){}
    virtual void V31_007C50F0(){}
    virtual void V32_007C50F0(){}
    virtual void V33_007C50F0(){}
    virtual void V34_007C50F0(){}
    virtual void V35_007C50F0(){}
    virtual void V36_007C50F0(){}
    virtual void V37_007C50F0(){}
    virtual void V38_007C50F0(){}
    virtual void V39_007C50F0(){}
    virtual void V40_007C50F0(){}
    virtual void V41_007C50F0(){}
    virtual void V42_007C50F0(){}
    virtual void V43_007C50F0(){}
    virtual void V44_007C50F0(){}
    virtual void V45_007C50F0(){}
    virtual void V46_007C50F0(){}
    virtual void V47_007C50F0(){}
    virtual void V48_007C50F0(){}
    virtual void V49_007C50F0(){}
    virtual void V50_007C50F0(){}
    virtual void V51_007C50F0(){}
    virtual void V52_007C50F0(){}
    virtual void V53_007C50F0(){}
    virtual void V54_007C50F0(){}
    virtual void V55_007C50F0(){}
    virtual void V56_007C50F0(){}
    virtual void V57_007C50F0(){}
    virtual void V58_007C50F0(){}
    virtual void V59_007C50F0(){}
    virtual void V60_007C50F0(){}
    virtual void V61_007C50F0(){}
    virtual void V62_007C50F0(){}
    virtual bool Cb_007C50F0(G225V_007C50F0_007C50F0*, G225V_007C50F0_007C50F0*, int, int);
    char pad[0x82];
    Cam_007C50F0_007C50F0* f88;
    char pad2[0x198 - 0x8c];
    int f198;
    unsigned char Pick(int px, int py, int a, int b);
};
#pragma code_seg(".text$007C50F0")
unsigned char G225_007C50F0_007C50F0::Pick(int px, int py, int a, int b)
{
    bool r = false;
    if (f88 != 0 && f198 != 0)
    {
        G225V_007C50F0_007C50F0 org;
        G225V_007C50F0_007C50F0 dir;
        G225P_007C50F0_007C50F0 p((float)px, (float)py);
        if (f88->GetEyeRay(&p, &org, &dir))
        {
            float k = DAT_00b0dc20_007C50F0 / (float)sqrt(dir.x * dir.x + dir.y * dir.y + dir.z * dir.z);
            dir.x *= k;
            dir.y *= k;
            dir.z *= k;
            r = Cb_007C50F0(&org, &dir, a, b);
        }
    }
    return r;
}
#pragma code_seg()








