//@@block 007DC9F0
struct Xform_007DC9F0 {
    bool f0; bool f1; char pad[2]; float m[3][3]; float t[3]; float w;
    __forceinline Xform_007DC9F0() {
        m[0][0] = 1.0f; m[1][0] = 0; m[2][0] = 0;
        m[0][1] = 0; m[1][1] = 1.0f; m[2][1] = 0;
        m[0][2] = 0; m[1][2] = 0; m[2][2] = 1.0f;
        w = 1.0f; t[0] = 0; t[1] = 0; t[2] = 0;
        f1 = false; f0 = false;
    }
};
struct Inner43c_007DC9F0 { char pad[0x43c]; bool m43c; };
struct Inner38_007DC9F0 { char pad[0xc]; Inner43c_007DC9F0* mc; };
struct SC4DrawContext_007DC9F0 {
    char pad0[0x38]; Inner38_007DC9F0* m38; char pad3c[0xbc - 0x3c]; int mbc;
    void SetDepthOffset(int o);
    void ResetModelViewTransform();
    void SetRenderState(void* s);
    void SetModelTransform(const Xform_007DC9F0* x);
    void EnableDepthTestFlag(bool b);
    void SetDepthFunc(int f);
    void EnableBlendStateFlag(bool b);
    void SetBlendFunc(int a, int b);
};
struct SC4MarkedCellView_007DC9F0 {
    char pad0[0x10]; int m10; int m14; char pad18[0x14]; char m2c[4]; int m30; int m34; char pad38[4];
    char m3c[8]; bool m44; char pad45[3]; char m48[4];
    void DrawCells_007DC9F0(SC4DrawContext_007DC9F0* dc, void* cells);
    bool Update(SC4DrawContext_007DC9F0* dc);
};
#pragma code_seg(".text$007DC9F0")
bool SC4MarkedCellView_007DC9F0::Update(SC4DrawContext_007DC9F0* dc)
{
    if (m10 == m14)
        return true;
    bool other = m30 != m34;
    int old = dc->mbc;
    dc->SetDepthOffset(4);
    dc->ResetModelViewTransform();
    dc->SetRenderState(m3c);
    Xform_007DC9F0 t;
    dc->SetModelTransform(&t);
    if (other)
        DrawCells_007DC9F0(dc, 0);
    else
        DrawCells_007DC9F0(dc, m2c);
    if (m44 && !dc->m38->mc->m43c)
    {
        dc->EnableDepthTestFlag(true);
        dc->SetDepthFunc(4);
        dc->EnableBlendStateFlag(true);
        dc->SetBlendFunc(1, 1);
        DrawCells_007DC9F0(dc, m48);
    }
    dc->SetDepthOffset(old);
    return true;
}
#pragma code_seg()
