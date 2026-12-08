//@@block 007D5030
struct G14a_State { int a, b; __forceinline G14a_State() { a = 0; b = 0; } };
struct G14a_Builder {
    char p[0x48];
    G14a_Builder(); ~G14a_Builder();
    void Clear(); void SetDirLight(const float*); void SetColor(int); void* Mesh();
};
struct G14a_P3 { int x, y, z; };
extern volatile int g14a_zero;
void G14a_MakeBoxCorners(const float* box, G14a_P3* out);
void G14a_AddBoxMesh(G14a_Builder* b, G14a_P3* c);
struct G14a_DC {
    void SetRenderState(G14a_State*); void RenderMesh(void*);
    void DrawBoundingBox(const float* box, int color);
};
#pragma code_seg(".text$007D5030")
void G14a_DC::DrawBoundingBox(const float* box, int color)
{
    static G14a_State sState;
    static bool sInit = false;
    if (!sInit)
    {
        sInit = true;
        sState.a = 0x20a8197;
        sState.b = 0x1e1fe3ff;
    }
    static G14a_Builder sBuilder;
    if (!(box[0] > box[3]))
    {
        sBuilder.Clear();
        float light[3];
        light[0] = 0.25f;
        light[1] = 0.5f;
        light[2] = 1.0f;
        sBuilder.SetDirLight(light);
        sBuilder.SetColor(color);
        G14a_P3 corners[8];
        G14a_P3* p = corners;
        int n = 8;
        do
        {
            p->x = g14a_zero;
            p->y = g14a_zero;
            p->z = g14a_zero;
            ++p;
        }
        while (--n);
        G14a_MakeBoxCorners(box, corners);
        G14a_AddBoxMesh(&sBuilder, corners);
        SetRenderState(&sState);
        RenderMesh(sBuilder.Mesh());
    }
}
#pragma code_seg()


