// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC43DRender_00abab38_VT_007C2B40 {        // vtable 00abab38, 6 slots (OpenSC4 ABI tables)
    virtual int slot0_007C2B40(int, int);   // +0x0
    virtual int slot1_007C2B40();   // +0x4
    virtual int slot2_007C2B40();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cSC43DRender_00abab60_VT_007C2B40 {        // vtable 00abab60, 76 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int SetMapScaleFactor_007C2B40(int);   // +0x14
    virtual int SetGraphicSystem_007C2B40(int);   // +0x18
    virtual int SetGDriver_007C2B40(int);   // +0x1c
    virtual int GetViewUtilities_007C2B40();   // +0x20
    virtual int GetLightingManager_007C2B40();   // +0x24
    virtual int GetDrawContext_007C2B40();   // +0x28
    virtual int GetViewportSize_007C2B40(int, int);   // +0x2c
    virtual int SetViewportSize_007C2B40(int, int);   // +0x30
    virtual int SetSubpixelImageBias_007C2B40(int, int);   // +0x34
    virtual int GetCamera_007C2B40();   // +0x38
    virtual int SetCamera_007C2B40(int);   // +0x3c
    virtual int GetCameraControl_007C2B40();   // +0x40
    virtual int SetCameraControl_007C2B40(int);   // +0x44
    virtual int GetProjectionMatrixEntries_007C2B40();   // +0x48
    virtual int GetProjectionMatrixEntries_19_007C2B40();   // +0x4c
    virtual int ForceFullRedraw_007C2B40();   // +0x50
    virtual int Draw_007C2B40();   // +0x54
    virtual int TakeSnapshot_007C2B40(int, int);   // +0x58
    virtual int TakeSnapshot_23_007C2B40(int, int);   // +0x5c
    virtual int Set3DCameraView_007C2B40();   // +0x60
    virtual int Set2DCameraView_007C2B40();   // +0x64
    virtual int SetUICameraView_007C2B40();   // +0x68
    virtual int IsModelInserted_007C2B40(int);   // +0x6c
    virtual int InsertModel_007C2B40(int);   // +0x70
    virtual int RemoveModel_007C2B40(int);   // +0x74
    virtual int MoveModel_007C2B40(int);   // +0x78
    virtual int ChangeModel_007C2B40(int, int);   // +0x7c
    virtual int AddViewObject_007C2B40(int, int, int);   // +0x80
    virtual int RemoveViewObject_007C2B40(int);   // +0x84
    virtual int FindViewObject_007C2B40(int);   // +0x88
    virtual int SetZoom_007C2B40(int);   // +0x8c
    virtual int ZoomIn_007C2B40();   // +0x90
    virtual int ZoomOut_007C2B40();   // +0x94
    virtual int SetRotation_007C2B40(int);   // +0x98
    virtual int RotateLeft_007C2B40();   // +0x9c
    virtual int RotateRight_007C2B40();   // +0xa0
    virtual int SetZoomAndRotation_007C2B40(int, int);   // +0xa4
    virtual int StartScreenShake_007C2B40(int, int);   // +0xa8
    virtual int StartScreenShake_43_007C2B40(int, int);   // +0xac
    virtual int StopScreenShake_007C2B40(int);   // +0xb0
    virtual int GetShakeOffsets_007C2B40(int, int);   // +0xb4
    virtual int SetViewportClearColor_007C2B40(int);   // +0xb8
    virtual int ClearViewport_007C2B40(int);   // +0xbc
    virtual int ClearViewportWithSolidColor_007C2B40(int, int, int);   // +0xc0
    virtual int DrawViewportRectangle_007C2B40(int, int, int, int);   // +0xc4
    virtual int DrawTexturedViewportRectangle_007C2B40(int, int, int, int, int);   // +0xc8
    virtual int EnableBackgroundPicture_007C2B40(int);   // +0xcc
    virtual int GetBackgroundPicture_007C2B40(int);   // +0xd0
    virtual int SetBackgroundPicture_007C2B40(int, int, int, int);   // +0xd4
    virtual int SetBackgroundPicture_54_007C2B40(int, int);   // +0xd8
    virtual int EnableTransparentBackground_007C2B40(int);   // +0xdc
    virtual int GetBackingStoreEnabled_007C2B40();   // +0xe0
    virtual int SetBackingStoreEnabled_007C2B40(int);   // +0xe4
    virtual int BorrowRenderSystem_007C2B40();   // +0xe8
    virtual int ReturnRenderSystem_007C2B40();   // +0xec
    virtual int PickTerrain_007C2B40(int, int, int, int, int);   // +0xf0
    virtual int PickTerrain_61_007C2B40(int, int, int, int, int);   // +0xf4
    virtual int PickTerrainAlways_007C2B40(int, int, int, int);   // +0xf8
    virtual int PickTerrainAlways_63_007C2B40(int, int, int, int);   // +0xfc
    virtual int Pick_007C2B40(int, int, int, int, int, int);   // +0x100
    virtual int Pick_65_007C2B40(int, int, int, int);   // +0x104
    virtual int CreateMaterialVariant_007C2B40(int, int, int);   // +0x108
    virtual int IsModelVisible_007C2B40(int, int);   // +0x10c
    virtual int IsModelVisible_68_007C2B40(int, int);   // +0x110
    virtual int GetViewFogEnabled_007C2B40();   // +0x114
    virtual int SetViewFogEnabled_007C2B40(int);   // +0x118
    virtual int GetLightingEnabled_007C2B40();   // +0x11c
    virtual int SetLightingEnabled_007C2B40(int);   // +0x120
    virtual int GetStatsString1_007C2B40(int);   // +0x124
    virtual int GetStatsString2_007C2B40(int);   // +0x128
    virtual int slot75_007C2B40(int);   // +0x12c
};
struct cIGZMessageTarget2_VT_007C2B40 {        // interface of cSC43DRender, 8 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int DoMessage_cIGZMessage2___007C2B40(int);   // +0xc
    virtual int slot4_007C2B40();   // +0x10
    virtual int slot5_007C2B40();   // +0x14
    virtual int slot6_007C2B40();   // +0x18
    virtual int slot7_007C2B40(int, int, int, int, int);   // +0x1c
};
// ---- end generated types ----
struct G171_O_007C2B40_007C2B40 { virtual void v0_007C2B40(); virtual void v1_007C2B40(); virtual void v2_007C2B40(); virtual void v3(); virtual void v4();
  virtual void v5_007C2B40(); virtual void v6_007C2B40(); virtual void v7_007C2B40(); virtual void v8_007C2B40(); virtual void v9_007C2B40(); virtual void v10_007C2B40();
  virtual void v11_007C2B40(); virtual void v12_007C2B40();
  virtual int Flags();
  virtual void v14_007C2B40(); virtual unsigned char *Get3c(void *out); };
