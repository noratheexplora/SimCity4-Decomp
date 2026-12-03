// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSCPropertyView_VT_00673CF0 {        // vtable 00aae270, 151 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int DoMessage(int);   // +0xc
    virtual int Init();   // +0x10
    virtual int Shutdown();   // +0x14
    virtual int ToChar();   // +0x18
    virtual int SetWindowManager(int);   // +0x1c
    virtual int ModuleName_00673CF0();   // +0x20
    virtual int SetKeyboard(int);   // +0x24
    virtual int GetMainWindow();   // +0x28
    virtual int Get3DPosZ_00673CF0();   // +0x2c
    virtual int SetParentWin(int);   // +0x30
    virtual int GetChildCount();   // +0x34
    virtual int ChildAdd(int);   // +0x38
    virtual int ChildRemove(int);   // +0x3c
    virtual int ChildDelete();   // +0x40
    virtual int ChildDeleteAbsolute(int);   // +0x44
    virtual int ChildDeleteAll();   // +0x48
    virtual int ChildExists(int);   // +0x4c
    virtual int ChildExists_20_00673CF0(int);   // +0x50
    virtual int IsWinInParentChain(int);   // +0x54
    virtual int IsWinInChildChain(int);   // +0x58
    virtual int PullToFront();   // +0x5c
    virtual int SendToBack();   // +0x60
    virtual int ChildToFront(int);   // +0x64
    virtual int ChildToFront_26_00673CF0(int);   // +0x68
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
    virtual int GetArea_48_00673CF0();   // +0xc0
    virtual int GetAreaAbsolute(int);   // +0xc4
    virtual int GetAreaAbsolute_50_00673CF0();   // +0xc8
    virtual int SetW(int);   // +0xcc
    virtual int SetH(int);   // +0xd0
    virtual int SetSize(int, int);   // +0xd4
    virtual int SetArea(int);   // +0xd8
    virtual int SetArea_55_00673CF0(int, int, int, int);   // +0xdc
    virtual int GZWinMoveTo(int, int);   // +0xe0
    virtual int GZWinOffset(int, int);   // +0xe4
    virtual int FitRectToWindow_00673CF0(int, int);   // +0xe8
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
    virtual int IsChildKeyEquivalent_00673CF0(int, int);   // +0x148
    virtual int ProcessCursorMessage_00673CF0(int);   // +0x14c
    virtual int UpdateCursor();   // +0x150
    virtual int SetCursor(int, int);   // +0x154
    virtual int SetNotificationTarget(int);   // +0x158
    virtual int GetAntialiasing_00673CF0();   // +0x15c
    virtual int GZPaint();   // +0x160
    virtual int Plot();   // +0x164
    virtual int CalcAbsoluteArea_00673CF0();   // +0x168
    virtual int InvalidateSelf();   // +0x16c
    virtual int InvalidateSelfAndParents();   // +0x170
    virtual int GetDrawContext_00673CF0();   // +0x174
    virtual int GetBufferToDrawTo_00673CF0();   // +0x178
    virtual int SetBufferToDrawTo_00673CF0();   // +0x17c
    virtual int SetBufferToDrawToRecursive_00673CF0();   // +0x180
    virtual int SetAreaToDrawTo_00673CF0();   // +0x184
    virtual int SetAreaToDrawToRecursive_00673CF0();   // +0x188
    virtual int GetAreaToDrawTo_00673CF0();   // +0x18c
    virtual int PrivateBuffer_00673CF0(int);   // +0x190
    virtual int GetPrivateBuffer_00673CF0();   // +0x194
    virtual int GetFillColor(int);   // +0x198
    virtual int SetFillColor();   // +0x19c
    virtual int GetFillColor_104_00673CF0(int, int, int);   // +0x1a0
    virtual int SetFillColor_105_00673CF0(int);   // +0x1a4
    virtual int SetFillColor_106_00673CF0(int);   // +0x1a8
    virtual int SetFillColor_107_00673CF0(int, int, int);   // +0x1ac
    virtual int MakeFillColor_00673CF0(int, int, int);   // +0x1b0
    virtual int SetFadeEffectPeriod(int, int);   // +0x1b4
    virtual int GetFadeEffectPeriod(int, int);   // +0x1b8
    virtual int SetShadeColor(int);   // +0x1bc
    virtual int GetShadeColor(int);   // +0x1c0
    virtual int GetParam(int, int);   // +0x1c4
    virtual int SetParam(int, int);   // +0x1c8
    virtual int EnumParams(int, int);   // +0x1cc
    virtual int AddMessageFilter(int);   // +0x1d0
    virtual int RemoveMessageFilter(int);   // +0x1d4
    virtual int SetSize_118_00673CF0(int);   // +0x1d8
    virtual int CenterWindowInRect(int);   // +0x1dc
    virtual int CenterWindowInRect_120_00673CF0(int);   // +0x1e0
    virtual int IsPointInWindowWindowCoordinates(int, int);   // +0x1e4
    virtual int IsPointInWindowParentCoordinates_00673CF0(int, int);   // +0x1e8
    virtual int PlotComposite();   // +0x1ec
    virtual int PlotPresent();   // +0x1f0
    virtual int SetFillColorRGB(int);   // +0x1f4
    virtual int GetFillColorRGB();   // +0x1f8
    virtual int ConvertPackedRGBToNative_00673CF0(int);   // +0x1fc
    virtual int ConvertNativeToPackedRGB_00673CF0(int);   // +0x200
    virtual int DebugInstanceTag_00673CF0(int);   // +0x204
    virtual int GZOnKeyDown(int, int);   // +0x208
    virtual int GZOnKeyUp(int, int);   // +0x20c
    virtual int GZOnSetFocus(int);   // +0x210
    virtual int DebugInstanceTag_133_00673CF0(int);   // +0x214
    virtual int OnMouseDownL_00673CF0(int, int, int);   // +0x218
    virtual int DoWriteRecord_00673CF0(int, int, int);   // +0x21c
    virtual int DoWriteRecord_136_00673CF0(int, int, int);   // +0x220
    virtual int DoWriteRecord_137_00673CF0(int, int, int);   // +0x224
    virtual int DoWriteRecord_138_00673CF0(int, int, int);   // +0x228
    virtual int GZOnMouseWheel(int, int, int, int);   // +0x22c
    virtual int KeyToFileName_00673CF0(int, int);   // +0x230
    virtual int DebugInstanceTag_141_00673CF0(int);   // +0x234
    virtual int DebugInstanceTag_142_00673CF0(int);   // +0x238
    virtual int GZOnCommand(int, int);   // +0x23c
    virtual int SendMsg(int, int, int, int, int);   // +0x240
    virtual int SendMsg_145_00673CF0(int, int);   // +0x244
    virtual int PostMsg(int, int, int, int, int);   // +0x248
    virtual int PostMsg_147_00673CF0(int, int);   // +0x24c
    virtual int slot148_00673CF0(int);   // +0x250
    virtual int is_point_transparent_00673CF0(int, int);   // +0x254
    virtual int create_private_buffer_00673CF0(int, int);   // +0x258
};
// ---- end generated types ----
//@@block 00673CF0
typedef unsigned int uint; typedef unsigned char byte;
extern "C" void* FUN_0090cf54_00673CF0(uint);
extern "C" void FUN_0090cf63_00673CF0(void*);
extern "C" void FUN_00913dde_00673CF0(void*);
template <class T> struct W_prmw_00673CF0 { T v; W_prmw_00673CF0() {} W_prmw_00673CF0(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw_00673CF0 &operator=(T x) { v = x; return *this; } };
struct SS_00673CF0 { char* b; char* e; char* c; void Range(char*, char*, char*); };
struct Str_00673CF0 { void* vt; SS_00673CF0 s; int rc; };
extern "C" SS_00673CF0* FUN_0041e270_00673CF0(SS_00673CF0*, SS_00673CF0*, const char*);
extern "C" void FUN_0090f574_00673CF0(Str_00673CF0*, const char*, ...);
struct Ini_00673CF0 { char d[0x3c]; Ini_00673CF0(); ~Ini_00673CF0(); void SetPath(Str_00673CF0*); char Has(Str_00673CF0*); char Enum(Str_00673CF0*, void*, int); };
struct TN_00673CF0 { int color; TN_00673CF0* parent; TN_00673CF0* left; TN_00673CF0* right; char p10[0x40]; uint type; char p54[0x14]; uint id; };
extern char PTR_FUN_00a80810_00673CF0;
extern Str_00673CF0 DAT_00b4693c_00673CF0;
extern char DAT_00b468f0_00673CF0;
void FUN_00672360_00673CF0(); void FUN_00672cd0_00673CF0(); void FUN_00672670_00673CF0(); void FUN_00671140_00673CF0(); void FUN_00673a70_00673CF0(); void FUN_00673bb0_00673CF0();
struct M1_00673CF0 { TN_00673CF0* h; int n; void Erase(TN_00673CF0*); };
struct M2_00673CF0 { TN_00673CF0* h; int n; void Erase(TN_00673CF0*); };
struct M3_00673CF0 { TN_00673CF0* h; int n; void Erase(TN_00673CF0*); TN_00673CF0** Find(TN_00673CF0**, uint*); };
struct M4_00673CF0 { TN_00673CF0* h; W_prmw_00673CF0<int> n; void Erase(TN_00673CF0*); TN_00673CF0** Find(TN_00673CF0**, uint*); };
extern M1_00673CF0 DAT_00b4690c_00673CF0; extern M2_00673CF0 DAT_00b46918_00673CF0; extern M3_00673CF0 DAT_00b468f4_00673CF0; extern M4_00673CF0 DAT_00b46900_00673CF0;
#define CLR_00673CF0(m) if (m.n != 0) { m.Erase(m.h->parent); m.h->left = m.h; m.h->parent = 0; m.h->right = m.h; m.n = 0; }
#define SEC_00673CF0(name, fn) FUN_0090f574_00673CF0(&s, name); if (ini.Has(&s)) ini.Enum(&s, fn, 0);
#pragma code_seg(".text$00673CF0")
void FUN_00673cf0_00673CF0()
{
    Str_00673CF0 s;
    s.s.b = 0;
    s.s.e = 0;
    s.s.c = 0;
    char* p = (char*)FUN_0090cf54_00673CF0(8);
    s.s.c = p + 8;
    s.s.b = p;
    s.s.e = p;
    *p = 0;
    s.vt = &PTR_FUN_00a80810_00673CF0;
    s.rc = 0;
    {
        Ini_00673CF0 ini;
        if (DAT_00b4693c_00673CF0.s.b == DAT_00b4693c_00673CF0.s.e)
        {
            Str_00673CF0 d;
            d.s.b = 0;
            d.s.e = 0;
            d.s.c = 0;
            char* q = (char*)FUN_0090cf54_00673CF0(8);
            d.s.b = q;
            d.s.e = q;
            d.s.c = q + 8;
            *q = 0;
            d.vt = &PTR_FUN_00a80810_00673CF0;
            d.rc = 0;
            FUN_00913dde_00673CF0(&d);
            SS_00673CF0 t;
            SS_00673CF0* r = FUN_0041e270_00673CF0(&t, &d.s, "Sys\\Ingred.ini");
            Str_00673CF0 f;
            char al;
            f.s.b = 0;
            f.s.e = 0;
            f.s.c = 0;
            f.s.Range(r->b, r->e, &al);
            f.vt = &PTR_FUN_00a80810_00673CF0;
            f.rc = 0;
            Str_00673CF0* a_941 = &f;
            ini.SetPath(a_941);
            f.vt = &PTR_FUN_00a80810_00673CF0;
            if (f.s.b)
            {
                FUN_0090cf63_00673CF0(f.s.b);
            }
            if (t.b)
            {
                FUN_0090cf63_00673CF0(t.b);
            }
            *(&d.vt) = &PTR_FUN_00a80810_00673CF0;
            if (d.s.b)
            {
                FUN_0090cf63_00673CF0(d.s.b);
            }
        }
        else
        {
            ini.SetPath(&DAT_00b4693c_00673CF0);
        }
        CLR_00673CF0(DAT_00b4690c_00673CF0)
  CLR_00673CF0(DAT_00b46918_00673CF0)
  SEC_00673CF0("Aliases", FUN_00672360_00673CF0)
  SEC_00673CF0("ExemplarFilters", FUN_00672cd0_00673CF0)
  SEC_00673CF0("Properties", FUN_00672670_00673CF0)
  SEC_00673CF0("ResKeyTableEditorDefaults", FUN_00671140_00673CF0)
  CLR_00673CF0(DAT_00b468f4_00673CF0)
  CLR_00673CF0(DAT_00b46900_00673CF0)
  TN_00673CF0* x = DAT_00b4690c_00673CF0.h->left;
        if (x != DAT_00b4690c_00673CF0.h)
        {
            do
            {
                if (x->type == 0x67c3501e)
                {
                    uint* idp = &x->id;
                    FUN_0090f574_00673CF0(&s, "Uint8ValueMap_0x%08X", x->id);
                    if (ini.Has(&s))
                    {
                        TN_00673CF0* it;
                        DAT_00b468f4_00673CF0.Find(&it, idp);
                        it = it;
                        if (it == DAT_00b468f4_00673CF0.h)
                        {
                            ini.Enum(&s, FUN_00673a70_00673CF0, *idp);
                        }
                    }
                }
                if (x->type == 0xa73a2f21)
                {
                    uint* idp = &x->id;
                    FUN_0090f574_00673CF0(&s, "Uint32ValueMap_0x%08X", x->id);
                    if (ini.Has(&s))
                    {
                        TN_00673CF0* it;
                        DAT_00b46900_00673CF0.Find(&it, idp);
                        if (it == DAT_00b46900_00673CF0.h)
                        {
                            ini.Enum(&s, FUN_00673bb0_00673CF0, *idp);
                        }
                    }
                }
                TN_00673CF0* n = x;
                if (n->right != 0)
                {
                    n = n->right;
                    while (n->left != 0)
                    {
                        n = n->left;
                    }
                }
                else
                {
                    TN_00673CF0* p = n->parent;
                    while (n == p->right)
                    {
                        n = p;
                        p = p->parent;
                    }
                    if (n->right != p)
                    {
                        n = p;
                    }
                }
                x = n;
            }
            while (x != DAT_00b4690c_00673CF0.h);
        }
        DAT_00b468f0_00673CF0 = 1;
    }
    s.vt = &PTR_FUN_00a80810_00673CF0;
    if (s.s.b)
    {
        FUN_0090cf63_00673CF0(s.s.b);
    }
}
#pragma code_seg()


