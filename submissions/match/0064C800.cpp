//@@block 0064C800
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
#include <math.h>
#include <vector>
#include <hash_map>
#pragma intrinsic(sqrt)
struct Vec3 {
    float x, y, z;
    inline Vec3() {}
    inline Vec3(const Vec3 &o) : x(o.x), y(o.y), z(o.z) {}
    inline Vec3 &operator=(const Vec3 &o) { x = o.x; y = o.y; z = o.z; return *this; }
    inline Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    inline void Set(const float &a, const float &b, const float &c) { x = a; y = b; z = c; }
};
inline Vec3 Modulate(const Vec3 &a, const Vec3 &b) { return Vec3(a.x * b.x, a.y * b.y, a.z * b.z); }
struct Col4 { Vec3 c; float a; };
struct DCtx {
    char p0[0x14]; int i14; int i18; char p1c[0x54 - 0x1c]; Col4 *colors;
    void SetRenderState(void *rs);
    void ResetModelViewTransform();
    void SetShade(const Vec3 &c);
    void SetTexFiltering(int a, int b, int c);
    int SetTexWrapModes(int a, int b, int c);
    void SetTexture(int tex, int stage);
    void DrawPrims(int type, int fmt, int count, struct Vert64 *v);
    void ResetShade();
};
struct Vert64 { Vec3 p; float n[3]; };
typedef std::vector<Vert64> VArr;
struct PModel { V4 V4 V4 virtual void Draw(DCtx *ctx, int f); V1 V1 V1 virtual void SetXf(void *x); };
struct PPOccData {
    V16 V1 V1 virtual void Setup(DCtx *ctx);
    char p4[0x54 - 4]; char x54; unsigned char idx55; char p56[0xbc - 0x56];
    PModel *model; int c0; int c4; char pc8[0xe8 - 0xc8]; VArr floor; VArr walls[2]; char p10c[0x120 - 0x10c];
    bool LoadModel();
    void CreateFloor();
    void CreateWalls();
    void DrawPowerlines(DCtx *ctx);
};
struct IRend { V16 V4 V1 V1 virtual void Xform(Vec3 *out, const Vec3 *n, const Vec3 *p); };
struct cISC43DRender { V4 V4 V1 virtual IRend *Get(); };
typedef std::hash_map<unsigned int, int **> tTextureMap;
extern tTextureMap DAT_00b46784;
extern int DAT_00b0c0a8;
extern Vec3 DAT_00b0c0b0;
extern float DAT_00b0c0ac;
extern float DAT_00b46778;
extern int DAT_00b4677c;
extern cISC43DRender *DAT_00b43dd0;
void __cdecl GetNormalToTriangle(Vec3 *a, Vec3 *b, Vec3 *c, Vec3 *n);
inline void Norm(Vec3 &v)
{
    float s = DAT_00b0c0ac / (float)sqrt(v.z * v.z + v.y * v.y + v.x * v.x);
    v.x *= s; v.y *= s; v.z *= s;
}
struct IDrawable { virtual int Draw(DCtx *ctx, bool lit); };
struct PPOcc : PPOccData, IDrawable { virtual int Draw(DCtx *ctx, bool lit); };
#pragma code_seg(".text$0064C800")
int PPOcc::Draw(DCtx *ctx, bool lit)
{
    if (!model)
    {
        LoadModel();
        CreateFloor();
        CreateWalls();
    }
    Vec3 color;
    if (lit)
    {
        color = ctx->colors[idx55].c;
    }
    else
    {
        color = DAT_00b0c0b0;
    }
    if (DAT_00b0c0a8 != ctx->i14 || c4 != ctx->i14 || c0 != ctx->i18)
    {
        Setup(ctx);
    }
    PModel *poleModel = model;
    if (poleModel)
    {
        poleModel->SetXf(&x54);
        model->Draw(ctx, 0);
    }
    ctx->SetRenderState(&DAT_00b4677c);
    ctx->ResetModelViewTransform();
    Vec3 normal(DAT_00b46778, DAT_00b46778, DAT_00b46778);
    Vec3 tri[3];
    Vert64 *floorVertices = floor.begin();
    tri[0].Set(floorVertices[0].p.x, floorVertices[0].p.y, floorVertices[0].p.z);
    tri[1].Set(floorVertices[1].p.x, floorVertices[1].p.y, floorVertices[1].p.z);
    tri[2].Set(floorVertices[2].p.x, floorVertices[2].p.y, floorVertices[2].p.z);
    GetNormalToTriangle(&tri[0], &tri[1], &tri[2], &normal);
    Norm(normal);
    IRend *renderer = DAT_00b43dd0->Get();
    Vec3 light;
    renderer->Xform(&light, &normal, &tri[0]);
    ctx->SetShade(Modulate(color, light));
    tTextureMap::iterator texture = DAT_00b46784.find(0x912220e);
    ctx->SetTexFiltering(1, 1, 0);
    ctx->SetTexWrapModes(2, 2, 0);
    ctx->SetTexture(**texture->second, 0);
    ctx->DrawPrims(6, 10, floor.size(), floor.begin());
    ctx->ResetShade();
    texture = DAT_00b46784.find(0x8080004);
    ctx->SetTexFiltering(1, 1, 0);
    ctx->SetTexWrapModes(3, 3, 0);
    ctx->SetTexture(**texture->second, 0);
    for (int i = 0; i < 2; ++i)
    {
        Vert64 *wallVertices = walls[i].begin();
        tri[0].Set(wallVertices[0].p.x, wallVertices[0].p.y, wallVertices[0].p.z);
        tri[1].Set(wallVertices[1].p.x, wallVertices[1].p.y, wallVertices[1].p.z);
        tri[2].Set(wallVertices[2].p.x, wallVertices[2].p.y, wallVertices[2].p.z);
        GetNormalToTriangle(&tri[0], &tri[1], &tri[2], &normal);
        Norm(normal);
        Vec3 wallLight;
        renderer->Xform(&wallLight, &normal, &tri[0]);
        ctx->SetShade(Modulate(wallLight, color));
        ctx->DrawPrims(6, 10, walls[i].size(), walls[i].begin());
    }
    ctx->ResetShade();
    DrawPowerlines(ctx);
    return 1;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
