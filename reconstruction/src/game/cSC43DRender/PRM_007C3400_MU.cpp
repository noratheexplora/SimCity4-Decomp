//@@block 007C3400
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct D1Col_007C3400 { unsigned char b, g, r, a; };
struct D1Vert_007C3400 { float x, y, z; unsigned char b, g, r, a; };
struct D1Ctx_007C3400 {
    void EnableTextureStateFlag(int a, int b);
    void EnableDepthTestFlag(int a);
    int SetDepthFunc(int a);
    void EnableDepthMaskFlag(bool a);
    void EnableColorMaskFlag(bool a);
    void DrawPrims(int a, int b, int n, D1Vert_007C3400 *v);
};
extern unsigned int g_b0dc24_007C3400;
__forceinline unsigned char D1ToB_007C3400(float f)
{
    float t = f + 49152.0f;
    unsigned int i = *(unsigned int *)&t - 0x47400000;
    return (unsigned char)((unsigned char)i - (unsigned char)(i >> 8));
}
struct D1Rend_007C3400 {
    V16 V4 V4 V1 virtual void Prepare_007C3400();
    char p4[0x11c - 4];
    D1Ctx_007C3400 *ctx;
    void DrawViewportRectangle(const int *rc, const float *col, bool depthMask, bool useColor);
};
#pragma code_seg(".text$007C3400")
void D1Rend_007C3400::DrawViewportRectangle(const int *rc, const float *col, bool depthMask, bool useColor)
{
    D1Col_007C3400 c;
    if (useColor)
    {
        const float * c_615 = col;
        c.r = D1ToB_007C3400(c_615[0]);
        c.g = D1ToB_007C3400(c_615[1]);
        c.b = D1ToB_007C3400(c_615[2]);
        c.a = D1ToB_007C3400(c_615[3]);
    }
    else
    {
        *(unsigned int *)&c = g_b0dc24_007C3400;
        D1Col_007C3400 c_22 = c;
    }
    D1Vert_007C3400 v[4];
    v[0].x = (float)rc[0];
    v[0].y = (float)rc[1];
    v[0].z = -32500.0f;
    v[0].r = c.r;
    v[0].b = c.b;
    v[0].g = c.g;
    v[0].a = c.a;
    D1Vert_007C3400 * c_641 = v;
    const int * c_917 = rc;
    c_641[1].x = (float)c_917[0];
    c_641[1].y = (float)c_917[3];
    c_641[1].z = -32500.0f;
    c_641[1].r = c.r;
    c_641[1].b = c.b;
    c_641[1].g = c.g;
    c_641[1].a = c.a;
    c_641[2].x = (float)c_917[2];
    const int * c_42;
    c_42 = c_917;
    c_641[2].y = (float)c_42[1];
    c_641[2].z = -32500.0f;
    D1Vert_007C3400 * c_50 = c_641;
    c_641[2].r = c.r;
    c_50[2].b = c.b;
    c_641[2].g = c.g;
    c_641[2].a = c.a;
    c_641[3].x = (float)c_917[2];
    c_641[3].y = (float)c_917[3];
    c_641[3].z = -32500.0f;
    c_641[3].r = c.r;
    c_641[3].b = c.b;
    c_641[3].g = c.g;
    c_641[3].a = c.a;
    ctx->EnableTextureStateFlag(0, 0);
    ctx->EnableDepthTestFlag(1);
    ctx->SetDepthFunc(7);
    ctx->EnableDepthMaskFlag(depthMask);
    ctx->EnableColorMaskFlag(useColor);
    Prepare_007C3400();
    ctx->DrawPrims(1, 1, 4, c_641);
}
#pragma code_seg()
