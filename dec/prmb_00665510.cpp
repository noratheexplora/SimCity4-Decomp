// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cGZWinColorPicker2_VT {        // vtable 00aad410, 151 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int cSCEditValueDlg();   // +0x8
    virtual int DoMessage(int);   // +0xc
    virtual int Init();   // +0x10
    virtual int Shutdown();   // +0x14
    virtual int ToChar();   // +0x18
    virtual int SetWindowManager(int);   // +0x1c
    virtual int ModuleName();   // +0x20
    virtual int SetKeyboard(int);   // +0x24
    virtual int GetMainWindow();   // +0x28
    virtual int Get3DPosZ();   // +0x2c
    virtual int SetParentWin(int);   // +0x30
    virtual int GetChildCount();   // +0x34
    virtual int ChildAdd(int);   // +0x38
    virtual int ChildRemove(int);   // +0x3c
    virtual int ChildDelete();   // +0x40
    virtual int ChildDeleteAbsolute(int);   // +0x44
    virtual int ChildDeleteAll();   // +0x48
    virtual int ChildExists(int);   // +0x4c
    virtual int ChildExists_20(int);   // +0x50
    virtual int IsWinInParentChain(int);   // +0x54
    virtual int IsWinInChildChain(int);   // +0x58
    virtual int PullToFront();   // +0x5c
    virtual int SendToBack();   // +0x60
    virtual int ChildToFront(int);   // +0x64
    virtual int ChildToFront_26(int);   // +0x68
    virtual int ChildToBack(int);   // +0x6c
    virtual int ChildStepFront(int);   // +0x70
    virtual int ChildStepBack(int);   // +0x74
    virtual int MoveRelativeTo(int, int);   // +0x78
    virtual int ChildMoveRelative(int, int, int);   // +0x7c
    virtual int EnumChildren(int, int, int);   // +0x80
    virtual int SortChildren(int, int, int);   // +0x84
    virtual int GetChildWindowFromID(int);   // +0x88
    virtual int GetChildWindowFromIDRecursive(int);   // +0x8c
    virtual int GetChildAs(int, int, int);   // +0x90
    virtual int GetChildAsRecursive(int, int, int);   // +0x94
    virtual int GetWindowFromPoint();   // +0x98
    virtual int GetChildWindowFromPoint(int, int);   // +0x9c
    virtual int GetChildWindowFromCursorPoint(int, int);   // +0xa0
    virtual int GetW();   // +0xa4
    virtual int GetH();   // +0xa8
    virtual int GetL();   // +0xac
    virtual int GetT();   // +0xb0
    virtual int GetR();   // +0xb4
    virtual int GetB();   // +0xb8
    virtual int GetArea(int);   // +0xbc
    virtual int GetArea_48();   // +0xc0
    virtual int GetAreaAbsolute(int);   // +0xc4
    virtual int GetAreaAbsolute_50();   // +0xc8
    virtual int SetW(int);   // +0xcc
    virtual int SetH(int);   // +0xd0
    virtual int SetSize(int, int);   // +0xd4
    virtual int SetArea(int);   // +0xd8
    virtual int SetArea_55(int, int, int, int);   // +0xdc
    virtual int GZWinMoveTo(int, int);   // +0xe0
    virtual int GZWinOffset(int, int);   // +0xe4
    virtual int FitRectToWindow(int, int);   // +0xe8
    virtual int ScreenToWindowCoordinates(int, int);   // +0xec
    virtual int WindowToScreenCoordinates(int, int);   // +0xf0
    virtual int WindowToWindowCoordinates(int, int, int);   // +0xf4
    virtual int IsPointInWindowScreenCoordinates(int, int);   // +0xf8
    virtual int GetID();   // +0xfc
    virtual int SetID(int);   // +0x100
    virtual int GetInstanceID();   // +0x104
    virtual int SetInstanceID(int);   // +0x108
    virtual int GetFlag(int);   // +0x10c
    virtual int SetFlag(int, int);   // +0x110
    virtual int ShowWindow();   // +0x114
    virtual int HideWindow();   // +0x118
    virtual int IsVisible();   // +0x11c
    virtual int IsEnabled();   // +0x120
    virtual int GetCaption();   // +0x124
    virtual int SetCaption();   // +0x128
    virtual int GetKeyboardAccelerator();   // +0x12c
    virtual int SetKeyboardAccelerator(int);   // +0x130
    virtual int AccelerateKeyboardMsg(int);   // +0x134
    virtual int GetKeyEquivalent();   // +0x138
    virtual int SetKeyEquivalent(int);   // +0x13c
    virtual int CheckKeyEquivalent(int, int);   // +0x140
    virtual int MakeKeyEquivalent(int, int);   // +0x144
    virtual int IsChildKeyEquivalent(int, int);   // +0x148
    virtual int ProcessCursorMessage(int);   // +0x14c
    virtual int UpdateCursor();   // +0x150
    virtual int SetCursor(int, int);   // +0x154
    virtual int SetNotificationTarget(int);   // +0x158
    virtual int GetAntialiasing();   // +0x15c
    virtual int GZPaint();   // +0x160
    virtual int Plot();   // +0x164
    virtual int CalcAbsoluteArea();   // +0x168
    virtual int InvalidateSelf();   // +0x16c
    virtual int InvalidateSelfAndParents();   // +0x170
    virtual int GetDrawContext();   // +0x174
    virtual int GetBufferToDrawTo();   // +0x178
    virtual int SetBufferToDrawTo();   // +0x17c
    virtual int SetBufferToDrawToRecursive();   // +0x180
    virtual int SetAreaToDrawTo();   // +0x184
    virtual int SetAreaToDrawToRecursive();   // +0x188
    virtual int GetAreaToDrawTo();   // +0x18c
    virtual int PrivateBuffer(int);   // +0x190
    virtual int GetPrivateBuffer();   // +0x194
    virtual int GetFillColor(int);   // +0x198
    virtual int SetFillColor();   // +0x19c
    virtual int GetFillColor_104(int, int, int);   // +0x1a0
    virtual int SetFillColor_105(int);   // +0x1a4
    virtual int SetFillColor_106(int);   // +0x1a8
    virtual int SetFillColor_107(int, int, int);   // +0x1ac
    virtual int MakeFillColor(int, int, int);   // +0x1b0
    virtual int SetFadeEffectPeriod(int, int);   // +0x1b4
    virtual int GetFadeEffectPeriod(int, int);   // +0x1b8
    virtual int SetShadeColor(int);   // +0x1bc
    virtual int GetShadeColor(int);   // +0x1c0
    virtual int GetParam(int, int);   // +0x1c4
    virtual int SetParam(int, int);   // +0x1c8
    virtual int EnumParams(int, int);   // +0x1cc
    virtual int AddMessageFilter(int);   // +0x1d0
    virtual int RemoveMessageFilter(int);   // +0x1d4
    virtual int SetSize_118(int);   // +0x1d8
    virtual int CenterWindowInRect(int);   // +0x1dc
    virtual int CenterWindowInRect_120(int);   // +0x1e0
    virtual int IsPointInWindowWindowCoordinates(int, int);   // +0x1e4
    virtual int IsPointInWindowParentCoordinates(int, int);   // +0x1e8
    virtual int PlotComposite();   // +0x1ec
    virtual int PlotPresent();   // +0x1f0
    virtual int SetFillColorRGB(int);   // +0x1f4
    virtual int GetFillColorRGB();   // +0x1f8
    virtual int ConvertPackedRGBToNative(int);   // +0x1fc
    virtual int ConvertNativeToPackedRGB(int);   // +0x200
    virtual int DebugInstanceTag(int);   // +0x204
    virtual int KeyToFileName(int, int);   // +0x208
    virtual int KeyToFileName_131(int, int);   // +0x20c
    virtual int GZOnSetFocus(int);   // +0x210
    virtual int DebugInstanceTag_133(int);   // +0x214
    virtual int GZOnMouseDownL(int, int, int);   // +0x218
    virtual int DoWriteRecord(int, int, int);   // +0x21c
    virtual int GZOnMouseUpL(int, int, int);   // +0x220
    virtual int DoWriteRecord_137(int, int, int);   // +0x224
    virtual int GZOnMouseMove(int, int, int);   // +0x228
    virtual int GZOnMouseWheel(int, int, int, int);   // +0x22c
    virtual int KeyToFileName_140(int, int);   // +0x230
    virtual int DebugInstanceTag_141(int);   // +0x234
    virtual int DebugInstanceTag_142(int);   // +0x238
    virtual int KeyToFileName_143(int, int);   // +0x23c
    virtual int SendMsg(int, int, int, int, int);   // +0x240
    virtual int SendMsg_145(int, int);   // +0x244
    virtual int PostMsg(int, int, int, int, int);   // +0x248
    virtual int PostMsg_147(int, int);   // +0x24c
    virtual int slot148(int);   // +0x250
    virtual int is_point_transparent(int, int);   // +0x254
    virtual int create_private_buffer(int, int);   // +0x258
};
// ---- end generated types ----
//@@block 00665510
#ifndef VP_
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V1 V4 V4
#define V64 V16 V16 V16 V16
#endif
extern "C" double __cdecl ceil(double);
extern "C" double __stdcall sqrt(double);
#pragma intrinsic(sqrt)
struct F6Ctx {
    V4 V1 V1 virtual bool Lock(int f); virtual void Unlock(int f);
    V4 V4 V4 V1 V1 virtual void SetPixel(int x, int y, int c);
    V4 V1 V1  V1 virtual int MakeColor(int r, unsigned char g, unsigned char b);
};
struct F6Col { float a, r, g, b; };
struct F6Rect { int l, t, r, b; };
void __cdecl F6Fill(F6Ctx* c, F6Rect* rc, int x);
template<class T> __forceinline const T& F6Max(const T& a, const T& b) { return a < b ? b : a; }
struct F6Pick {
    char p0[0x24]; int x, y, m2c, m30;
    char p34[0x68 - 0x34]; F6Ctx* ctx;
    char p6c[0xe0 - 0x6c]; float fe0, fe4, fe8;
    char pec[0xf4 - 0xec]; float cx, cy, R, R2; int r104, r108, r10c, r110, m114;
    unsigned char Recalculate();
    bool PointToAlphaHue(int x, int y, F6Col* c, bool f);
    bool GZPaint();
};
#pragma code_seg(".text$00665510")
bool F6Pick::GZPaint()
{
    F6Col *a_173;
    long by;
    long x0;
    float hx;
    F6Ctx *c_172;
    int w;
    int b;
    Recalculate();
    float R_;
    R_ = R;
    float R2_ = R2;
    float cx_ = cx;
    {
        float cy_ = cy;
        double a_6 = cy_ - R_;
        unsigned y0 = (int)ceil(a_6);
        double a_96 = cy_ + R_;
        int y1 = (int)ceil(a_96) - 1;
        float Rsq = R_ * R_;
        {
            float R2sq = R2_ * R2_;
            if (ctx->Lock(0x8040))
            {
                {
                    int yy;
                    {
                        for (yy = y0; yy <= y1; yy++)
                        {
                            float dy = (float)yy - cy_;
                            dy = dy * dy;
                            float ra = (float)sqrt(F6Max(0.0f, Rsq - dy));
                            float rb = (float)sqrt(F6Max(0.0f, R2sq - dy));
                            x0 = (int)ceil(cx_ - ra);
                            int x1 = (int)ceil(ra + cx_) - 1;
                            double a_199 = cx_ - rb;
                            int x2 = (int)ceil(a_199);
                            {
                                int x3 = (int)ceil(rb + cx_) - 1;
                                for (int xx = x0; xx < x1; xx++)
                                {
                                    if (xx < x2 || xx > x3)
                                    {
                                        F6Col c;
                                        F6Col * c_47 = a_173;
                                        a_173 = &c;
                                        if (PointToAlphaHue(xx, yy, a_173, 0))
                                        {
                                            float g = ((xx ^ yy) & 4) ? 0.752941f : 0.878431f;
                                            float bg = g * (1.0f - c.a);
                                            float rr = c.r * c.a + bg;
                                            float gg = c.g * c.a + bg;
                                            float bb;
                                            bb = c.b * c.a + bg;
                                            ctx->SetPixel(x + xx, y + yy, ctx->MakeColor((int)(rr * 255.0f + 0.5f), (int)(gg * 255.0f + 0.5f), (int)(bb * 255.0f + 0.5f)));
                                        }
                                    }
                                }
                            }
                        }
                    }
                    {
                        long h = r110 - r108;
                        w = r10c - r104;
                        by = r108 + y;
                        float iw = 1.0f / (float)w;
                        float ih = 1.0f / (float)h;
                        for (yy = 0; yy < h; ++yy)
                        {
                            for (int i = 0; i < w; ++i)
                            {
                                float fy = (float)yy * ih;
                                {
                                    float fx = (float)i * iw;
                                    hx = fx * 0.5f;
                                    if (fy > hx)
                                    {
                                        if (fy < 1.0 - hx)
                                        {
                                            float k = fx * 255.0f;
                                            float base = (255.0f - k) * ((fy - hx) / (1.001f - fx));
                                            int r = (int)(k * fe0 + base + 0.5f);
                                            {
                                                unsigned g = (int)(k * fe4 + base + 0.5f);
                                                {
                                                    b = (int)(k * fe8 + base + 0.5f);
                                                    ctx->SetPixel((r104 + x) + i, by + yy, ctx->MakeColor(r, g, b));
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
                ctx->Unlock(0x8040);
            }
        }
    }
    {
        F6Rect rc = { (int)((float)x + (R_ + R_) + 4.0f), y, m2c, m30 };
        F6Ctx* c_253 = ctx;
        F6Ctx* c_203 = c_253;
        F6Ctx * c_24 = c_172;
        c_172 = c_203;
        F6Ctx* c_115 = c_172;
        F6Fill(c_115, &rc, m114);
    }
    return true;
}
#pragma code_seg()
