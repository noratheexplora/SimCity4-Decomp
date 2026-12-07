// NM 007E7130: Disp13_007E7130 ctor param int (not bool) fixes setcc/push merge in arm 1; remains arm2 picks ecx/edx swapped so cross-jump lands after push; AddRef/Release vptr reg eax vs edx; fdiff 32 -> 29
// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4View3DWin_00abcbc0_VT_007E7130 {        // vtable 00abcbc0, 151 slots (OpenSC4 ABI tables)
    virtual int slot0_007E7130(int, int);   // +0x0
    virtual int slot1_007E7130();   // +0x4
    virtual int slot2_007E7130();   // +0x8
    virtual int DoMessage(int);   // +0xc
    virtual int Init();   // +0x10
    virtual int Shutdown();   // +0x14
    virtual int ToChar();   // +0x18
    virtual int SetWindowManager(int);   // +0x1c
    virtual int ModuleName_007E7130();   // +0x20
    virtual int SetKeyboard(int);   // +0x24
    virtual int GetMainWindow();   // +0x28
    virtual int Get3DPosZ_007E7130();   // +0x2c
    virtual int SetParentWin(int);   // +0x30
    virtual int GetChildCount();   // +0x34
    virtual int ChildAdd(int);   // +0x38
    virtual int ChildRemove(int);   // +0x3c
    virtual int ChildDelete();   // +0x40
    virtual int ChildDeleteAbsolute(int);   // +0x44
    virtual int ChildDeleteAll();   // +0x48
    virtual int ChildExists(int);   // +0x4c
    virtual int ChildExists_20_007E7130(int);   // +0x50
    virtual int IsWinInParentChain(int);   // +0x54
    virtual int IsWinInChildChain(int);   // +0x58
    virtual int PullToFront();   // +0x5c
    virtual int SendToBack();   // +0x60
    virtual int ChildToFront(int);   // +0x64
    virtual int ChildToFront_26_007E7130(int);   // +0x68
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
    virtual int GetArea_48_007E7130();   // +0xc0
    virtual int GetAreaAbsolute(int);   // +0xc4
    virtual int GetAreaAbsolute_50_007E7130();   // +0xc8
    virtual int SetW(int);   // +0xcc
    virtual int SetH(int);   // +0xd0
    virtual int SetSize(int, int);   // +0xd4
    virtual int SetArea(int);   // +0xd8
    virtual int SetArea_55_007E7130(int, int, int, int);   // +0xdc
    virtual int GZWinMoveTo(int, int);   // +0xe0
    virtual int GZWinOffset(int, int);   // +0xe4
    virtual int FitRectToWindow_007E7130(int, int);   // +0xe8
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
    virtual int IsChildKeyEquivalent_007E7130(int, int);   // +0x148
    virtual int ProcessCursorMessage_007E7130(int);   // +0x14c
    virtual int UpdateCursor();   // +0x150
    virtual int SetCursor(int, int);   // +0x154
    virtual int SetNotificationTarget(int);   // +0x158
    virtual int GetAntialiasing_007E7130();   // +0x15c
    virtual int GZPaint();   // +0x160
    virtual int Plot();   // +0x164
    virtual int CalcAbsoluteArea_007E7130();   // +0x168
    virtual int InvalidateSelf();   // +0x16c
    virtual int InvalidateSelfAndParents();   // +0x170
    virtual int GetDrawContext_007E7130();   // +0x174
    virtual int GetBufferToDrawTo_007E7130();   // +0x178
    virtual int SetBufferToDrawTo_007E7130();   // +0x17c
    virtual int SetBufferToDrawToRecursive_007E7130();   // +0x180
    virtual int SetAreaToDrawTo_007E7130();   // +0x184
    virtual int SetAreaToDrawToRecursive_007E7130();   // +0x188
    virtual int GetAreaToDrawTo_007E7130();   // +0x18c
    virtual int PrivateBuffer_007E7130(int);   // +0x190
    virtual int GetPrivateBuffer_007E7130();   // +0x194
    virtual int GetFillColor(int);   // +0x198
    virtual int SetFillColor();   // +0x19c
    virtual int GetFillColor_104_007E7130(int, int, int);   // +0x1a0
    virtual int SetFillColor_105_007E7130(int);   // +0x1a4
    virtual int SetFillColor_106_007E7130(int);   // +0x1a8
    virtual int SetFillColor_107_007E7130(int, int, int);   // +0x1ac
    virtual int MakeFillColor_007E7130(int, int, int);   // +0x1b0
    virtual int SetFadeEffectPeriod(int, int);   // +0x1b4
    virtual int GetFadeEffectPeriod(int, int);   // +0x1b8
    virtual int SetShadeColor(int);   // +0x1bc
    virtual int GetShadeColor(int);   // +0x1c0
    virtual int GetParam(int, int);   // +0x1c4
    virtual int SetParam(int, int);   // +0x1c8
    virtual int EnumParams(int, int);   // +0x1cc
    virtual int AddMessageFilter(int);   // +0x1d0
    virtual int RemoveMessageFilter(int);   // +0x1d4
    virtual int SetSize_118_007E7130(int);   // +0x1d8
    virtual int CenterWindowInRect(int);   // +0x1dc
    virtual int CenterWindowInRect_120_007E7130(int);   // +0x1e0
    virtual int IsPointInWindowWindowCoordinates(int, int);   // +0x1e4
    virtual int IsPointInWindowParentCoordinates_007E7130(int, int);   // +0x1e8
    virtual int PlotComposite();   // +0x1ec
    virtual int PlotPresent();   // +0x1f0
    virtual int SetFillColorRGB(int);   // +0x1f4
    virtual int GetFillColorRGB();   // +0x1f8
    virtual int ConvertPackedRGBToNative_007E7130(int);   // +0x1fc
    virtual int ConvertNativeToPackedRGB_007E7130(int);   // +0x200
    virtual int GZOnCharacter(int);   // +0x204
    virtual int DoWinProcMessage_007E7130(int, int);   // +0x208
    virtual int DoWinProcMessage_131_007E7130(int, int);   // +0x20c
    virtual int GZOnSetFocus(int);   // +0x210
    virtual int DebugInstanceTag_007E7130(int);   // +0x214
    virtual int GZOnMouseDownL(int, int, int);   // +0x218
    virtual int GZOnMouseDownR(int, int, int);   // +0x21c
    virtual int GZOnMouseUpL(int, int, int);   // +0x220
    virtual int GZOnMouseUpR(int, int, int);   // +0x224
    virtual int GZOnMouseMove(int, int, int);   // +0x228
    virtual int GZOnMouseWheel(int, int, int, int);   // +0x22c
    virtual int KeyToFileName_007E7130(int, int);   // +0x230
    virtual int DebugInstanceTag_141_007E7130(int);   // +0x234
    virtual int GZOnMouseExit(int);   // +0x238
    virtual int GZOnCommand(int, int);   // +0x23c
    virtual int SendMsg(int, int, int, int, int);   // +0x240
    virtual int SendMsg_145_007E7130(int, int);   // +0x244
    virtual int PostMsg(int, int, int, int, int);   // +0x248
    virtual int PostMsg_147_007E7130(int, int);   // +0x24c
    virtual int slot148_007E7130(int);   // +0x250
    virtual int is_point_transparent_007E7130(int, int);   // +0x254
    virtual int create_private_buffer_007E7130(int, int);   // +0x258
};
// ---- end generated types ----
//@@block 007E7130
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct Disp13_007E7130 {
    virtual void v0_007E7130(); virtual void AddRef(); virtual void Release();
    char pad[0x8a];
    Disp13_007E7130(int t);
};
struct Sub13_007E7130 { V4 V4 V1 V1 V1 virtual void m11(); };
struct App13_007E7130 { V64 V4 V4 virtual Sub13_007E7130* m72(); };
extern App13_007E7130* DAT_00b43cec_007E7130;
struct Msg13_007E7130 { int a, b; unsigned id; };
struct Win13_007E7130 {
    V16 V4 V4 V1
    virtual void m25_007E7130(Disp13_007E7130* d, int n);
    void InvokeTertiaryMenu_007E7130(unsigned a, unsigned b, int c, int d, int e);
    void DoDisasterCopingMenu(int a, Msg13_007E7130* m);
};
struct Ref13_007E7130 { Disp13_007E7130* p; Ref13_007E7130(Disp13_007E7130* q):p(q){ if(p) p->AddRef(); } ~Ref13_007E7130(){ if(p) p->Release(); } operator Disp13_007E7130*() const {return p;} };
#pragma code_seg(".text$007E7130")
void Win13_007E7130::DoDisasterCopingMenu(int a, Msg13_007E7130* m)
{
    switch (m->id)
    {
        case 0x992fd36:
        DAT_00b43cec_007E7130->m72()->m11();
        return;
        case 1:
        InvokeTertiaryMenu_007E7130(0x9de3002, 0x9de8798, a, 1, -25);
        return;
        case 0x4bfc8c2f:
        case 0x6bfc8c55:
        {
            Ref13_007E7130 d(new Disp13_007E7130((m->id == 0x4bfc8c2f) + 5));
            m25_007E7130(d, 2);
        }
        break;
        case 0x33:
        case 0x69a30679:
        {
            Ref13_007E7130 d(new Disp13_007E7130(m->id != 0x33));
            m25_007E7130(d, 2);
        }
        break;
    }
}
#pragma code_seg()
// submitted: wave13-d; model claude-opus-5-5
