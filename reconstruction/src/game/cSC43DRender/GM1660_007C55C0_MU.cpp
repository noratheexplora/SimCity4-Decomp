// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC43DRender_00abab38_VT_007C55C0 {        // vtable 00abab38, 6 slots (OpenSC4 ABI tables)
    virtual int slot0_007C55C0(int, int);   // +0x0
    virtual int slot1_007C55C0();   // +0x4
    virtual int slot2_007C55C0();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cSC43DRender_00abab60_VT_007C55C0 {        // vtable 00abab60, 76 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int SetMapScaleFactor_007C55C0(int);   // +0x14
    virtual int SetGraphicSystem_007C55C0(int);   // +0x18
    virtual int SetGDriver_007C55C0(int);   // +0x1c
    virtual int GetViewUtilities_007C55C0();   // +0x20
    virtual int GetLightingManager_007C55C0();   // +0x24
    virtual int GetDrawContext_007C55C0();   // +0x28
    virtual int GetViewportSize_007C55C0(int, int);   // +0x2c
    virtual int SetViewportSize_007C55C0(int, int);   // +0x30
    virtual int SetSubpixelImageBias_007C55C0(int, int);   // +0x34
    virtual int GetCamera_007C55C0();   // +0x38
    virtual int SetCamera_007C55C0(int);   // +0x3c
    virtual int GetCameraControl_007C55C0();   // +0x40
    virtual int SetCameraControl_007C55C0(int);   // +0x44
    virtual int GetProjectionMatrixEntries_007C55C0();   // +0x48
    virtual int GetProjectionMatrixEntries_19_007C55C0();   // +0x4c
    virtual int ForceFullRedraw_007C55C0();   // +0x50
    virtual int Draw_007C55C0();   // +0x54
    virtual int TakeSnapshot_007C55C0(int, int);   // +0x58
    virtual int TakeSnapshot_23_007C55C0(int, int);   // +0x5c
    virtual int Set3DCameraView_007C55C0();   // +0x60
    virtual int Set2DCameraView_007C55C0();   // +0x64
    virtual int SetUICameraView_007C55C0();   // +0x68
    virtual int IsModelInserted_007C55C0(int);   // +0x6c
    virtual int InsertModel_007C55C0(int);   // +0x70
    virtual int RemoveModel_007C55C0(int);   // +0x74
    virtual int MoveModel_007C55C0(int);   // +0x78
    virtual int ChangeModel_007C55C0(int, int);   // +0x7c
    virtual int AddViewObject_007C55C0(int, int, int);   // +0x80
    virtual int RemoveViewObject_007C55C0(int);   // +0x84
    virtual int FindViewObject_007C55C0(int);   // +0x88
    virtual int SetZoom_007C55C0(int);   // +0x8c
    virtual int ZoomIn_007C55C0();   // +0x90
    virtual int ZoomOut_007C55C0();   // +0x94
    virtual int SetRotation_007C55C0(int);   // +0x98
    virtual int RotateLeft_007C55C0();   // +0x9c
    virtual int RotateRight_007C55C0();   // +0xa0
    virtual int SetZoomAndRotation_007C55C0(int, int);   // +0xa4
    virtual int StartScreenShake_007C55C0(int, int);   // +0xa8
    virtual int StartScreenShake_43_007C55C0(int, int);   // +0xac
    virtual int StopScreenShake_007C55C0(int);   // +0xb0
    virtual int GetShakeOffsets_007C55C0(int, int);   // +0xb4
    virtual int SetViewportClearColor_007C55C0(int);   // +0xb8
    virtual int ClearViewport_007C55C0(int);   // +0xbc
    virtual int ClearViewportWithSolidColor_007C55C0(int, int, int);   // +0xc0
    virtual int DrawViewportRectangle_007C55C0(int, int, int, int);   // +0xc4
    virtual int DrawTexturedViewportRectangle_007C55C0(int, int, int, int, int);   // +0xc8
    virtual int EnableBackgroundPicture_007C55C0(int);   // +0xcc
    virtual int GetBackgroundPicture_007C55C0(int);   // +0xd0
    virtual int SetBackgroundPicture_007C55C0(int, int, int, int);   // +0xd4
    virtual int SetBackgroundPicture_54_007C55C0(int, int);   // +0xd8
    virtual int EnableTransparentBackground_007C55C0(int);   // +0xdc
    virtual int GetBackingStoreEnabled_007C55C0();   // +0xe0
    virtual int SetBackingStoreEnabled_007C55C0(int);   // +0xe4
    virtual int BorrowRenderSystem_007C55C0();   // +0xe8
    virtual int ReturnRenderSystem_007C55C0();   // +0xec
    virtual int PickTerrain_007C55C0(int, int, int, int, int);   // +0xf0
    virtual int PickTerrain_61_007C55C0(int, int, int, int, int);   // +0xf4
    virtual int PickTerrainAlways_007C55C0(int, int, int, int);   // +0xf8
    virtual int PickTerrainAlways_63_007C55C0(int, int, int, int);   // +0xfc
    virtual int Pick_007C55C0(int, int, int, int, int, int);   // +0x100
    virtual int Pick_65_007C55C0(int, int, int, int);   // +0x104
    virtual int CreateMaterialVariant_007C55C0(int, int, int);   // +0x108
    virtual int IsModelVisible_007C55C0(int, int);   // +0x10c
    virtual int IsModelVisible_68_007C55C0(int, int);   // +0x110
    virtual int GetViewFogEnabled_007C55C0();   // +0x114
    virtual int SetViewFogEnabled_007C55C0(int);   // +0x118
    virtual int GetLightingEnabled_007C55C0();   // +0x11c
    virtual int SetLightingEnabled_007C55C0(int);   // +0x120
    virtual int GetStatsString1_007C55C0(int);   // +0x124
    virtual int GetStatsString2_007C55C0(int);   // +0x128
    virtual int slot75_007C55C0(int);   // +0x12c
};
struct cIGZMessageTarget2_VT_007C55C0 {        // interface of cSC43DRender, 8 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int DoMessage_cIGZMessage2___007C55C0(int);   // +0xc
    virtual int slot4_007C55C0();   // +0x10
    virtual int slot5_007C55C0();   // +0x14
    virtual int slot6_007C55C0();   // +0x18
    virtual int slot7_007C55C0(int, int, int, int, int);   // +0x1c
};
// ---- end generated types ----
//@@block 007C55C0
#include <vector>
void *operator new(unsigned int);
void operator delete(void *);
struct El_007C55C0 { char pad[6]; unsigned short flags; };
struct Cell_007C55C0 { char pad[0xc]; unsigned short flags; short pad2; };
struct Grid_007C55C0 {
    int count; char pad[0x10];
    std::vector<std::vector<Cell_007C55C0> > rows;
    void GetAllElements(El_007C55C0 **out, int *n);
};
struct Render3D_007C55C0 {
    char pad[0x120]; Grid_007C55C0 *grid;
    bool ShouldGo_007C55C0(El_007C55C0 *e);
    void Refresh();
};
#pragma code_seg(".text$007C55C0")
void Render3D_007C55C0::Refresh()
{
    if (grid) {
        int n = grid->count;
        El_007C55C0 **arr = (El_007C55C0 **)operator new(n * 4);
        int i;
        grid->GetAllElements(arr, &n);
        for (i = 0; i < n; i++) {
            El_007C55C0 *e = arr[i];
            e->flags |= 8;
            unsigned short f = e->flags;
            if (!ShouldGo_007C55C0(e))
                e->flags = f & ~8;
        }
        operator delete(arr);
        std::vector<std::vector<Cell_007C55C0> > &rows = grid->rows;
        std::vector<std::vector<Cell_007C55C0> >::iterator it = rows.begin();
        std::vector<std::vector<Cell_007C55C0> >::iterator end = rows.end();
        for (; it != end; ++it) {
            Cell_007C55C0 *c = it->begin();
            Cell_007C55C0 *ce = it->end();
            for (; c != ce; ++c)
                c->flags |= 1;
        }
    }
}
#pragma code_seg()





