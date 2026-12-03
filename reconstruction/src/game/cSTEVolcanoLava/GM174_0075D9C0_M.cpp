struct G174_Ctx_0075D9C0 { void SetTex(int t, int u); };
extern int** DAT_00b4d4d0;
struct G174_Lava_0075D9C0 {
    char pad0[0x20];
    int w, h;
    char pad1[0x7c - 0x28];
    int a, b, c, d;
    void DX(int p, int q, int r, G174_Ctx_0075D9C0* ctx);
    void DZ(int p, int q, int r, G174_Ctx_0075D9C0* ctx);
    void F(G174_Ctx_0075D9C0* ctx);
};
#pragma code_seg(".text$0075D9C0")
void G174_Lava_0075D9C0::F(G174_Ctx_0075D9C0* ctx)
{
    if (b > 0 && d < h && a > 0 && c < w) return;
    {
        if (DAT_00b4d4d0) ctx->SetTex(**(int**)DAT_00b4d4d0, 0);
        if (b == 0) DX(0, c, a, ctx);
        if (d == h) DX(h, a, c, ctx);
        if (a == 0) DZ(0, b, d, ctx);
        if (c == w) DZ(w, d, b, ctx);
    }
}
#pragma code_seg()
