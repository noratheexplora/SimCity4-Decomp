// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4View3DWin_00abcbc0_VT_007ED720 {        // vtable 00abcbc0, 151 slots (OpenSC4 ABI tables)
    virtual int slot0_007ED720(int, int);   // +0x0
    virtual int slot1_007ED720();   // +0x4
    virtual int slot2_007ED720();   // +0x8
    virtual int DoMessage(int);   // +0xc
    virtual int Init();   // +0x10
    virtual int Shutdown();   // +0x14
    virtual int ToChar();   // +0x18
    virtual int SetWindowManager(int);   // +0x1c
    virtual int ModuleName_007ED720();   // +0x20
    virtual int SetKeyboard(int);   // +0x24
    virtual int GetMainWindow();   // +0x28
    virtual int Get3DPosZ_007ED720();   // +0x2c
    virtual int SetParentWin(int);   // +0x30
    virtual int GetChildCount();   // +0x34
    virtual int ChildAdd(int);   // +0x38
    virtual int ChildRemove(int);   // +0x3c
    virtual int ChildDelete();   // +0x40
    virtual int ChildDeleteAbsolute(int);   // +0x44
    virtual int ChildDeleteAll();   // +0x48
    virtual int ChildExists(int);   // +0x4c
    virtual int ChildExists_20_007ED720(int);   // +0x50
    virtual int IsWinInParentChain(int);   // +0x54
    virtual int IsWinInChildChain(int);   // +0x58
    virtual int PullToFront();   // +0x5c
    virtual int SendToBack();   // +0x60
    virtual int ChildToFront(int);   // +0x64
    virtual int ChildToFront_26_007ED720(int);   // +0x68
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
    virtual int GetArea_48_007ED720();   // +0xc0
    virtual int GetAreaAbsolute(int);   // +0xc4
    virtual int GetAreaAbsolute_50_007ED720();   // +0xc8
    virtual int SetW(int);   // +0xcc
    virtual int SetH(int);   // +0xd0
    virtual int SetSize(int, int);   // +0xd4
    virtual int SetArea(int);   // +0xd8
    virtual int SetArea_55_007ED720(int, int, int, int);   // +0xdc
    virtual int GZWinMoveTo(int, int);   // +0xe0
    virtual int GZWinOffset(int, int);   // +0xe4
    virtual int FitRectToWindow_007ED720(int, int);   // +0xe8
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
    virtual int IsChildKeyEquivalent_007ED720(int, int);   // +0x148
    virtual int ProcessCursorMessage_007ED720(int);   // +0x14c
    virtual int UpdateCursor();   // +0x150
    virtual int SetCursor(int, int);   // +0x154
    virtual int SetNotificationTarget(int);   // +0x158
    virtual int GetAntialiasing_007ED720();   // +0x15c
    virtual int GZPaint();   // +0x160
    virtual int Plot();   // +0x164
    virtual int CalcAbsoluteArea_007ED720();   // +0x168
    virtual int InvalidateSelf();   // +0x16c
    virtual int InvalidateSelfAndParents();   // +0x170
    virtual int GetDrawContext_007ED720();   // +0x174
    virtual int GetBufferToDrawTo_007ED720();   // +0x178
    virtual int SetBufferToDrawTo_007ED720();   // +0x17c
    virtual int SetBufferToDrawToRecursive_007ED720();   // +0x180
    virtual int SetAreaToDrawTo_007ED720();   // +0x184
    virtual int SetAreaToDrawToRecursive_007ED720();   // +0x188
    virtual int GetAreaToDrawTo_007ED720();   // +0x18c
    virtual int PrivateBuffer_007ED720(int);   // +0x190
    virtual int GetPrivateBuffer_007ED720();   // +0x194
    virtual int GetFillColor(int);   // +0x198
    virtual int SetFillColor();   // +0x19c
    virtual int GetFillColor_104_007ED720(int, int, int);   // +0x1a0
    virtual int SetFillColor_105_007ED720(int);   // +0x1a4
    virtual int SetFillColor_106_007ED720(int);   // +0x1a8
    virtual int SetFillColor_107_007ED720(int, int, int);   // +0x1ac
    virtual int MakeFillColor_007ED720(int, int, int);   // +0x1b0
    virtual int SetFadeEffectPeriod(int, int);   // +0x1b4
    virtual int GetFadeEffectPeriod(int, int);   // +0x1b8
    virtual int SetShadeColor(int);   // +0x1bc
    virtual int GetShadeColor(int);   // +0x1c0
    virtual int GetParam(int, int);   // +0x1c4
    virtual int SetParam(int, int);   // +0x1c8
    virtual int EnumParams(int, int);   // +0x1cc
    virtual int AddMessageFilter(int);   // +0x1d0
    virtual int RemoveMessageFilter(int);   // +0x1d4
    virtual int SetSize_118_007ED720(int);   // +0x1d8
    virtual int CenterWindowInRect(int);   // +0x1dc
    virtual int CenterWindowInRect_120_007ED720(int);   // +0x1e0
    virtual int IsPointInWindowWindowCoordinates(int, int);   // +0x1e4
    virtual int IsPointInWindowParentCoordinates_007ED720(int, int);   // +0x1e8
    virtual int PlotComposite();   // +0x1ec
    virtual int PlotPresent();   // +0x1f0
    virtual int SetFillColorRGB(int);   // +0x1f4
    virtual int GetFillColorRGB();   // +0x1f8
    virtual int ConvertPackedRGBToNative_007ED720(int);   // +0x1fc
    virtual int ConvertNativeToPackedRGB_007ED720(int);   // +0x200
    virtual int GZOnCharacter(int);   // +0x204
    virtual int DoWinProcMessage_007ED720(int, int);   // +0x208
    virtual int DoWinProcMessage_131_007ED720(int, int);   // +0x20c
    virtual int GZOnSetFocus(int);   // +0x210
    virtual int DebugInstanceTag_007ED720(int);   // +0x214
    virtual int GZOnMouseDownL(int, int, int);   // +0x218
    virtual int GZOnMouseDownR(int, int, int);   // +0x21c
    virtual int GZOnMouseUpL(int, int, int);   // +0x220
    virtual int GZOnMouseUpR(int, int, int);   // +0x224
    virtual int GZOnMouseMove(int, int, int);   // +0x228
    virtual int GZOnMouseWheel(int, int, int, int);   // +0x22c
    virtual int KeyToFileName_007ED720(int, int);   // +0x230
    virtual int DebugInstanceTag_141_007ED720(int);   // +0x234
    virtual int GZOnMouseExit(int);   // +0x238
    virtual int GZOnCommand(int, int);   // +0x23c
    virtual int SendMsg(int, int, int, int, int);   // +0x240
    virtual int SendMsg_145_007ED720(int, int);   // +0x244
    virtual int PostMsg(int, int, int, int, int);   // +0x248
    virtual int PostMsg_147_007ED720(int, int);   // +0x24c
    virtual int slot148_007ED720(int);   // +0x250
    virtual int is_point_transparent_007ED720(int, int);   // +0x254
    virtual int create_private_buffer_007ED720(int, int);   // +0x258
};
// ---- end generated types ----
//@@block 007ED720
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct Obj650_007ED720 { V1 virtual void AddRef(); virtual void Release(); };
struct Snd650_007ED720 : Obj650_007ED720 { V4 virtual void v1c(int, unsigned, int); };
struct Msg650_007ED720 {
  V1 virtual void AddRef(); virtual void Release(); V1 V1
  virtual void v14(unsigned); V4 V1 virtual void v2c(int);
  Msg650_007ED720* ctor();
};
struct Poster_007ED720 { V4 virtual void v10(Msg650_007ED720*, int); };
struct Ctx650_007ED720 { char pd[0xc]; int mc; };
struct Zoom650_007ED720 {
  V16 V16 V4 V4 V4 V1 V1 V1 virtual float vbc(); virtual void vc0(int, unsigned);
  V4 V4 V1 virtual char ve8(int, void*);
  V16 V4 V4 V4 V1 V1 virtual void v164(int, int, int);
};
int __cdecl FUN_004ecd60_007ED720();
int __stdcall FUN_004f7bb0_007ED720(int, int);
void* __cdecl FUN_009133da_007ED720(unsigned);
extern Snd650_007ED720* g_b43cb8_007ED720; extern Ctx650_007ED720* g_b43dd8_007ED720; extern Poster_007ED720* g_b43ccc_007ED720; extern Zoom650_007ED720* g_b43cf4_007ED720;
extern unsigned g_abc05c_007ED720[];
struct Evt650_007ED720 { char pd[8]; unsigned id; };
struct View650_007ED720 {
  V16 V16 V16 V4 V4 V1 V1 V1 virtual void vec(); virtual void vf0_007ED720();
  void f7e5910_007ED720(unsigned, bool);
  void f7ec620_007ED720(unsigned, unsigned, unsigned, unsigned, void*);
  void f7ec680_007ED720(unsigned, unsigned, unsigned, unsigned, void*);
  void f7e5c10_007ED720(unsigned, unsigned, unsigned, unsigned);
  void DoMenu(unsigned a1, Evt650_007ED720* evt);
};
#define SOUND_007ED720(S, C, BIT) \
  if (S) { \
    S->AddRef(); \
    Obj650_007ED720* tmp; \
    if (FUN_004ecd60_007ED720() == 0) { flags = BIT; tmp = 0; } else tmp = (Obj650_007ED720*)a1; \
    if ((flags & BIT) && tmp) tmp->Release(); \
    Ctx650_007ED720* C = g_b43dd8_007ED720; \
    S->v1c(1, g_abc05c_007ED720[C->mc], FUN_004f7bb0_007ED720(0, 0)); \
  }
