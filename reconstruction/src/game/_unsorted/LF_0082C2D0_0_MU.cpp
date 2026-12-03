//@@block 0082C2D0
// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cGZDrawContext_VT_0082C2D0 {        // vtable 00ac16c8, 48 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int PushTransform_0082C2D0();   // +0xc
    virtual int ClipReset_0082C2D0();   // +0x10
    virtual int Clip_0082C2D0(int);   // +0x14
    virtual int ClipAbsolute_0082C2D0(int);   // +0x18
    virtual int Offset(int);   // +0x1c
    virtual int OffsetAbsolute_0082C2D0(int);   // +0x20
    virtual int PopTransform_0082C2D0();   // +0x24
    virtual int PushState_0082C2D0();   // +0x28
    virtual int PopState_0082C2D0();   // +0x2c
    virtual int GetCanvasArea_0082C2D0(int);   // +0x30
    virtual int GetClipRect_0082C2D0(int);   // +0x34
    virtual int GetOrigin_0082C2D0(int);   // +0x38
    virtual int GetTransformStackDepth_0082C2D0();   // +0x3c
    virtual int IsTargetAttached_0082C2D0();   // +0x40
    virtual int slot17_0082C2D0(int);   // +0x44
    virtual int GetEngine_0082C2D0();   // +0x48
    virtual int ResetToDefaultState_0082C2D0();   // +0x4c
    virtual int SetColor(int, int);   // +0x50
    virtual int SetColor_21_0082C2D0(int);   // +0x54
    virtual int SetAlphaBlend_0082C2D0(int);   // +0x58
    virtual int SetBltModulate_0082C2D0(int);   // +0x5c
    virtual int SetAntialiasing_0082C2D0(int);   // +0x60
    virtual int SetLineThickness(int);   // +0x64
    virtual int ClearGradient_0082C2D0();   // +0x68
    virtual int SetGradientTransform_0082C2D0();   // +0x6c
    virtual int ClearBlt_0082C2D0();   // +0x70
    virtual int SetBlt_0082C2D0(int, int, int, int, int);   // +0x74
    virtual int ClearBltTiling_0082C2D0();   // +0x78
    virtual int SetBltTiling_0082C2D0(int);   // +0x7c
    virtual int Clear();   // +0x80
    virtual int Point_0082C2D0(int, int);   // +0x84
    virtual int Line(int, int, int, int);   // +0x88
    virtual int Fill(int);   // +0x8c
    virtual int Ellipse_0082C2D0(int, int, int, int);   // +0x90
    virtual int Ellipse_37_0082C2D0(int, int, int, int);   // +0x94
    virtual int Blt_0082C2D0(int, int, int);   // +0x98
    virtual int BltTiled_0082C2D0(int, int, int, int, int);   // +0x9c
    virtual int Flush();   // +0xa0
    virtual int IsSuspended_0082C2D0();   // +0xa4
    virtual int Suspend_0082C2D0();   // +0xa8
    virtual int Resume_0082C2D0();   // +0xac
    virtual int Draw_0082C2D0(int, int, int);   // +0xb0
    virtual int DrawNoTransform_0082C2D0(int, int, int);   // +0xb4
    virtual int Lock();   // +0xb8
    virtual int Unlock();   // +0xbc
};
// ---- end generated types ----
extern const float DAT_00a81054_0082C2D0;
extern const float DAT_00a84d2c_0082C2D0;
struct G133O_0082C2D0_0082C2D0 { virtual void v0_0082C2D0(); virtual void v1_0082C2D0(); virtual void v2_0082C2D0(); virtual void v3(); virtual void v4(); virtual void v5_0082C2D0(); virtual void v6_0082C2D0(); virtual void v7_0082C2D0(); virtual void v8_0082C2D0(); virtual void v9_0082C2D0(); virtual void v10_0082C2D0();
    virtual void SetW(float w); };
inline const float &G133max_0082C2D0_0082C2D0(const float &a, const float &b) { return a < b ? b : a; }
struct G133C_0082C2D0_0082C2D0 {
    char pad[0x28]; G133O_0082C2D0_0082C2D0 *o; char pad2[0x4c - 0x2c]; float w; int iw;
    void SetLineThickness(float t);
};
#pragma code_seg(".text$0082C2D0")
void G133C_0082C2D0_0082C2D0::SetLineThickness(float t)
{
    if (w != t)
    {
        float z = 0.0f;
        t = G133max_0082C2D0_0082C2D0(z, t);
        const float c_27 = 0.5f;
        w = t;
        iw = (int)(c_27 + t);
        if (iw == 0)
        {
            iw = 1;
        }
        if (o)
        {
            o->SetW(t);
        }
    }
}
#pragma code_seg()


