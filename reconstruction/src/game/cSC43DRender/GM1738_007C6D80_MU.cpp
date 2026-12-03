//@@block 007C6D80
// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
template <class T> struct W_prmw_007C6D80 { T v; W_prmw_007C6D80() {} W_prmw_007C6D80(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw_007C6D80 &operator=(T x) { v = x; return *this; } };
struct cSC43DRender_00abab38_VT_007C6D80 {        // vtable 00abab38, 6 slots (OpenSC4 ABI tables)
    virtual int slot0_007C6D80(int, int);   // +0x0
    virtual int slot1_007C6D80();   // +0x4
    virtual int slot2_007C6D80();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cSC43DRender_00abab60_VT_007C6D80 {        // vtable 00abab60, 76 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int SetMapScaleFactor_007C6D80(int);   // +0x14
    virtual int SetGraphicSystem_007C6D80(int);   // +0x18
    virtual int SetGDriver_007C6D80(int);   // +0x1c
    virtual int GetViewUtilities_007C6D80();   // +0x20
    virtual int GetLightingManager_007C6D80();   // +0x24
    virtual int GetDrawContext_007C6D80();   // +0x28
    virtual int GetViewportSize_007C6D80(int, int);   // +0x2c
    virtual int SetViewportSize_007C6D80(int, int);   // +0x30
    virtual int SetSubpixelImageBias_007C6D80(int, int);   // +0x34
    virtual int GetCamera_007C6D80();   // +0x38
    virtual int SetCamera_007C6D80(int);   // +0x3c
    virtual int GetCameraControl_007C6D80();   // +0x40
    virtual int SetCameraControl_007C6D80(int);   // +0x44
    virtual int GetProjectionMatrixEntries_007C6D80();   // +0x48
    virtual int GetProjectionMatrixEntries_19_007C6D80();   // +0x4c
    virtual int ForceFullRedraw_007C6D80();   // +0x50
    virtual int Draw_007C6D80();   // +0x54
    virtual int TakeSnapshot_007C6D80(int, int);   // +0x58
    virtual int TakeSnapshot_23_007C6D80(int, int);   // +0x5c
    virtual int Set3DCameraView_007C6D80();   // +0x60
    virtual int Set2DCameraView_007C6D80();   // +0x64
    virtual int SetUICameraView_007C6D80();   // +0x68
    virtual int IsModelInserted_007C6D80(int);   // +0x6c
    virtual int InsertModel_007C6D80(int);   // +0x70
    virtual int RemoveModel_007C6D80(int);   // +0x74
    virtual int MoveModel_007C6D80(int);   // +0x78
    virtual int ChangeModel_007C6D80(int, int);   // +0x7c
    virtual int AddViewObject_007C6D80(int, int, int);   // +0x80
    virtual int RemoveViewObject_007C6D80(int);   // +0x84
    virtual int FindViewObject_007C6D80(int);   // +0x88
    virtual int SetZoom_007C6D80(int);   // +0x8c
    virtual int ZoomIn_007C6D80();   // +0x90
    virtual int ZoomOut_007C6D80();   // +0x94
    virtual int SetRotation_007C6D80(int);   // +0x98
    virtual int RotateLeft_007C6D80();   // +0x9c
    virtual int RotateRight_007C6D80();   // +0xa0
    virtual int SetZoomAndRotation_007C6D80(int, int);   // +0xa4
    virtual int StartScreenShake_007C6D80(int, int);   // +0xa8
    virtual int StartScreenShake_43_007C6D80(int, int);   // +0xac
    virtual int StopScreenShake_007C6D80(int);   // +0xb0
    virtual int GetShakeOffsets_007C6D80(int, int);   // +0xb4
    virtual int SetViewportClearColor_007C6D80(int);   // +0xb8
    virtual int ClearViewport_007C6D80(int);   // +0xbc
    virtual int ClearViewportWithSolidColor_007C6D80(int, int, int);   // +0xc0
    virtual int DrawViewportRectangle_007C6D80(int, int, int, int);   // +0xc4
    virtual int DrawTexturedViewportRectangle_007C6D80(int, int, int, int, int);   // +0xc8
    virtual int EnableBackgroundPicture_007C6D80(int);   // +0xcc
    virtual int GetBackgroundPicture_007C6D80(int);   // +0xd0
    virtual int SetBackgroundPicture_007C6D80(int, int, int, int);   // +0xd4
    virtual int SetBackgroundPicture_54_007C6D80(int, int);   // +0xd8
    virtual int EnableTransparentBackground_007C6D80(int);   // +0xdc
    virtual int GetBackingStoreEnabled_007C6D80();   // +0xe0
    virtual int SetBackingStoreEnabled_007C6D80(int);   // +0xe4
    virtual int BorrowRenderSystem_007C6D80();   // +0xe8
    virtual int ReturnRenderSystem_007C6D80();   // +0xec
    virtual int PickTerrain_007C6D80(int, int, int, int, int);   // +0xf0
    virtual int PickTerrain_61_007C6D80(int, int, int, int, int);   // +0xf4
    virtual int PickTerrainAlways_007C6D80(int, int, int, int);   // +0xf8
    virtual int PickTerrainAlways_63_007C6D80(int, int, int, int);   // +0xfc
    virtual int Pick_007C6D80(int, int, int, int, int, int);   // +0x100
    virtual int Pick_65_007C6D80(int, int, int, int);   // +0x104
    virtual int CreateMaterialVariant_007C6D80(int, int, int);   // +0x108
    virtual int IsModelVisible_007C6D80(int, int);   // +0x10c
    virtual int IsModelVisible_68_007C6D80(int, int);   // +0x110
    virtual int GetViewFogEnabled_007C6D80();   // +0x114
    virtual int SetViewFogEnabled_007C6D80(int);   // +0x118
    virtual int GetLightingEnabled_007C6D80();   // +0x11c
    virtual int SetLightingEnabled_007C6D80(int);   // +0x120
    virtual int GetStatsString1_007C6D80(int);   // +0x124
    virtual int GetStatsString2_007C6D80(int);   // +0x128
    virtual int slot75_007C6D80(int);   // +0x12c
};
struct cIGZMessageTarget2_VT_007C6D80 {        // interface of cSC43DRender, 8 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int DoMessage_cIGZMessage2___007C6D80(int);   // +0xc
    virtual int slot4_007C6D80();   // +0x10
    virtual int slot5_007C6D80();   // +0x14
    virtual int slot6_007C6D80();   // +0x18
    virtual int slot7_007C6D80(int, int, int, int, int);   // +0x1c
};
// ---- end generated types ----
struct G135R_007C6D80_007C6D80 { virtual void d0_007C6D80(); virtual void d1_007C6D80(); virtual void Release(); };
struct G135N_007C6D80_007C6D80 { G135N_007C6D80_007C6D80 *next; G135N_007C6D80_007C6D80 *prev; char pad[0x18]; G135R_007C6D80_007C6D80 *p; };
void __cdecl G135G_0090CF63_007C6D80(void *p);
int *__cdecl G135G_007257C0_007C6D80(int *a, int *b, int *c, const char *p, int z);
#define private public
#define protected public
#include <list>
inline void Rel(G135R_007C6D80_007C6D80 *p) { if (p) p->Release(); }
struct E7C_007C6D80 { void Rel() { if (p) p->Release(); } char pad[0x18]; G135R_007C6D80_007C6D80 *p; };
struct G135C_007C6D80_007C6D80 {
	char pad[0x1d4];
	std::list<E7C_007C6D80> l;
	W_prmw_007C6D80<unsigned> cnt;
	int pad2;
	int z;
	char pad3[0x1e8 - 0x1e0 - 4];
	int *vb, *ve;
	void F();
};
#pragma code_seg(".text$007C6D80")
void G135C_007C6D80_007C6D80::F()
{
    if (!l.empty())
    {
        std::list<E7C_007C6D80>::iterator e = l.end();
        for (std::list<E7C_007C6D80>::iterator it = l.begin(); it != e; ++it)
            it->Rel();
        l.clear();
        char t;
        int *b = vb;
        ve = G135G_007257C0_007C6D80(ve, ve, b, &t, 0);
        cnt = 0;
        z = 0;
    }
}
#pragma code_seg()