#define POST_007ED720(VAL) { \
    Poster_007ED720* post = g_b43ccc_007ED720; \
    if (post) { \
      void* mem = FUN_009133da_007ED720(0x2c); \
      Msg650_007ED720* m = mem ? ((Msg650_007ED720*)mem)->ctor() : 0; \
      m->AddRef(); \
      m->v14(0x470bd214); \
      m->v2c(VAL); \
      post->v10(m, 0); \
      m->Release(); \
    } \
  }
#define ZOOM_007ED720(VAL) { \
    Zoom650_007ED720* z = g_b43cf4_007ED720; \
    if (z) { \
      *(float*)&a1 = z->vbc(); \
      z->vc0(VAL, a1); \
    } \
  }
#pragma code_seg(".text$007ED720")
void View650_007ED720::DoMenu(unsigned a1, Evt650_007ED720* evt)
{
    int flags = 0;
    volatile int vv = flags;
    {
        unsigned id = evt->id;
        switch (id)
        {
            case 0xa32ddd2:
            case 0x899231e6:
            {
                vf0_007ED720();
                Zoom650_007ED720* z = g_b43cf4_007ED720;
                if (z && z->ve8(6, &a1))
                {
                    f7e5910_007ED720(a1, id == 0x899231e6);
                }
                break;
            }
            case 0xaa44502:
            {
                Snd650_007ED720* s = g_b43cb8_007ED720;
                SOUND_007ED720(s, c, 1)
    POST_007ED720(0)
    if (s) s->Release();
                break;
            }
            case 0xaa44503:
            {
                Snd650_007ED720* s = g_b43cb8_007ED720;
                SOUND_007ED720(s, c, 2)
    POST_007ED720(1)
    if (s) s->Release();
                break;
            }
            case 0xaa44504:
            {
                Snd650_007ED720* s = g_b43cb8_007ED720;
                SOUND_007ED720(s, c, 4)
    ZOOM_007ED720(1)
    if (s) s->Release();
                break;
            }
            case 0x152231f3:
            f7ec620_007ED720(a1, id, 0xea33d694, 0x4a2b2462, (char*)this + 0x2ac);
            break;
            case 0xaa44505:
            {
                Snd650_007ED720* s = g_b43cb8_007ED720;
                SOUND_007ED720(s, c, 8)
    ZOOM_007ED720(0)
    if (s) s->Release();
                break;
            }
            case 0x29923215:
            f7ec620_007ED720(a1, 0x29923215, 0x8a3143b7, 0x4a2b2462, (char*)this + 0x2bc);
            break;
            case 0x49e95d2b:
            f7e5c10_007ED720(0xe9923283, 0x49923239, a1, id);
            break;
            case 0x4a22ea06:
            f7ec680_007ED720(a1, 0x4a22ea06, 0x8a2602bb, 0xea5ad08d, (char*)this + 0x2cc);
            break;
            case 0x4a551a6b:
            {
                vec();
                Zoom650_007ED720* z = g_b43cf4_007ED720;
                if (z)
                {
                    z->v164(1, 1, 1);
                }
                break;
            }
            case 0x4a32ddc7:
            vf0_007ED720();
            f7e5910_007ED720(0xa33e37b, false);
            break;
            case 0x6a3d638c:
            f7ec620_007ED720(a1, 0x6a3d638c, 0x8a3f131b, 0x4a2b2462, (char*)this + 0x2b4);
            break;
            case 0x8991ee08:
            f7e5c10_007ED720(0x9923283, 0x49923239, a1, id);
            break;
            case 0xc99231da:
            f7ec620_007ED720(a1, id, 0x6a33d682, 0x4a2b2462, (char*)this + 0x2a4);
            break;
            case 0x36:
            case 0x8a32dddb:
            f7e5c10_007ED720(0xaaa44448, 0xca35cbed, a1, id);
            break;
            case 0xea32ddbb:
            vf0_007ED720();
            f7e5910_007ED720(0xea33e2fd, false);
            break;
            case 0xea32dde5:
            vf0_007ED720();
            f7e5910_007ED720(0x4a524342, false);
            break;
        }
    }
}
#pragma code_seg()



