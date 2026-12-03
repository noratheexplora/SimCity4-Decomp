// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4WinSplashScreen_00ab9ea4_VT_007BE5D0 {        // vtable 00ab9ea4, 4 slots (OpenSC4 ABI tables)
    virtual int slot0_007BE5D0(int, int);   // +0x0
    virtual int slot1_007BE5D0();   // +0x4
    virtual int slot2_007BE5D0();   // +0x8
    virtual int DoMessage(int);   // +0xc
};
struct cSC4WinSplashScreen_00ab9eb8_VT_007BE5D0 {        // vtable 00ab9eb8, 151 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int DoMessage(int);   // +0xc
    virtual int Init();   // +0x10
    virtual int Shutdown();   // +0x14
    virtual int ToChar();   // +0x18
    virtual int SetWindowManager(int);   // +0x1c
    virtual int ModuleName_007BE5D0();   // +0x20
    virtual int SetKeyboard(int);   // +0x24
    virtual int GetMainWindow();   // +0x28
    virtual int Get3DPosZ_007BE5D0();   // +0x2c
    virtual int SetParentWin(int);   // +0x30
    virtual int GetChildCount();   // +0x34
    virtual int ChildAdd(int);   // +0x38
    virtual int ChildRemove(int);   // +0x3c
    virtual int ChildDelete();   // +0x40
    virtual int ChildDeleteAbsolute(int);   // +0x44
    virtual int ChildDeleteAll();   // +0x48
    virtual int ChildExists(int);   // +0x4c
    virtual int ChildExists_20_007BE5D0(int);   // +0x50
    virtual int IsWinInParentChain(int);   // +0x54
    virtual int IsWinInChildChain(int);   // +0x58
    virtual int PullToFront();   // +0x5c
    virtual int SendToBack();   // +0x60
    virtual int ChildToFront(int);   // +0x64
    virtual int ChildToFront_26_007BE5D0(int);   // +0x68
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
    virtual int GetArea_48_007BE5D0();   // +0xc0
    virtual int GetAreaAbsolute(int);   // +0xc4
    virtual int GetAreaAbsolute_50_007BE5D0();   // +0xc8
    virtual int SetW(int);   // +0xcc
    virtual int SetH(int);   // +0xd0
    virtual int SetSize(int, int);   // +0xd4
    virtual int SetArea(int);   // +0xd8
    virtual int SetArea_55_007BE5D0(int, int, int, int);   // +0xdc
    virtual int GZWinMoveTo(int, int);   // +0xe0
    virtual int GZWinOffset(int, int);   // +0xe4
    virtual int FitRectToWindow_007BE5D0(int, int);   // +0xe8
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
    virtual int IsChildKeyEquivalent_007BE5D0(int, int);   // +0x148
    virtual int ProcessCursorMessage_007BE5D0(int);   // +0x14c
    virtual int UpdateCursor();   // +0x150
    virtual int SetCursor(int, int);   // +0x154
    virtual int SetNotificationTarget(int);   // +0x158
    virtual int GetAntialiasing_007BE5D0();   // +0x15c
    virtual int GZPaint();   // +0x160
    virtual int Plot();   // +0x164
    virtual int CalcAbsoluteArea_007BE5D0();   // +0x168
    virtual int InvalidateSelf();   // +0x16c
    virtual int InvalidateSelfAndParents();   // +0x170
    virtual int GetDrawContext_007BE5D0();   // +0x174
    virtual int GetBufferToDrawTo_007BE5D0();   // +0x178
    virtual int SetBufferToDrawTo_007BE5D0();   // +0x17c
    virtual int SetBufferToDrawToRecursive_007BE5D0();   // +0x180
    virtual int SetAreaToDrawTo_007BE5D0();   // +0x184
    virtual int SetAreaToDrawToRecursive_007BE5D0();   // +0x188
    virtual int GetAreaToDrawTo_007BE5D0();   // +0x18c
    virtual int PrivateBuffer_007BE5D0(int);   // +0x190
    virtual int GetPrivateBuffer_007BE5D0();   // +0x194
    virtual int GetFillColor(int);   // +0x198
    virtual int SetFillColor();   // +0x19c
    virtual int GetFillColor_104_007BE5D0(int, int, int);   // +0x1a0
    virtual int SetFillColor_105_007BE5D0(int);   // +0x1a4
    virtual int SetFillColor_106_007BE5D0(int);   // +0x1a8
    virtual int SetFillColor_107_007BE5D0(int, int, int);   // +0x1ac
    virtual int MakeFillColor_007BE5D0(int, int, int);   // +0x1b0
    virtual int SetFadeEffectPeriod(int, int);   // +0x1b4
    virtual int GetFadeEffectPeriod(int, int);   // +0x1b8
    virtual int SetShadeColor(int);   // +0x1bc
    virtual int GetShadeColor(int);   // +0x1c0
    virtual int GetParam(int, int);   // +0x1c4
    virtual int SetParam(int, int);   // +0x1c8
    virtual int EnumParams(int, int);   // +0x1cc
    virtual int AddMessageFilter(int);   // +0x1d0
    virtual int RemoveMessageFilter(int);   // +0x1d4
    virtual int SetSize_118_007BE5D0(int);   // +0x1d8
    virtual int CenterWindowInRect(int);   // +0x1dc
    virtual int CenterWindowInRect_120_007BE5D0(int);   // +0x1e0
    virtual int IsPointInWindowWindowCoordinates(int, int);   // +0x1e4
    virtual int IsPointInWindowParentCoordinates_007BE5D0(int, int);   // +0x1e8
    virtual int PlotComposite();   // +0x1ec
    virtual int PlotPresent();   // +0x1f0
    virtual int SetFillColorRGB(int);   // +0x1f4
    virtual int GetFillColorRGB();   // +0x1f8
    virtual int ConvertPackedRGBToNative_007BE5D0(int);   // +0x1fc
    virtual int ConvertNativeToPackedRGB_007BE5D0(int);   // +0x200
    virtual int DebugInstanceTag_007BE5D0(int);   // +0x204
    virtual int GZOnKeyDown(int, int);   // +0x208
    virtual int KeyToFileName_007BE5D0(int, int);   // +0x20c
    virtual int GZOnSetFocus(int);   // +0x210
    virtual int DebugInstanceTag_133_007BE5D0(int);   // +0x214
    virtual int GZOnMouseDownL(int, int, int);   // +0x218
    virtual int DoWriteRecord_007BE5D0(int, int, int);   // +0x21c
    virtual int DoWriteRecord_136_007BE5D0(int, int, int);   // +0x220
    virtual int DoWriteRecord_137_007BE5D0(int, int, int);   // +0x224
    virtual int DoWriteRecord_138_007BE5D0(int, int, int);   // +0x228
    virtual int GZOnMouseWheel(int, int, int, int);   // +0x22c
    virtual int KeyToFileName_140_007BE5D0(int, int);   // +0x230
    virtual int DebugInstanceTag_141_007BE5D0(int);   // +0x234
    virtual int DebugInstanceTag_142_007BE5D0(int);   // +0x238
    virtual int KeyToFileName_143_007BE5D0(int, int);   // +0x23c
    virtual int SendMsg(int, int, int, int, int);   // +0x240
    virtual int SendMsg_145_007BE5D0(int, int);   // +0x244
    virtual int PostMsg(int, int, int, int, int);   // +0x248
    virtual int PostMsg_147_007BE5D0(int, int);   // +0x24c
    virtual int slot148_007BE5D0(int);   // +0x250
    virtual int is_point_transparent_007BE5D0(int, int);   // +0x254
    virtual int create_private_buffer_007BE5D0(int, int);   // +0x258
};
// ---- end generated types ----
//@@block 007BE5D0
struct G153Ref_007BE5D0_007BE5D0 {
    virtual int QI(unsigned id, void *out);
    virtual void AddRef();
    virtual void Release();
};
struct G153P_007BE5D0_007BE5D0 {
    virtual void a0_007BE5D0();
    virtual void a1_007BE5D0();
    virtual void a2();
    virtual void a3_007BE5D0();
    virtual void a4_007BE5D0();
    virtual void a5_007BE5D0();
    virtual void a6_007BE5D0();
    virtual void a7_007BE5D0();
    virtual void a8();
    virtual void a9_007BE5D0();
    virtual void aa_007BE5D0();
    virtual void ab_007BE5D0();
    virtual void ac_007BE5D0();
    virtual void ad_007BE5D0();
    virtual void ae_007BE5D0();
    virtual void af_007BE5D0();
    virtual void a10_007BE5D0();
    virtual void a11_007BE5D0();
    virtual void a12_007BE5D0();
    virtual void a13_007BE5D0();
    virtual void a14_007BE5D0();
    virtual void a15_007BE5D0();
    virtual void a16_007BE5D0();
    virtual void a17_007BE5D0();
    virtual void a18_007BE5D0();
    virtual void a19_007BE5D0();
    virtual void a1a_007BE5D0();
    virtual void a1b_007BE5D0();
    virtual void a1c_007BE5D0();
    virtual void a1d_007BE5D0();
    virtual void a1e_007BE5D0();
    virtual void a1f_007BE5D0();
    virtual void a20_007BE5D0();
    virtual void a21_007BE5D0();
    virtual void a22_007BE5D0();
    virtual void a23_007BE5D0();
    virtual void a24_007BE5D0();
    virtual void a25_007BE5D0();
    virtual void a26_007BE5D0();
    virtual void a27_007BE5D0();
    virtual void a28_007BE5D0();
    virtual int A4();
    virtual int A8();
};
struct G153Em_007BE5D0_007BE5D0 {
    virtual void a0_007BE5D0();
    virtual void a1_007BE5D0();
    virtual void a2();
    virtual void a3_007BE5D0();
    virtual void a4_007BE5D0();
    virtual void a5_007BE5D0();
    virtual void a6_007BE5D0();
    virtual void a7_007BE5D0();
    virtual void a8();
    virtual void Reg(void (*cb)(), void *who);
};
extern G153Ref_007BE5D0_007BE5D0 *DAT_00b43c9c_007BE5D0;
void G153Cb_007BE480_007BE5D0();
struct G153_007BE5D0_007BE5D0;
struct G153_007BE5D0_007BE5D0 {
    virtual void a0_007BE5D0();
    virtual void a1_007BE5D0();
    virtual void a2();
    virtual void a3_007BE5D0();
    virtual void a4_007BE5D0();
    virtual void a5_007BE5D0();
    virtual void a6_007BE5D0();
    virtual void a7_007BE5D0();
    virtual void a8();
    virtual void a9_007BE5D0();
    virtual G153P_007BE5D0_007BE5D0 *Get28_007BE5D0();
    virtual void ab_007BE5D0();
    virtual void ac_007BE5D0();
    virtual void ad_007BE5D0();
    virtual void ae_007BE5D0();
    virtual void af_007BE5D0();
    virtual void a10_007BE5D0();
    virtual void a11_007BE5D0();
    virtual void a12_007BE5D0();
    virtual void a13_007BE5D0();
    virtual void a14_007BE5D0();
    virtual void a15_007BE5D0();
    virtual void a16_007BE5D0();
    virtual void a17_007BE5D0();
    virtual void a18_007BE5D0();
    virtual void a19_007BE5D0();
    virtual void a1a_007BE5D0();
    virtual void a1b_007BE5D0();
    virtual void a1c_007BE5D0();
    virtual void a1d_007BE5D0();
    virtual void a1e_007BE5D0();
    virtual void a1f_007BE5D0();
    virtual void a20_007BE5D0();
    virtual void a21_007BE5D0();
    virtual void a22_007BE5D0();
    virtual void a23_007BE5D0();
    virtual void a24_007BE5D0();
    virtual void a25_007BE5D0();
    virtual void a26_007BE5D0();
    virtual void a27_007BE5D0();
    virtual void a28_007BE5D0();
    virtual void a29_007BE5D0();
    virtual void a2a_007BE5D0();
    virtual void a2b_007BE5D0();
    virtual void a2c_007BE5D0();
    virtual void a2d_007BE5D0();
    virtual void a2e_007BE5D0();
    virtual void a2f_007BE5D0();
    virtual void a30_007BE5D0();
    virtual void a31_007BE5D0();
    virtual void a32_007BE5D0();
    virtual void a33_007BE5D0();
    virtual void a34_007BE5D0();
    virtual void a35_007BE5D0();
    virtual void a36_007BE5D0();
    virtual void V37_007BE5D0(int a, int b, int c, int d);
    char pad[0xe0 - 4];
    G153Ref_007BE5D0_007BE5D0 *fe0;
    G153Ref_007BE5D0_007BE5D0 *fe4;
    G153Em_007BE5D0_007BE5D0 fe8;
    bool F0099bc31_007BE5D0();
    void F0099c2c3_007BE5D0();
    void F007be210_007BE5D0();
    bool Init();
};
inline void Assign_007BE5D0_007BE5D0(G153Ref_007BE5D0_007BE5D0 *&dst, G153Ref_007BE5D0_007BE5D0 *n)
{
    G153Ref_007BE5D0_007BE5D0 *old = dst;
    if (n != old) {
        if (n)
            n->AddRef();
        dst = n;
        if (old)
            old->Release();
    }
}
#pragma code_seg(".text$007BE5D0")
bool G153_007BE5D0_007BE5D0::Init()
{
    if (!F0099bc31_007BE5D0())
    {
        F0099c2c3_007BE5D0();
        V37_007BE5D0(0, 0, Get28_007BE5D0()->A4(), Get28_007BE5D0()->A8());
        F007be210_007BE5D0();
        Assign_007BE5D0_007BE5D0(fe0, DAT_00b43c9c_007BE5D0);
        G153Ref_007BE5D0_007BE5D0 *r4 = fe4;
        G153Ref_007BE5D0_007BE5D0 *r0 = fe0;
        if (r4)
        {
            fe4 = 0;
            r4->Release();
        }
        r0->QI(0xc47b747c, &fe4);
        fe8.Reg(G153Cb_007BE480_007BE5D0, this);
    }
    return true;
}
#pragma code_seg()


