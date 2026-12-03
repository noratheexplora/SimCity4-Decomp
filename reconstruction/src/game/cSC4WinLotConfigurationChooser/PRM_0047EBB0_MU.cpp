// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4WinLotConfigurationChooser_VT_0047EBB0 {        // vtable 00a8d4e0, 152 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int DoMessage(int);   // +0xc
    virtual int Init();   // +0x10
    virtual int Shutdown();   // +0x14
    virtual int ToChar();   // +0x18
    virtual int SetWindowManager(int);   // +0x1c
    virtual int ModuleName_0047EBB0();   // +0x20
    virtual int SetKeyboard(int);   // +0x24
    virtual int GetMainWindow();   // +0x28
    virtual int Get3DPosZ_0047EBB0();   // +0x2c
    virtual int SetParentWin(int);   // +0x30
    virtual int GetChildCount();   // +0x34
    virtual int ChildAdd(int);   // +0x38
    virtual int ChildRemove(int);   // +0x3c
    virtual int ChildDelete();   // +0x40
    virtual int ChildDeleteAbsolute(int);   // +0x44
    virtual int ChildDeleteAll();   // +0x48
    virtual int ChildExists(int);   // +0x4c
    virtual int ChildExists_20_0047EBB0(int);   // +0x50
    virtual int IsWinInParentChain(int);   // +0x54
    virtual int IsWinInChildChain(int);   // +0x58
    virtual int PullToFront();   // +0x5c
    virtual int SendToBack();   // +0x60
    virtual int ChildToFront(int);   // +0x64
    virtual int ChildToFront_26_0047EBB0(int);   // +0x68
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
    virtual int GetArea_48_0047EBB0();   // +0xc0
    virtual int GetAreaAbsolute(int);   // +0xc4
    virtual int GetAreaAbsolute_50_0047EBB0();   // +0xc8
    virtual int SetW(int);   // +0xcc
    virtual int SetH(int);   // +0xd0
    virtual int SetSize(int, int);   // +0xd4
    virtual int SetArea(int);   // +0xd8
    virtual int SetArea_55_0047EBB0(int, int, int, int);   // +0xdc
    virtual int GZWinMoveTo(int, int);   // +0xe0
    virtual int GZWinOffset(int, int);   // +0xe4
    virtual int FitRectToWindow_0047EBB0(int, int);   // +0xe8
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
    virtual int IsChildKeyEquivalent_0047EBB0(int, int);   // +0x148
    virtual int ProcessCursorMessage_0047EBB0(int);   // +0x14c
    virtual int UpdateCursor();   // +0x150
    virtual int SetCursor(int, int);   // +0x154
    virtual int SetNotificationTarget(int);   // +0x158
    virtual int GetAntialiasing_0047EBB0();   // +0x15c
    virtual int GZPaint();   // +0x160
    virtual int Plot();   // +0x164
    virtual int CalcAbsoluteArea_0047EBB0();   // +0x168
    virtual int InvalidateSelf();   // +0x16c
    virtual int InvalidateSelfAndParents();   // +0x170
    virtual int GetDrawContext_0047EBB0();   // +0x174
    virtual int GetBufferToDrawTo_0047EBB0();   // +0x178
    virtual int SetBufferToDrawTo_0047EBB0();   // +0x17c
    virtual int SetBufferToDrawToRecursive_0047EBB0();   // +0x180
    virtual int SetAreaToDrawTo_0047EBB0();   // +0x184
    virtual int SetAreaToDrawToRecursive_0047EBB0();   // +0x188
    virtual int GetAreaToDrawTo_0047EBB0();   // +0x18c
    virtual int PrivateBuffer_0047EBB0(int);   // +0x190
    virtual int GetPrivateBuffer_0047EBB0();   // +0x194
    virtual int GetFillColor(int);   // +0x198
    virtual int SetFillColor();   // +0x19c
    virtual int GetFillColor_104_0047EBB0(int, int, int);   // +0x1a0
    virtual int SetFillColor_105_0047EBB0(int);   // +0x1a4
    virtual int SetFillColor_106_0047EBB0(int);   // +0x1a8
    virtual int SetFillColor_107_0047EBB0(int, int, int);   // +0x1ac
    virtual int MakeFillColor_0047EBB0(int, int, int);   // +0x1b0
    virtual int SetFadeEffectPeriod(int, int);   // +0x1b4
    virtual int GetFadeEffectPeriod(int, int);   // +0x1b8
    virtual int SetShadeColor(int);   // +0x1bc
    virtual int GetShadeColor(int);   // +0x1c0
    virtual int GetParam(int, int);   // +0x1c4
    virtual int SetParam(int, int);   // +0x1c8
    virtual int EnumParams(int, int);   // +0x1cc
    virtual int AddMessageFilter(int);   // +0x1d0
    virtual int RemoveMessageFilter(int);   // +0x1d4
    virtual int SetSize_118_0047EBB0(int);   // +0x1d8
    virtual int CenterWindowInRect(int);   // +0x1dc
    virtual int CenterWindowInRect_120_0047EBB0(int);   // +0x1e0
    virtual int IsPointInWindowWindowCoordinates(int, int);   // +0x1e4
    virtual int IsPointInWindowParentCoordinates_0047EBB0(int, int);   // +0x1e8
    virtual int PlotComposite();   // +0x1ec
    virtual int PlotPresent();   // +0x1f0
    virtual int SetFillColorRGB(int);   // +0x1f4
    virtual int GetFillColorRGB();   // +0x1f8
    virtual int ConvertPackedRGBToNative_0047EBB0(int);   // +0x1fc
    virtual int ConvertNativeToPackedRGB_0047EBB0(int);   // +0x200
    virtual int DebugInstanceTag_0047EBB0(int);   // +0x204
    virtual int GZOnKeyDown(int, int);   // +0x208
    virtual int GZOnKeyUp(int, int);   // +0x20c
    virtual int GZOnSetFocus(int);   // +0x210
    virtual int DebugInstanceTag_133_0047EBB0(int);   // +0x214
    virtual int GZOnMouseDownL(int, int, int);   // +0x218
    virtual int DoWriteRecord_0047EBB0(int, int, int);   // +0x21c
    virtual int GZOnMouseUpL(int, int, int);   // +0x220
    virtual int DoWriteRecord_137_0047EBB0(int, int, int);   // +0x224
    virtual int GZOnMouseMove(int, int, int);   // +0x228
    virtual int GZOnMouseWheel(int, int, int, int);   // +0x22c
    virtual int KeyToFileName_0047EBB0(int, int);   // +0x230
    virtual int DebugInstanceTag_141_0047EBB0(int);   // +0x234
    virtual int DebugInstanceTag_142_0047EBB0(int);   // +0x238
    virtual int GZOnCommand(int, int);   // +0x23c
    virtual int SendMsg(int, int, int, int, int);   // +0x240
    virtual int SendMsg_145_0047EBB0(int, int);   // +0x244
    virtual int PostMsg(int, int, int, int, int);   // +0x248
    virtual int PostMsg_147_0047EBB0(int, int);   // +0x24c
    virtual int slot148_0047EBB0(int);   // +0x250
    virtual int is_point_transparent_0047EBB0(int, int);   // +0x254
    virtual int create_private_buffer_0047EBB0(int, int);   // +0x258
    virtual int AsIGZWin();   // +0x25c
};
// ---- end generated types ----
//@@block 0047EBB0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct S { void* vp; char* b; char* e; char* c; int x; };
extern void* PTR_FUN_00a80810_0047EBB0;
void* FUN_0090cf54_0047EBB0(unsigned);
void FUN_0090cf63_0047EBB0(void*);
void FUN_0090f574_0047EBB0(S*, const char*, ...);
struct Lot_0047EBB0 { V1 V1 V1 virtual unsigned Id(); virtual void Name(S*); };
struct TabL_0047EBB0;
struct NodeL_0047EBB0 { NodeL_0047EBB0* next; Lot_0047EBB0* val; };
struct ItL_0047EBB0 { NodeL_0047EBB0* n; TabL_0047EBB0* t; NodeL_0047EBB0* FUN_0047c1a0_0047EBB0(); __forceinline void inc() { NodeL_0047EBB0* t = n->next; if (!t) t = FUN_0047c1a0_0047EBB0(); n = t; } };
struct TabL_0047EBB0 {
    int h; void* b; void* e; void* c; int n;
    void FUN_00829bc0(int);
    void FUN_004b0390(ItL_0047EBB0*);
    void FUN_008eba60();
};
struct Src_0047EBB0 { V4 V4 V1 virtual void Fill(TabL_0047EBB0*, int); };
struct Lst_0047EBB0 {
    V64 V16 V16 V1 V1 virtual void Clear();
    V4 V4 V4 V1 virtual void SetText(int, int, char*, int, int, int);
    V16 V1 V1 virtual void Sort(int, int, int, int);
};
struct Win {
    char p0[0x12c];
    Lst_0047EBB0* m12c;
    Src_0047EBB0* m130;
    char p1[0x18];
    int m14c, m150;
    void F();
};
#pragma code_seg(".text$0047EBB0")
void Win::F()
{
    m12c->Clear();
    if (m130)
    {
        TabL_0047EBB0 tab;
        tab.b = 0;
        tab.e = 0;
        tab.c = 0;
        tab.n = 0;
        tab.FUN_00829bc0(100);
        m130->Fill(&tab, 0);
        if (tab.n)
        {
            int row = 0;
            ItL_0047EBB0 it;
            tab.FUN_004b0390(&it);
            if (it.n)
            {
                NodeL_0047EBB0* nx;
                do
                {
                    Lot_0047EBB0* lot = (*(NodeL_0047EBB0* volatile*)&it.n)->val;
                    S s1, s2;
                    s1.b = 0;
                    s1.e = 0;
                    s1.c = 0;
                    char* m = (char*)FUN_0090cf54_0047EBB0(8);
                    s1.b = m;
                    s1.e = m;
                    s1.c = m + 8;
                    *m = 0;
                    s1.vp = &PTR_FUN_00a80810_0047EBB0;
                    s1.x = 0;
                    s2.b = 0;
                    s2.e = 0;
                    s2.c = 0;
                    m = (char*)FUN_0090cf54_0047EBB0(8);
                    s2.b = m;
                    s2.e = m;
                    s2.c = m + 8;
                    *m = 0;
                    s2.vp = &PTR_FUN_00a80810_0047EBB0;
                    s2.x = 0;
                    FUN_0090f574_0047EBB0(&s1, "0x%08x", lot->Id());
                    lot->Name(&s2);
                    m12c->SetText(0, row, s1.b, (int)(s1.e - s1.b), 1, 0);
                    m12c->SetText(1, row, s2.b, (int)(s2.e - s2.b), 1, 0);
                    row++;
                    s2.vp = &PTR_FUN_00a80810_0047EBB0;
                    if (s2.b)
                    {
                        FUN_0090cf63_0047EBB0(s2.b);
                    }
                    s1.vp = &PTR_FUN_00a80810_0047EBB0;
                    if (s1.b != 0)
                    {
                        FUN_0090cf63_0047EBB0(s1.b);
                    }
                    it.inc();
                }
                while (it.n);
            }
        }
        Lst_0047EBB0* c_178 = m12c;
        if (c_178)
        {
            c_178->Sort(m14c, m150, 1, 0);
        }
        tab.FUN_008eba60();
        if (tab.b)
        {
            FUN_0090cf63_0047EBB0(tab.b);
        }
    }
}
#pragma code_seg()
