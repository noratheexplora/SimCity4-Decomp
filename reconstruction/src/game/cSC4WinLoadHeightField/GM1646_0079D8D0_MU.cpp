// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4WinLoadHeightField_VT_0079D8D0 {        // vtable 00ab7b58, 151 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int cSCEditValueDlg_0079D8D0();   // +0x8
    virtual int DoMessage(int);   // +0xc
    virtual int Init();   // +0x10
    virtual int Shutdown();   // +0x14
    virtual int ToChar();   // +0x18
    virtual int SetWindowManager(int);   // +0x1c
    virtual int ModuleName_0079D8D0();   // +0x20
    virtual int SetKeyboard(int);   // +0x24
    virtual int GetMainWindow();   // +0x28
    virtual int Get3DPosZ_0079D8D0();   // +0x2c
    virtual int SetParentWin(int);   // +0x30
    virtual int GetChildCount();   // +0x34
    virtual int ChildAdd(int);   // +0x38
    virtual int ChildRemove(int);   // +0x3c
    virtual int ChildDelete();   // +0x40
    virtual int ChildDeleteAbsolute(int);   // +0x44
    virtual int ChildDeleteAll();   // +0x48
    virtual int ChildExists(int);   // +0x4c
    virtual int ChildExists_20_0079D8D0(int);   // +0x50
    virtual int IsWinInParentChain(int);   // +0x54
    virtual int IsWinInChildChain(int);   // +0x58
    virtual int PullToFront();   // +0x5c
    virtual int SendToBack();   // +0x60
    virtual int ChildToFront(int);   // +0x64
    virtual int ChildToFront_26_0079D8D0(int);   // +0x68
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
    virtual int GetArea_48_0079D8D0();   // +0xc0
    virtual int GetAreaAbsolute(int);   // +0xc4
    virtual int GetAreaAbsolute_50_0079D8D0();   // +0xc8
    virtual int SetW(int);   // +0xcc
    virtual int SetH(int);   // +0xd0
    virtual int SetSize(int, int);   // +0xd4
    virtual int SetArea(int);   // +0xd8
    virtual int SetArea_55_0079D8D0(int, int, int, int);   // +0xdc
    virtual int GZWinMoveTo(int, int);   // +0xe0
    virtual int GZWinOffset(int, int);   // +0xe4
    virtual int FitRectToWindow_0079D8D0(int, int);   // +0xe8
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
    virtual int IsChildKeyEquivalent_0079D8D0(int, int);   // +0x148
    virtual int ProcessCursorMessage_0079D8D0(int);   // +0x14c
    virtual int UpdateCursor();   // +0x150
    virtual int SetCursor(int, int);   // +0x154
    virtual int SetNotificationTarget(int);   // +0x158
    virtual int GetAntialiasing_0079D8D0();   // +0x15c
    virtual int GZPaint();   // +0x160
    virtual int Plot();   // +0x164
    virtual int CalcAbsoluteArea_0079D8D0();   // +0x168
    virtual int InvalidateSelf();   // +0x16c
    virtual int InvalidateSelfAndParents();   // +0x170
    virtual int GetDrawContext_0079D8D0();   // +0x174
    virtual int GetBufferToDrawTo_0079D8D0();   // +0x178
    virtual int SetBufferToDrawTo_0079D8D0();   // +0x17c
    virtual int SetBufferToDrawToRecursive_0079D8D0();   // +0x180
    virtual int SetAreaToDrawTo_0079D8D0();   // +0x184
    virtual int SetAreaToDrawToRecursive_0079D8D0();   // +0x188
    virtual int GetAreaToDrawTo_0079D8D0();   // +0x18c
    virtual int PrivateBuffer_0079D8D0(int);   // +0x190
    virtual int GetPrivateBuffer_0079D8D0();   // +0x194
    virtual int GetFillColor(int);   // +0x198
    virtual int SetFillColor();   // +0x19c
    virtual int GetFillColor_104_0079D8D0(int, int, int);   // +0x1a0
    virtual int SetFillColor_105_0079D8D0(int);   // +0x1a4
    virtual int SetFillColor_106_0079D8D0(int);   // +0x1a8
    virtual int SetFillColor_107_0079D8D0(int, int, int);   // +0x1ac
    virtual int MakeFillColor_0079D8D0(int, int, int);   // +0x1b0
    virtual int SetFadeEffectPeriod(int, int);   // +0x1b4
    virtual int GetFadeEffectPeriod(int, int);   // +0x1b8
    virtual int SetShadeColor(int);   // +0x1bc
    virtual int GetShadeColor(int);   // +0x1c0
    virtual int GetParam(int, int);   // +0x1c4
    virtual int SetParam(int, int);   // +0x1c8
    virtual int EnumParams(int, int);   // +0x1cc
    virtual int AddMessageFilter(int);   // +0x1d0
    virtual int RemoveMessageFilter(int);   // +0x1d4
    virtual int SetSize_118_0079D8D0(int);   // +0x1d8
    virtual int CenterWindowInRect(int);   // +0x1dc
    virtual int CenterWindowInRect_120_0079D8D0(int);   // +0x1e0
    virtual int IsPointInWindowWindowCoordinates(int, int);   // +0x1e4
    virtual int IsPointInWindowParentCoordinates_0079D8D0(int, int);   // +0x1e8
    virtual int PlotComposite();   // +0x1ec
    virtual int PlotPresent();   // +0x1f0
    virtual int SetFillColorRGB(int);   // +0x1f4
    virtual int GetFillColorRGB();   // +0x1f8
    virtual int ConvertPackedRGBToNative_0079D8D0(int);   // +0x1fc
    virtual int ConvertNativeToPackedRGB_0079D8D0(int);   // +0x200
    virtual int DebugInstanceTag_0079D8D0(int);   // +0x204
    virtual int GZOnKeyDown(int, int);   // +0x208
    virtual int KeyToFileName_0079D8D0(int, int);   // +0x20c
    virtual int GZOnSetFocus(int);   // +0x210
    virtual int DebugInstanceTag_133_0079D8D0(int);   // +0x214
    virtual int DoWriteRecord_0079D8D0(int, int, int);   // +0x218
    virtual int DoWriteRecord_135_0079D8D0(int, int, int);   // +0x21c
    virtual int DoWriteRecord_136_0079D8D0(int, int, int);   // +0x220
    virtual int DoWriteRecord_137_0079D8D0(int, int, int);   // +0x224
    virtual int DoWriteRecord_138_0079D8D0(int, int, int);   // +0x228
    virtual int GZOnMouseWheel(int, int, int, int);   // +0x22c
    virtual int KeyToFileName_140_0079D8D0(int, int);   // +0x230
    virtual int DebugInstanceTag_141_0079D8D0(int);   // +0x234
    virtual int DebugInstanceTag_142_0079D8D0(int);   // +0x238
    virtual int KeyToFileName_143_0079D8D0(int, int);   // +0x23c
    virtual int SendMsg(int, int, int, int, int);   // +0x240
    virtual int SendMsg_145_0079D8D0(int, int);   // +0x244
    virtual int PostMsg(int, int, int, int, int);   // +0x248
    virtual int PostMsg_147_0079D8D0(int, int);   // +0x24c
    virtual int slot148_0079D8D0(int);   // +0x250
    virtual int is_point_transparent_0079D8D0(int, int);   // +0x254
    virtual int create_private_buffer_0079D8D0(int, int);   // +0x258
};
// ---- end generated types ----
//@@block 0079D8D0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
extern void* g_a80810_0079D8D0;
extern void FUN_0090cf63_0079D8D0(void*);
struct HfStr_0079D8D0 {
  void* vt; char* d; char p[0xc];
  HfStr_0079D8D0(const char*);
  __forceinline ~HfStr_0079D8D0() { vt = &g_a80810_0079D8D0; if (d) FUN_0090cf63_0079D8D0(d); }
};
struct HfSl_0079D8D0 {
  void* vt; char* d; char p[0x18];
  HfSl_0079D8D0(unsigned, unsigned, int);
  __forceinline ~HfSl_0079D8D0() { vt = &g_a80810_0079D8D0; if (d) FUN_0090cf63_0079D8D0(d); } };
