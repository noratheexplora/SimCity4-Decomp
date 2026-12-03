// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
template <class T> struct W_prmw_00689A80 { T v; W_prmw_00689A80() {} W_prmw_00689A80(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw_00689A80 &operator=(T x) { v = x; return *this; } };
struct cSCUint32ComboBoxEntryView_VT_00689A80 {        // vtable 00ab01a8, 151 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int DoMessage(int);   // +0xc
    virtual int Init();   // +0x10
    virtual int Shutdown();   // +0x14
    virtual int ToChar();   // +0x18
    virtual int SetWindowManager(int);   // +0x1c
    virtual int ModuleName_00689A80();   // +0x20
    virtual int SetKeyboard(int);   // +0x24
    virtual int GetMainWindow();   // +0x28
    virtual int Get3DPosZ_00689A80();   // +0x2c
    virtual int SetParentWin(int);   // +0x30
    virtual int GetChildCount();   // +0x34
    virtual int ChildAdd(int);   // +0x38
    virtual int ChildRemove(int);   // +0x3c
    virtual int ChildDelete();   // +0x40
    virtual int ChildDeleteAbsolute(int);   // +0x44
    virtual int ChildDeleteAll();   // +0x48
    virtual int ChildExists(int);   // +0x4c
    virtual int ChildExists_20_00689A80(int);   // +0x50
    virtual int IsWinInParentChain(int);   // +0x54
    virtual int IsWinInChildChain(int);   // +0x58
    virtual int PullToFront();   // +0x5c
    virtual int SendToBack();   // +0x60
    virtual int ChildToFront(int);   // +0x64
    virtual int ChildToFront_26_00689A80(int);   // +0x68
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
    virtual int GetArea_48_00689A80();   // +0xc0
    virtual int GetAreaAbsolute(int);   // +0xc4
    virtual int GetAreaAbsolute_50_00689A80();   // +0xc8
    virtual int SetW(int);   // +0xcc
    virtual int SetH(int);   // +0xd0
    virtual int SetSize(int, int);   // +0xd4
    virtual int SetArea(int);   // +0xd8
    virtual int SetArea_55_00689A80(int, int, int, int);   // +0xdc
    virtual int GZWinMoveTo(int, int);   // +0xe0
    virtual int GZWinOffset(int, int);   // +0xe4
    virtual int FitRectToWindow_00689A80(int, int);   // +0xe8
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
    virtual int IsChildKeyEquivalent_00689A80(int, int);   // +0x148
    virtual int ProcessCursorMessage_00689A80(int);   // +0x14c
    virtual int UpdateCursor();   // +0x150
    virtual int SetCursor(int, int);   // +0x154
    virtual int SetNotificationTarget(int);   // +0x158
    virtual int GetAntialiasing_00689A80();   // +0x15c
    virtual int Shutdown_88_00689A80();   // +0x160
    virtual int Plot();   // +0x164
    virtual int CalcAbsoluteArea_00689A80();   // +0x168
    virtual int InvalidateSelf();   // +0x16c
    virtual int InvalidateSelfAndParents();   // +0x170
    virtual int GetDrawContext_00689A80();   // +0x174
    virtual int GetBufferToDrawTo_00689A80();   // +0x178
    virtual int SetBufferToDrawTo_00689A80();   // +0x17c
    virtual int SetBufferToDrawToRecursive_00689A80();   // +0x180
    virtual int SetAreaToDrawTo_00689A80();   // +0x184
    virtual int SetAreaToDrawToRecursive_00689A80();   // +0x188
    virtual int GetAreaToDrawTo_00689A80();   // +0x18c
    virtual int PrivateBuffer_00689A80(int);   // +0x190
    virtual int GetPrivateBuffer_00689A80();   // +0x194
    virtual int GetFillColor(int);   // +0x198
    virtual int SetFillColor();   // +0x19c
    virtual int GetFillColor_104_00689A80(int, int, int);   // +0x1a0
    virtual int SetFillColor_105_00689A80(int);   // +0x1a4
    virtual int SetFillColor_106_00689A80(int);   // +0x1a8
    virtual int SetFillColor_107_00689A80(int, int, int);   // +0x1ac
    virtual int MakeFillColor_00689A80(int, int, int);   // +0x1b0
    virtual int SetFadeEffectPeriod(int, int);   // +0x1b4
    virtual int GetFadeEffectPeriod(int, int);   // +0x1b8
    virtual int SetShadeColor(int);   // +0x1bc
    virtual int GetShadeColor(int);   // +0x1c0
    virtual int GetParam(int, int);   // +0x1c4
    virtual int SetParam(int, int);   // +0x1c8
    virtual int EnumParams(int, int);   // +0x1cc
    virtual int AddMessageFilter(int);   // +0x1d0
    virtual int RemoveMessageFilter(int);   // +0x1d4
    virtual int SetSize_118_00689A80(int);   // +0x1d8
    virtual int CenterWindowInRect(int);   // +0x1dc
    virtual int CenterWindowInRect_120_00689A80(int);   // +0x1e0
    virtual int IsPointInWindowWindowCoordinates(int, int);   // +0x1e4
    virtual int IsPointInWindowParentCoordinates_00689A80(int, int);   // +0x1e8
    virtual int PlotComposite();   // +0x1ec
    virtual int PlotPresent();   // +0x1f0
    virtual int SetFillColorRGB(int);   // +0x1f4
    virtual int GetFillColorRGB();   // +0x1f8
    virtual int ConvertPackedRGBToNative_00689A80(int);   // +0x1fc
    virtual int ConvertNativeToPackedRGB_00689A80(int);   // +0x200
    virtual int DebugInstanceTag_00689A80(int);   // +0x204
    virtual int KeyToFileName_00689A80(int, int);   // +0x208
    virtual int KeyToFileName_131_00689A80(int, int);   // +0x20c
    virtual int GZOnSetFocus(int);   // +0x210
    virtual int DebugInstanceTag_133_00689A80(int);   // +0x214
    virtual int DoWriteRecord_00689A80(int, int, int);   // +0x218
    virtual int DoWriteRecord_135_00689A80(int, int, int);   // +0x21c
    virtual int DoWriteRecord_136_00689A80(int, int, int);   // +0x220
    virtual int DoWriteRecord_137_00689A80(int, int, int);   // +0x224
    virtual int DoWriteRecord_138_00689A80(int, int, int);   // +0x228
    virtual int GZOnMouseWheel(int, int, int, int);   // +0x22c
    virtual int KeyToFileName_140_00689A80(int, int);   // +0x230
    virtual int DebugInstanceTag_141_00689A80(int);   // +0x234
    virtual int DebugInstanceTag_142_00689A80(int);   // +0x238
    virtual int KeyToFileName_143_00689A80(int, int);   // +0x23c
    virtual int SendMsg(int, int, int, int, int);   // +0x240
    virtual int SendMsg_145_00689A80(int, int);   // +0x244
    virtual int PostMsg(int, int, int, int, int);   // +0x248
    virtual int PostMsg_147_00689A80(int, int);   // +0x24c
    virtual int slot148_00689A80(int);   // +0x250
    virtual int is_point_transparent_00689A80(int, int);   // +0x254
    virtual int create_private_buffer_00689A80(int, int);   // +0x258
};
// ---- end generated types ----
//@@block 00689A80
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
extern "C" unsigned char PTR_FUN_00a80810_00689A80;
extern "C" void FUN_0090cf63_00689A80(void*);
extern "C" char* FUN_0090cf54_00689A80(unsigned);
struct Var_00689A80 { void FUN_009166d4(); void FUN_00916670(int); long FUN_00915eb5(); char b[0x14]; };
struct RZ_00689A80 { void* vt; char*b,*e,*c; int ref; };
extern "C" char FUN_00674140_00689A80(int,Var_00689A80*,RZ_00689A80*);
struct Com_00689A80 { V1 V1 V1 virtual char f3(int,unsigned,void*); };
extern "C" Com_00689A80* FUN_0090ddf1_00689A80();
struct DC_00689A80 { V16 V16 V16 V4 V1 V1 V1 virtual void f55(int,int,int); V16 V16 V16 V1 V1 V1 virtual void f107(int,int,int); };
struct H { V4 V4 V4 virtual void f12(int,int); };
struct Ctx_00689A80 { V1 V1 V1 virtual DC_00689A80* f3(); V1 virtual H* f5(); V4 V1 V1 virtual void f12(int,int); V1 V1 V1 virtual void f16(int); V4 virtual void f21(int); V4 V1 virtual void f27(RZ_00689A80*,int); virtual void f28(int,int); };
struct Sv_00689A80 { V16 V16 V1 V1 virtual int f34(int,int,int); };
struct Svc_00689A80 { V4 V1 virtual void Get(unsigned,unsigned,void*); };
extern "C" Svc_00689A80* FUN_008793ec_00689A80();
struct SvP_00689A80 { bool FUN_004495c0(); };
struct Arg { V64 V4 V4 virtual int f72(); };
struct Self { V4 V4 V4 V1 V1 virtual void f14(DC_00689A80*); V16 V4 V4 V1 V1 virtual int f41_00689A80(int); char p[0xec]; int af0,af4,af8,afc; struct VV_00689A80 { int* b; int* e; unsigned size() const { return e - b; } int &operator[](unsigned i) { return b[i]; } } v; void FUN_00689a80(Ctx_00689A80** w,Arg* o); };
#pragma code_seg(".text$00689A80")
void Self::FUN_00689a80(Ctx_00689A80** w0,Arg* o)
{
    Ctx_00689A80 **c_776;
    unsigned r;
    Var_00689A80 c_1251;
    Ctx_00689A80 **c_381;
    {
        Ctx_00689A80 **c_594;
        Var_00689A80 c_563;
        Ctx_00689A80 **w;
        {
            Var_00689A80 c_382;
            {
                RZ_00689A80 *a_458;
                H *h;
                Var_00689A80 c_415;
                Ctx_00689A80** c_840 = w0;
                {
                    {
                        Var_00689A80 c_521;
                        if (0 == FUN_0090ddf1_00689A80()->f3(0x59b,0x412ce496,w))
                        {
                            return;
                        }
                        int& sel=*(int*)&w0;
                        sel=0;
                        {
                            RZ_00689A80 s;
                            {
                                Var_00689A80 var;
                                var.FUN_009166d4();
                                s.b=0;
                                s.e=0;
                                s.c=0;
                                {
                                    char* m=FUN_0090cf54_00689A80(8);
                                    {
                                        char* c_414 = m;
                                        s.c=c_414+8;
                                    }
                                    s.b=m;
                                    s.e=m;
                                    *m=0;
                                }
                                void* *ps_vt = &s.vt;
                                s.vt=&PTR_FUN_00a80810_00689A80;
                                s.ref=0;
                                {
                                    {
                                        DC_00689A80* c_785 = ((*w)->f3());
                                        c_785->f55(0,0,f41_00689A80(0x12));
                                        {
                                            Ctx_00689A80** c_1045 = w;
                                            {
                                                Ctx_00689A80** c_963 = c_1045;
                                                (*c_963)->f21(0);
                                                {
                                                    for (unsigned i = 0; i < v.size(); ++i)
                                                    {
                                                        unsigned val = v[i];
                                                        var.FUN_00916670(val);
                                                        if (val == o->f72())
                                                            sel = i;
                                                        FUN_00674140_00689A80(afc, &var, &s);
                                                        (*w)->f27(&s, -2);
                                                    }
                                                }
                                                f14(c_785);
                                                (*c_963)->f12(0,af0);
                                            }
                                        }
                                        c_785->f107(0xe0,0xe0,0xe0);
                                    }
                                }
                                {
                                    c_381 = w;
                                    (*c_381)->f16(af4);
                                    (*c_381)->f28(sel,0);
                                    {
                                        H* c_1417 = h;
                                        h = (*c_381)->f5();
                                        sel=0;
                                        {
                                            {
                                                Svc_00689A80* c_494 = FUN_008793ec_00689A80();
                                                if (!(!c_494))
                                                {
                                                    {
                                                        Ctx_00689A80** c_1289 = w0;
                                                        {
                                                            Ctx_00689A80** c_1130 = c_1289;
                                                            Ctx_00689A80** c_902 = c_1130;
                                                        }
                                                    }
                                                    {
                                                        c_494->Get(0xc416025c,0x73283c,(&w0));
                                                    }
                                                }
                                            }
                                        }
                                        {
                                            Ctx_00689A80** c_345 = w0;
                                            {
                                                c_594 = w0;
                                                {
                                                    c_776 = w0;
                                                    Ctx_00689A80** c_716 = c_776;
                                                    Ctx_00689A80** c_975 = w0;
                                                    {
                                                        r = (*(Sv_00689A80**)&w0)->f34(0,0,0);
                                                        Ctx_00689A80** c_1428 = w0;
                                                        o = (Arg*)(c_1428);
                                                        Ctx_00689A80** c_1079 = w0;
                                                        ((SvP_00689A80*)&w0)->FUN_004495c0();
                                                        h->f12(0,r);
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                                *ps_vt = &PTR_FUN_00a80810_00689A80;
                                if (s.b != 0)
                                {
                                    FUN_0090cf63_00689A80(s.b);
                                }
                                Var_00689A80 c_938 = var;
                                Var_00689A80 c_1131 = var;
                                var.FUN_00915eb5();
                            }
                        }
                    }
                    w = c_840;
                }
            }
        }
    }
}
#pragma code_seg()

