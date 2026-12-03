//@@block 0075BEE0
#define WP_(a,b) a##b
#define WP(a,b) WP_(a,b)
#define W1 virtual void WP(wslot,__COUNTER__)();
#define W4 W1 W1 W1 W1
#define W16 W4 W4 W4 W4
struct cS3DCamera_BEE0_0075BEE0 { char pad[0x14]; int zoom; int rotation; void Pop(void *); };
struct Rend_BEE0_0075BEE0 { W16 W16 W4 W4 W1 W1 virtual int GetTerrainType(); W16 W4 W4 virtual void SetRect(void *); };
extern int g_b0d6fc_0075BEE0;
extern int g_b4c70c_0075BEE0;
extern int g_b4c708_0075BEE0;
extern bool g_b0d719_0075BEE0;
extern bool g_b4c741_0075BEE0;
extern char g_b4c800_0075BEE0[];
struct cSTETerrainView3D_0075BEE0 {
    char pad[0x20];
    Rend_BEE0_0075BEE0 *rend;
    char p1[0x31 - 0x24];
    bool inited;
    char p2[2];
    char rect[0xb8 - 0x34];
    bool dirty;
    void ComputeDrawFrustumOptimizationInfo_0075BEE0(cS3DCamera_BEE0_0075BEE0 *);
    void ComputeDrawRectsForViewFrustum_0075BEE0(cS3DCamera_BEE0_0075BEE0 *);
    void ComputeViewFrustumOptimizationInfo_0075BEE0(cS3DCamera_BEE0_0075BEE0 *);
    static void ReleaseLoadedTerrainTextures_0075BEE0();
    static void SetUpTexturesForCurrentTerrainTypeAndZoom_0075BEE0(int);
    void ChangeZoomLevel_0075BEE0(cS3DCamera_BEE0_0075BEE0 *);
    void ChangeRotation_0075BEE0(cS3DCamera_BEE0_0075BEE0 *);
    void InitDraw_0075BEE0();
    void DrawDebug_0075BEE0(cS3DCamera_BEE0_0075BEE0 *, int);
    void DrawLayers_0075BEE0(cS3DCamera_BEE0_0075BEE0 *);
    void DrawGrid_0075BEE0(cS3DCamera_BEE0_0075BEE0 *, int);
    void DrawTerrainLayers(cS3DCamera_BEE0_0075BEE0 *cam, int flags);
};
#pragma code_seg(".text$0075BEE0")
void cSTETerrainView3D_0075BEE0::DrawTerrainLayers(cS3DCamera_BEE0_0075BEE0 *cam, int flags)
{
    ComputeDrawFrustumOptimizationInfo_0075BEE0(cam);
    if (dirty) {
        dirty = false;
        ComputeDrawRectsForViewFrustum_0075BEE0(cam);
        ComputeViewFrustumOptimizationInfo_0075BEE0(cam);
    }
    int t = rend->GetTerrainType();
    if (g_b0d6fc_0075BEE0 != t) {
        ReleaseLoadedTerrainTextures_0075BEE0();
        g_b0d6fc_0075BEE0 = t;
        SetUpTexturesForCurrentTerrainTypeAndZoom_0075BEE0(g_b4c70c_0075BEE0);
    }
    if (g_b4c70c_0075BEE0 != cam->zoom)
        ChangeZoomLevel_0075BEE0(cam);
    if (g_b4c708_0075BEE0 != cam->rotation)
        ChangeRotation_0075BEE0(cam);
    if (!inited) {
        rend->SetRect(rect);
        InitDraw_0075BEE0();
        inited = true;
    }
    if (g_b0d719_0075BEE0)
        DrawDebug_0075BEE0(cam, flags);
    DrawLayers_0075BEE0(cam);
    if (g_b4c741_0075BEE0) {
        DrawGrid_0075BEE0(cam, flags);
        cam->Pop(g_b4c800_0075BEE0);
    }
}
#pragma code_seg()


