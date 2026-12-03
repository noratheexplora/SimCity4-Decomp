//@@block 00684720
// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSCResKeyTableEntryView_VT_00684720 {        // vtable 00aaf8e8, 151 slots (OpenSC4 ABI tables)
    virtual int slot0_00684720(int, int);   // +0x0
    virtual int slot1_00684720();   // +0x4
    virtual int slot2_00684720();   // +0x8
    virtual int DoMessage(int);   // +0xc
    virtual int Init();   // +0x10
    virtual int Shutdown();   // +0x14
    virtual int ToChar();   // +0x18
    virtual int SetWindowManager(int);   // +0x1c
    virtual int ModuleName_00684720();   // +0x20
    virtual int SetKeyboard(int);   // +0x24
    virtual int GetMainWindow();   // +0x28
    virtual int Get3DPosZ_00684720();   // +0x2c
    virtual int SetParentWin(int);   // +0x30
    virtual int GetChildCount();   // +0x34
    virtual int ChildAdd(int);   // +0x38
    virtual int ChildRemove(int);   // +0x3c
    virtual int ChildDelete();   // +0x40
    virtual int ChildDeleteAbsolute(int);   // +0x44
    virtual int ChildDeleteAll();   // +0x48
    virtual int ChildExists(int);   // +0x4c
    virtual int ChildExists_20_00684720(int);   // +0x50
    virtual int IsWinInParentChain(int);   // +0x54
    virtual int IsWinInChildChain(int);   // +0x58
    virtual int PullToFront();   // +0x5c
    virtual int SendToBack();   // +0x60
    virtual int ChildToFront(int);   // +0x64
    virtual int ChildToFront_26_00684720(int);   // +0x68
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
    virtual int GetArea_48_00684720();   // +0xc0
    virtual int GetAreaAbsolute(int);   // +0xc4
    virtual int GetAreaAbsolute_50_00684720();   // +0xc8
    virtual int SetW(int);   // +0xcc
    virtual int SetH(int);   // +0xd0
    virtual int SetSize(int, int);   // +0xd4
    virtual int SetArea(int);   // +0xd8
    virtual int SetArea_55_00684720(int, int, int, int);   // +0xdc
    virtual int GZWinMoveTo(int, int);   // +0xe0
    virtual int GZWinOffset(int, int);   // +0xe4
    virtual int FitRectToWindow_00684720(int, int);   // +0xe8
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
    virtual int IsChildKeyEquivalent_00684720(int, int);   // +0x148
    virtual int ProcessCursorMessage_00684720(int);   // +0x14c
    virtual int UpdateCursor();   // +0x150
    virtual int SetCursor(int, int);   // +0x154
    virtual int SetNotificationTarget(int);   // +0x158
    virtual int GetAntialiasing_00684720();   // +0x15c
    virtual int GZPaint();   // +0x160
    virtual int Plot();   // +0x164
    virtual int CalcAbsoluteArea_00684720();   // +0x168
    virtual int InvalidateSelf();   // +0x16c
    virtual int InvalidateSelfAndParents();   // +0x170
    virtual int GetDrawContext_00684720();   // +0x174
    virtual int GetBufferToDrawTo_00684720();   // +0x178
    virtual int SetBufferToDrawTo_00684720();   // +0x17c
    virtual int SetBufferToDrawToRecursive_00684720();   // +0x180
    virtual int SetAreaToDrawTo_00684720();   // +0x184
    virtual int SetAreaToDrawToRecursive_00684720();   // +0x188
    virtual int GetAreaToDrawTo_00684720();   // +0x18c
    virtual int PrivateBuffer_00684720(int);   // +0x190
    virtual int GetPrivateBuffer_00684720();   // +0x194
    virtual int GetFillColor(int);   // +0x198
    virtual int SetFillColor();   // +0x19c
    virtual int GetFillColor_104_00684720(int, int, int);   // +0x1a0
    virtual int SetFillColor_105_00684720(int);   // +0x1a4
    virtual int SetFillColor_106_00684720(int);   // +0x1a8
    virtual int SetFillColor_107_00684720(int, int, int);   // +0x1ac
    virtual int MakeFillColor_00684720(int, int, int);   // +0x1b0
    virtual int SetFadeEffectPeriod(int, int);   // +0x1b4
    virtual int GetFadeEffectPeriod(int, int);   // +0x1b8
    virtual int SetShadeColor(int);   // +0x1bc
    virtual int GetShadeColor(int);   // +0x1c0
    virtual int GetParam(int, int);   // +0x1c4
    virtual int SetParam(int, int);   // +0x1c8
    virtual int EnumParams(int, int);   // +0x1cc
    virtual int AddMessageFilter(int);   // +0x1d0
    virtual int RemoveMessageFilter(int);   // +0x1d4
    virtual int SetSize_118_00684720(int);   // +0x1d8
    virtual int CenterWindowInRect(int);   // +0x1dc
    virtual int CenterWindowInRect_120_00684720(int);   // +0x1e0
    virtual int IsPointInWindowWindowCoordinates(int, int);   // +0x1e4
    virtual int IsPointInWindowParentCoordinates_00684720(int, int);   // +0x1e8
    virtual int PlotComposite();   // +0x1ec
    virtual int PlotPresent();   // +0x1f0
    virtual int SetFillColorRGB(int);   // +0x1f4
    virtual int GetFillColorRGB();   // +0x1f8
    virtual int ConvertPackedRGBToNative_00684720(int);   // +0x1fc
    virtual int ConvertNativeToPackedRGB_00684720(int);   // +0x200
    virtual int DebugInstanceTag_00684720(int);   // +0x204
    virtual int GZOnKeyDown(int, int);   // +0x208
    virtual int GZOnKeyUp(int, int);   // +0x20c
    virtual int GZOnSetFocus(int);   // +0x210
    virtual int DebugInstanceTag_133_00684720(int);   // +0x214
    virtual int DoWriteRecord_00684720(int, int, int);   // +0x218
    virtual int DoWriteRecord_135_00684720(int, int, int);   // +0x21c
    virtual int DoWriteRecord_136_00684720(int, int, int);   // +0x220
    virtual int DoWriteRecord_137_00684720(int, int, int);   // +0x224
    virtual int DoWriteRecord_138_00684720(int, int, int);   // +0x228
    virtual int GZOnMouseWheel(int, int, int, int);   // +0x22c
    virtual int KeyToFileName_00684720(int, int);   // +0x230
    virtual int DebugInstanceTag_141_00684720(int);   // +0x234
    virtual int DebugInstanceTag_142_00684720(int);   // +0x238
    virtual int GZOnCommand(int, int);   // +0x23c
    virtual int SendMsg(int, int, int, int, int);   // +0x240
    virtual int SendMsg_145_00684720(int, int);   // +0x244
    virtual int PostMsg(int, int, int, int, int);   // +0x248
    virtual int PostMsg_147_00684720(int, int);   // +0x24c
    virtual int slot148_00684720(int);   // +0x250
    virtual int is_point_transparent_00684720(int, int);   // +0x254
    virtual int create_private_buffer_00684720(int, int);   // +0x258
};
// ---- end generated types ----
#define D4_00684720(p) virtual void p##a(); virtual void p##b(); virtual void p##c(); virtual void p##d();
struct T684_00684720 {
    D4_00684720(a) D4_00684720(b) virtual void c0_00684720(); virtual void c1_00684720(); virtual void c2_00684720();
    virtual void s11_00684720();
    virtual void d12_00684720();
    virtual void s13_00684720(int);
    void m280_00684720(); void m480_00684720(); void m030_00684720();
    bool H(unsigned id);
};
#pragma code_seg(".text$00684720")
bool T684_00684720::H(unsigned id)
{
    bool r = false;
    switch (id)
    {
        case 0xda0adba8:
        m280_00684720();
        return true;
        case 0xda0adbad:
        m480_00684720();
        return true;
        case 0xda0adba9:
        m030_00684720();
        return true;
        case 0xda0adbaa:
        s11_00684720();
        s13_00684720(1);
        r = true;
        break;
    }
    return r;
}
#pragma code_seg()



