// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4View3DWin_00abcbc0_VT {        // vtable 00abcbc0, 151 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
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
    virtual int GZOnCharacter(int);   // +0x204
    virtual int DoWinProcMessage(int, int);   // +0x208
    virtual int DoWinProcMessage_131(int, int);   // +0x20c
    virtual int GZOnSetFocus(int);   // +0x210
    virtual int DebugInstanceTag(int);   // +0x214
    virtual int GZOnMouseDownL(int, int, int);   // +0x218
    virtual int GZOnMouseDownR(int, int, int);   // +0x21c
    virtual int GZOnMouseUpL(int, int, int);   // +0x220
    virtual int GZOnMouseUpR(int, int, int);   // +0x224
    virtual int GZOnMouseMove(int, int, int);   // +0x228
    virtual int GZOnMouseWheel(int, int, int, int);   // +0x22c
    virtual int KeyToFileName(int, int);   // +0x230
    virtual int DebugInstanceTag_141(int);   // +0x234
    virtual int GZOnMouseExit(int);   // +0x238
    virtual int GZOnCommand(int, int);   // +0x23c
    virtual int SendMsg(int, int, int, int, int);   // +0x240
    virtual int SendMsg_145(int, int);   // +0x244
    virtual int PostMsg(int, int, int, int, int);   // +0x248
    virtual int PostMsg_147(int, int);   // +0x24c
    virtual int slot148(int);   // +0x250
    virtual int is_point_transparent(int, int);   // +0x254
    virtual int create_private_buffer(int, int);   // +0x258
};
// ---- end generated types ----
//@@block 007F1320
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
template <class T> struct W_prmw { T v; W_prmw() {} W_prmw(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw &operator=(T x) { v = x; return *this; } };
struct O1 { V1 V1 virtual void Release(); V1 virtual void s4(int); };
struct O2 {
    V1 V1 virtual void Release(); V1 virtual void s4();
    char FUN_0047a780(); void FUN_00777760(); char FUN_004929f0(); void FUN_007cb970(); unsigned FUN_00648f00();
};
struct Reg { V4 virtual void s4(unsigned); V1 virtual void s6(int, int); };
struct Cmd { V4 V4 V1 V1 virtual void s10(void*, int); };
struct Fw { V4 V1 virtual char s5(unsigned, unsigned, void*); };
struct SP { Cmd* p; void FUN_00562dd0(); };
struct Sub3d8 { void FUN_007d1db0(); };
struct Sub11c { void FUN_0091359f(void*, int); };
struct D {
    V16 V4 V4 V1 V1 V1 virtual void s27(int); V1 V1 virtual void s30();
    unsigned char FUN_007ef200();
    char pad[0x400];
    O2* x404;
};
struct Win {
    V4 V4 V4 V1 V1 V1 virtual void s15(void*);
    V16 V1 V1 virtual void* s34(unsigned);
    char pad0[0xd4];
    char xd8; char pad1[3];
    O2* xdc; O2* xe0; O2* xe4; O2* xe8; O2* xec;
    char pad2[0x24];
    O1* x114; char pad3[4];
    char x11c[0x28];
    O1* x144; O1* x148; char pad4[4];
    char x150; char pad5[0x27];
    O2* x178; O2* x17c;
    char pad6[0x194];
    O1* x314;
    char pad7[0xc0];
    char x3d8[0x2c];
    O1* x404;
    char FUN_007f1320();
    unsigned char FUN_0099d2fe();
};
extern "C" Reg* DAT_00b43cac;
extern "C" char DAT_00b0dd98;
Fw* FUN_008793ec();
short FUN_00602130();
#pragma code_seg(".text$007F1320")
char Win::FUN_007f1320()
{
    O1 *o;
    Win *w;
    {
        SP sp;
        {
            Reg *r;
            if (xd8 != 0)
            {
                void *a_117;
                Reg *c_205;
                {
                    D *c_21;
                    x150 = 0;
                    if (x404)
                    {
                        x404->s4(0);
                    }
                    {
                        o = x404;
                        O1* c_386 = o;
                        if (c_386)
                        {
                            x404 = 0;
                            c_386->Release();
                        }
                    }
                    c_205 = DAT_00b43cac;
                    {
                        Reg* c_54 = c_205;
                        if (c_54)
                        {
                            {
                                char *full = (char*)this - 0xc;
                                c_54->s6(full ? (int)(full + 0xc) : 0, 0);
                            }
                            c_54->s4(0x8973a69c);
                            c_54->s4(0xca7bc5b5);
                            c_54->s4(0xaa7a2746);
                            c_54->s4(0x88f3d4bb);
                            c_54->s4(0x6a7a276e);
                            c_54->s4(0x88f3d4bc);
                            c_54->s4(0x4a972f37);
                            c_54->s4(0x8ab730ae);
                            c_54->s4(0x6976afa0);
                            c_54->s4(0x4a82253e);
                            c_54->s4(0x4ac096c6);
                            c_54->s4(0x4ac096ca);
                            c_54->s4(0xbfd8064);
                        }
                    }
                    c_21 = ((D*)((char*)this - 0xc));
                    c_21->s27(1);
                    c_21->s30();
                    if (x114 != 0)
                    {
                        x114->Release();
                        x114 = 0;
                    }
                    w = (Win*)((char*)c_21 + 0xc);
                    void* c = w->s34(0xa802b4eb);
                    if (c)
                    {
                        w->s15(c);
                    }
                    O2 *& pm_x178 = x178;
                    if (pm_x178)
                    {
                        {
                            pm_x178->FUN_0047a780();
                            pm_x178->Release();
                            x178 = 0;
                        }
                    }
                    if (x17c)
                    {
                        x17c->FUN_0047a780();
                        x17c->Release();
                        x17c = 0;
                    }
                    ((Sub3d8*)x3d8)->FUN_007d1db0();
                    c_21->FUN_007ef200();
                    if (c_21->x404)
                    {
                        c_21->x404->FUN_00777760();
                        c_21->x404->Release();
                        O2* *ps_x404 = &c_21->x404;
                        *ps_x404 = 0;
                    }
                }
                Cmd* *ps_p = &sp.p;
                *ps_p = 0;
                Fw* c_309 = FUN_008793ec();
                Fw* c_177 = c_309;
                if (c_177)
                {
                    c_177->s5(0xeb903a32, 0xcb90253a, &sp);
                }
                a_117 = &DAT_00b0dd98;
                sp.p->s10(a_117, 0x68);
                void* n;
                n = (char*)this - 0xc ? (char*)this - 8 : 0;
                void* c_159 = n;
                ((Sub11c*)x11c)->FUN_0091359f(c_159, 0);
                FUN_00602130();
                if (x144 != 0)
                {
                    x144->Release();
                    x144 = 0;
                }
                O2 *& pm_xec = xec;
                if (pm_xec)
                {
                    {
                        pm_xec->FUN_004929f0();
                        pm_xec->Release();
                        xec = 0;
                    }
                }
                if (xdc)
                {
                    xdc->s4();
                    xdc->Release();
                    xdc = 0;
                }
                if (xe8)
                {
                    xe8->s4();
                    xe8->Release();
                    xe8 = 0;
                }
                if (x314)
                {
                    x314->Release();
                    x314 = 0;
                }
                if (xe4)
                {
                    xe4->FUN_007cb970();
                    xe4->Release();
                    xe4 = 0;
                }
                if (xe0)
                {
                    xe0->FUN_00648f00();
                    xe0->Release();
                    xe0 = 0;
                }
                if (x148)
                {
                    x148->Release();
                    x148 = 0;
                }
                xd8 = 0;
                char ok = FUN_0099d2fe();
                sp.FUN_00562dd0();
                return ok;
            }
            else
            {
                return 1;
            }
        }
    }
}
#pragma code_seg()
// submitted: wave5-d; model claude-opus-5-5
