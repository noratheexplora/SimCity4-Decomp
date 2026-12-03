//@@block 0079C5C0
// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4WinGenTransparent_VT_0079C5C0 {        // vtable 00ab7358, 152 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int DoMessage(int);   // +0xc
    virtual int Init();   // +0x10
    virtual int Shutdown();   // +0x14
    virtual int ToChar();   // +0x18
    virtual int SetWindowManager(int);   // +0x1c
    virtual int ModuleName_0079C5C0();   // +0x20
    virtual int SetKeyboard(int);   // +0x24
    virtual int GetMainWindow();   // +0x28
    virtual int Get3DPosZ_0079C5C0();   // +0x2c
    virtual int SetParentWin(int);   // +0x30
    virtual int GetChildCount();   // +0x34
    virtual int ChildAdd(int);   // +0x38
    virtual int ChildRemove(int);   // +0x3c
    virtual int ChildDelete();   // +0x40
    virtual int ChildDeleteAbsolute(int);   // +0x44
    virtual int ChildDeleteAll();   // +0x48
    virtual int ChildExists(int);   // +0x4c
    virtual int ChildExists_20_0079C5C0(int);   // +0x50
    virtual int IsWinInParentChain(int);   // +0x54
    virtual int IsWinInChildChain(int);   // +0x58
    virtual int PullToFront();   // +0x5c
    virtual int SendToBack();   // +0x60
    virtual int ChildToFront(int);   // +0x64
    virtual int ChildToFront_26_0079C5C0(int);   // +0x68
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
    virtual int GetArea_48_0079C5C0();   // +0xc0
    virtual int GetAreaAbsolute(int);   // +0xc4
    virtual int GetAreaAbsolute_50_0079C5C0();   // +0xc8
    virtual int SetW(int);   // +0xcc
    virtual int SetH(int);   // +0xd0
    virtual int SetSize(int, int);   // +0xd4
    virtual int SetArea(int);   // +0xd8
    virtual int SetArea_55_0079C5C0(int, int, int, int);   // +0xdc
    virtual int GZWinMoveTo(int, int);   // +0xe0
    virtual int GZWinOffset(int, int);   // +0xe4
    virtual int FitRectToWindow_0079C5C0(int, int);   // +0xe8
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
    virtual int SetCaption(int);   // +0x128
    virtual int GetKeyboardAccelerator();   // +0x12c
    virtual int SetKeyboardAccelerator(int);   // +0x130
    virtual int AccelerateKeyboardMsg(int);   // +0x134
    virtual int GetKeyEquivalent();   // +0x138
    virtual int SetKeyEquivalent(int);   // +0x13c
    virtual int CheckKeyEquivalent(int, int);   // +0x140
    virtual int MakeKeyEquivalent(int, int);   // +0x144
    virtual int IsChildKeyEquivalent_0079C5C0(int, int);   // +0x148
    virtual int ProcessCursorMessage_0079C5C0(int);   // +0x14c
    virtual int UpdateCursor();   // +0x150
    virtual int SetCursor(int, int);   // +0x154
    virtual int SetNotificationTarget(int);   // +0x158
    virtual int GetAntialiasing_0079C5C0();   // +0x15c
    virtual int GZPaint();   // +0x160
    virtual int Plot();   // +0x164
    virtual int CalcAbsoluteArea_0079C5C0();   // +0x168
    virtual int InvalidateSelf();   // +0x16c
    virtual int InvalidateSelfAndParents();   // +0x170
    virtual int GetDrawContext_0079C5C0();   // +0x174
    virtual int GetBufferToDrawTo_0079C5C0();   // +0x178
    virtual int SetBufferToDrawTo_0079C5C0();   // +0x17c
    virtual int SetBufferToDrawToRecursive_0079C5C0();   // +0x180
    virtual int SetAreaToDrawTo_0079C5C0();   // +0x184
    virtual int SetAreaToDrawToRecursive_0079C5C0();   // +0x188
    virtual int GetAreaToDrawTo_0079C5C0();   // +0x18c
    virtual int PrivateBuffer_0079C5C0(int);   // +0x190
    virtual int GetPrivateBuffer_0079C5C0();   // +0x194
    virtual int GetFillColor(int);   // +0x198
    virtual int SetFillColor();   // +0x19c
    virtual int GetFillColor_104_0079C5C0(int, int, int);   // +0x1a0
    virtual int SetFillColor_105_0079C5C0(int);   // +0x1a4
    virtual int SetFillColor_106_0079C5C0(int);   // +0x1a8
    virtual int SetFillColor_107_0079C5C0(int, int, int);   // +0x1ac
    virtual int MakeFillColor_0079C5C0(int, int, int);   // +0x1b0
    virtual int SetFadeEffectPeriod(int, int);   // +0x1b4
    virtual int GetFadeEffectPeriod(int, int);   // +0x1b8
    virtual int SetShadeColor(int);   // +0x1bc
    virtual int GetShadeColor(int);   // +0x1c0
    virtual int GetParam(int, int);   // +0x1c4
    virtual int SetParam(int, int);   // +0x1c8
    virtual int EnumParams(int, int);   // +0x1cc
    virtual int AddMessageFilter(int);   // +0x1d0
    virtual int RemoveMessageFilter(int);   // +0x1d4
    virtual int SetSize_118_0079C5C0(int);   // +0x1d8
    virtual int CenterWindowInRect(int);   // +0x1dc
    virtual int CenterWindowInRect_120_0079C5C0(int);   // +0x1e0
    virtual int IsPointInWindowWindowCoordinates(int, int);   // +0x1e4
    virtual int IsPointInWindowParentCoordinates_0079C5C0(int, int);   // +0x1e8
    virtual int PlotComposite();   // +0x1ec
    virtual int PlotPresent();   // +0x1f0
    virtual int SetFillColorRGB(int);   // +0x1f4
    virtual int GetFillColorRGB();   // +0x1f8
    virtual int ConvertPackedRGBToNative_0079C5C0(int);   // +0x1fc
    virtual int ConvertNativeToPackedRGB_0079C5C0(int);   // +0x200
    virtual int DebugInstanceTag_0079C5C0(int);   // +0x204
    virtual int GZOnKeyDown(int, int);   // +0x208
    virtual int GZOnKeyUp(int, int);   // +0x20c
    virtual int GZOnSetFocus(int);   // +0x210
    virtual int DebugInstanceTag_133_0079C5C0(int);   // +0x214
    virtual int GZOnMouseDownL(int, int, int);   // +0x218
    virtual int DoWriteRecord_0079C5C0(int, int, int);   // +0x21c
    virtual int GZOnMouseUpL(int, int, int);   // +0x220
    virtual int DoWriteRecord_137_0079C5C0(int, int, int);   // +0x224
    virtual int GZOnMouseMove(int, int, int);   // +0x228
    virtual int GZOnMouseWheel(int, int, int, int);   // +0x22c
    virtual int KeyToFileName_0079C5C0(int, int);   // +0x230
    virtual int DebugInstanceTag_141_0079C5C0(int);   // +0x234
    virtual int DebugInstanceTag_142_0079C5C0(int);   // +0x238
    virtual int GZOnCommand(int, int);   // +0x23c
    virtual int SendMsg(int, int, int, int, int);   // +0x240
    virtual int SendMsg_145_0079C5C0(int, int);   // +0x244
    virtual int PostMsg(int, int, int, int, int);   // +0x248
    virtual int PostMsg_147_0079C5C0(int, int);   // +0x24c
    virtual int slot148_0079C5C0(int);   // +0x250
    virtual int is_point_transparent_0079C5C0(int, int);   // +0x254
    virtual int create_private_buffer_0079C5C0(int, int);   // +0x258
    virtual int AsIGZWin();   // +0x25c
};
// ---- end generated types ----
struct G197Ch_0079C5C0_0079C5C0 { virtual void d0_0079C5C0(); virtual void d1_0079C5C0(); virtual void d2_0079C5C0(); virtual void d3_0079C5C0(); virtual void d4_0079C5C0(); virtual void d5_0079C5C0(); virtual void d6_0079C5C0(); virtual void d7_0079C5C0(); virtual void d8_0079C5C0(); virtual void d9_0079C5C0(); virtual void d10_0079C5C0(); virtual void d11_0079C5C0(); virtual void d12_0079C5C0(); virtual void d13_0079C5C0(); virtual void d14_0079C5C0(); virtual void d15(); virtual void d16(); virtual void d17_0079C5C0(); virtual void d18_0079C5C0(); virtual void d19_0079C5C0(); virtual void d20_0079C5C0(); virtual void d21_0079C5C0(); virtual void d22_0079C5C0(); virtual void d23_0079C5C0(); virtual void d24_0079C5C0(); virtual void d25_0079C5C0(); virtual void d26_0079C5C0(); virtual void d27_0079C5C0(); virtual void d28_0079C5C0(); virtual void d29_0079C5C0(); virtual void d30_0079C5C0(); virtual void d31_0079C5C0(); virtual void d32_0079C5C0(); virtual void d33_0079C5C0(); virtual void d34_0079C5C0(); virtual void d35_0079C5C0(); virtual void d36_0079C5C0(); virtual void d37_0079C5C0(); virtual void d38_0079C5C0(); virtual void d39_0079C5C0(); virtual void d40_0079C5C0(); virtual void d41_0079C5C0(); virtual void d42_0079C5C0(); virtual void d43_0079C5C0(); virtual void d44_0079C5C0(); virtual void d45_0079C5C0(); virtual void d46_0079C5C0(); virtual void d47_0079C5C0(); virtual void d48_0079C5C0(); virtual void d49_0079C5C0(); virtual void d50_0079C5C0(); virtual void d51_0079C5C0(); virtual void d52_0079C5C0(); virtual void d53_0079C5C0(); virtual void d54_0079C5C0(); virtual void d55_0079C5C0(); virtual void d56_0079C5C0(); virtual void d57_0079C5C0(); virtual void d58_0079C5C0(); virtual void d59_0079C5C0(); virtual void d60_0079C5C0(); virtual void d61_0079C5C0(); virtual bool M0F8(int x, int y); virtual void d63_0079C5C0(); virtual void d64_0079C5C0(); virtual void d65_0079C5C0(); virtual void d66_0079C5C0(); virtual bool M10C(unsigned f); virtual void d68_0079C5C0(); virtual void d69_0079C5C0(); virtual void d70_0079C5C0(); virtual bool M11C(); };
struct G197L_0079C5C0_0079C5C0;
struct G197N_0079C5C0_0079C5C0 { G197N_0079C5C0_0079C5C0 *next; G197N_0079C5C0_0079C5C0 *prev; G197Ch_0079C5C0_0079C5C0 *item; };
struct G197L_0079C5C0_0079C5C0 { G197N_0079C5C0_0079C5C0 *head; };
struct G197W_0079C5C0_0079C5C0 { virtual void d0_0079C5C0(); virtual void d1_0079C5C0(); virtual void d2_0079C5C0(); virtual void d3_0079C5C0(); virtual void d4_0079C5C0(); virtual void d5_0079C5C0(); virtual void d6_0079C5C0(); virtual void d7_0079C5C0(); virtual void d8_0079C5C0(); virtual void d9_0079C5C0(); virtual void d10_0079C5C0(); virtual void d11_0079C5C0(); virtual void d12_0079C5C0(); virtual void d13_0079C5C0(); virtual void d14_0079C5C0(); virtual void d15(); virtual void d16(); virtual void d17_0079C5C0(); virtual void d18_0079C5C0(); virtual void d19_0079C5C0(); virtual void d20_0079C5C0(); virtual void d21_0079C5C0(); virtual void d22_0079C5C0(); virtual void d23_0079C5C0(); virtual void d24_0079C5C0(); virtual void d25_0079C5C0(); virtual void d26_0079C5C0(); virtual void d27_0079C5C0(); virtual void d28_0079C5C0(); virtual void d29_0079C5C0(); virtual void d30_0079C5C0(); virtual void d31_0079C5C0(); virtual void d32_0079C5C0(); virtual void d33_0079C5C0(); virtual void d34_0079C5C0(); virtual void d35_0079C5C0(); virtual void d36_0079C5C0(); virtual void d37_0079C5C0(); virtual void d38_0079C5C0(); virtual void d39_0079C5C0(); virtual void d40_0079C5C0(); virtual void d41_0079C5C0(); virtual void d42_0079C5C0(); virtual void d43_0079C5C0(); virtual void d44_0079C5C0(); virtual void d45_0079C5C0(); virtual void d46_0079C5C0(); virtual void d47_0079C5C0(); virtual void d48_0079C5C0(); virtual void d49_0079C5C0(); virtual void d50_0079C5C0(); virtual void d51_0079C5C0(); virtual void d52_0079C5C0(); virtual void d53_0079C5C0(); virtual void d54_0079C5C0(); virtual void d55_0079C5C0(); virtual void d56_0079C5C0(); virtual void d57_0079C5C0(); virtual void d58_0079C5C0(); virtual void d59_0079C5C0(); virtual void M0F0_0079C5C0(int *x, int *y); G197L_0079C5C0_0079C5C0 *Lock_0099B94A_0079C5C0(); unsigned Unlock_0099D3D2_0079C5C0(G197L_0079C5C0_0079C5C0 *l); bool F(int x, int y); char pad[0xa4]; int l, t, r, b; };
#pragma code_seg(".text$0079C5C0")
bool G197W_0079C5C0_0079C5C0::F(int x, int y)
{
    if ((x >= 0 && y >= 0 && x < r - l && y < b - t) == 0)
    {
        return false;
    }
    M0F0_0079C5C0(&x, &y);
    G197L_0079C5C0_0079C5C0 *list = Lock_0099B94A_0079C5C0();
    bool res = false;
    G197N_0079C5C0_0079C5C0 *n = list->head->next;
    for (;;)
    {
        if (n == list->head)
        {
            break;
            res = false;
        }
        G197Ch_0079C5C0_0079C5C0 *c = n->item;
        G197Ch_0079C5C0_0079C5C0 * c_10 = c;
        if (c_10->M11C() && !c_10->M10C(0x200000) && c_10->M0F8(x, y))
        {
            res = true;
            break;
        }
        n = n->next;
    }
    Unlock_0099D3D2_0079C5C0(list);
    return res;
}
#pragma code_seg()