struct G171_F_007C2B40_007C2B40 { char pad[6]; union { unsigned short w; struct { unsigned short x0:6, b6:1, x7:1, b8:1, b9:1, b10:1, b11:1, b12:1, b13:1, x14:2; } s; }; };
struct G171_R_007C2B40_007C2B40 {
  void Upd(G171_O_007C2B40_007C2B40 *o, G171_F_007C2B40_007C2B40 *f);
};
#pragma code_seg(".text$007C2B40")
void G171_R_007C2B40_007C2B40::Upd(G171_O_007C2B40_007C2B40 *o, G171_F_007C2B40_007C2B40 *f)
{
    char tmp[20];
    int b = o->Flags();
    f->w &= 0xc01f;
    if (b & 1)
        f->w |= 0x20;
    if (*o->Get3c(tmp) & 4)
        f->w |= 0x101;
    else
    {
        if (!(*o->Get3c(tmp) & 2))
        {
            if (b & 2)
                f->s.b6 = 1;
            if (!(b & 4))
                goto L;
        }
        f->s.b8 = 1;
    }
L:
    if (b & 8)
        f->s.b9 = 1;
    if (b & 0xf0)
    {
        if (b & 0x10) f->s.b10 = 1;
        if (b & 0x20) f->s.b11 = 1;
        if (b & 0x40) f->s.b12 = 1;
        if (b & 0x80) f->s.b13 = 1;
    }
    else
        f->s.b11 = 1;
}
#pragma code_seg()