struct HfChild_0079D8D0 {
  virtual int q(); virtual void AddRef(); virtual void Release();
  V16 V16 V16 V1  V1 V1 V1 virtual void f55(int, int, int, int);
  V4 V4 virtual void f64(unsigned);
};
struct HfList_0079D8D0 {
  V1 V1 V1 virtual HfChild_0079D8D0* f3();
  V4 V4 V1 V1 V1 virtual void f15(void*);
  V4 V1 virtual void f21(const HfStr_0079D8D0&, int, int, int);
  virtual void f22(const HfSl_0079D8D0&, int);
  V1 V1 V1 virtual void f26(int);
  V16 V16 V4 V4 V4 V1 V1 virtual void f73(int, int, int);
};
struct HfGz_0079D8D0 { V1 V1 V1 virtual char f3(unsigned, unsigned, void*); };
extern HfGz_0079D8D0* FUN_0090ddf1_0079D8D0();
struct HfWin_0079D8D0 {
  V4 V4 V4 V1 V1 virtual void f14(void*);
  V16 V4 V4 V1 V1 virtual int f41_0079D8D0(); virtual int f42_0079D8D0();
  V4 V4 V4 virtual void f55(int, int, int, int);
  V16 V16 V4 V4 V4 virtual void f100_0079D8D0(int);
  V4 V1 V1 virtual void f107_0079D8D0(int, int, int);
  char pd8[0xd4]; HfList_0079D8D0* m_d8; char m_dc[4];
  char get_init_flag_0079D8D0(); void BaseInit_0079D8D0();
  char Init();
};
#pragma code_seg(".text$0079D8D0")
char HfWin_0079D8D0::Init()
{
    if (!get_init_flag_0079D8D0())
    {
        BaseInit_0079D8D0();
        f55(0x14, 0x14, 0x1a8, 0x120);
        f100_0079D8D0(1);
        f107_0079D8D0(0x19, 3, 0xdc);
        if (FUN_0090ddf1_0079D8D0()->f3(0x1aa52ea4, 0x3aa52e64, &m_d8))
        {
            HfChild_0079D8D0* c = m_d8->f3();
            c->AddRef();
            c->f64(0x9aedef7c);
            c->f55(8, 8, f41_0079D8D0() - 8, f42_0079D8D0() - 8);
            m_d8->f73(4, 4, 4);
            m_d8->f21(HfStr_0079D8D0("*.bmp"), 0, 0, 0);
            m_d8->f21(HfStr_0079D8D0("*.png"), 0, 0, 0);
            m_d8->f21(HfStr_0079D8D0("*.gif"), 0, 0, 0);
            m_d8->f21(HfStr_0079D8D0("*.jpg"), 0, 0, 0);
            m_d8->f21(HfStr_0079D8D0("*.jpeg"), 0, 0, 0);
            m_d8->f21(HfStr_0079D8D0("*.tga"), 0, 0, 0);
            
                HfSl_0079D8D0 s(0x6a231eaa, 0x4a9f1428, 1);
                m_d8->f22(s, 0);
                m_d8->f26(0);
                m_d8->f15(m_dc);
                f14(c);
                c->Release();
            
        }
        else
        {
            goto fail;
        }
    }
    return 1;
    fail:
    return 0;
}
#pragma code_seg()


