// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
template <class T> struct W_prmw_004E1060 { T v; W_prmw_004E1060() {} W_prmw_004E1060(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw_004E1060 &operator=(T x) { v = x; return *this; } };
struct cWinSC4App_VT_004E1060 {        // vtable 00a92f28, 151 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int DoMessage(int);   // +0xc
    virtual int Init();   // +0x10
    virtual int Shutdown();   // +0x14
    virtual int ToChar();   // +0x18
    virtual int SetWindowManager(int);   // +0x1c
    virtual int ModuleName_004E1060();   // +0x20
    virtual int SetKeyboard(int);   // +0x24
    virtual int GetMainWindow();   // +0x28
    virtual int Get3DPosZ_004E1060();   // +0x2c
    virtual int SetParentWin(int);   // +0x30
    virtual int GetChildCount();   // +0x34
    virtual int ChildAdd(int);   // +0x38
    virtual int ChildRemove(int);   // +0x3c
    virtual int ChildDelete();   // +0x40
    virtual int ChildDeleteAbsolute(int);   // +0x44
    virtual int ChildDeleteAll();   // +0x48
    virtual int ChildExists(int);   // +0x4c
    virtual int ChildExists_20_004E1060(int);   // +0x50
    virtual int IsWinInParentChain(int);   // +0x54
    virtual int IsWinInChildChain(int);   // +0x58
    virtual int PullToFront();   // +0x5c
    virtual int SendToBack();   // +0x60
    virtual int ChildToFront(int);   // +0x64
    virtual int ChildToFront_26_004E1060(int);   // +0x68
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
    virtual int GetArea_48_004E1060();   // +0xc0
    virtual int GetAreaAbsolute(int);   // +0xc4
    virtual int GetAreaAbsolute_50_004E1060();   // +0xc8
    virtual int SetW(int);   // +0xcc
    virtual int SetH(int);   // +0xd0
    virtual int SetSize(int, int);   // +0xd4
    virtual int SetArea(int);   // +0xd8
    virtual int SetArea_55_004E1060(int, int, int, int);   // +0xdc
    virtual int GZWinMoveTo(int, int);   // +0xe0
    virtual int GZWinOffset(int, int);   // +0xe4
    virtual int FitRectToWindow_004E1060(int, int);   // +0xe8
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
    virtual int IsChildKeyEquivalent_004E1060(int, int);   // +0x148
    virtual int ProcessCursorMessage_004E1060(int);   // +0x14c
    virtual int UpdateCursor();   // +0x150
    virtual int SetCursor(int, int);   // +0x154
    virtual int SetNotificationTarget(int);   // +0x158
    virtual int GetAntialiasing_004E1060();   // +0x15c
    virtual int GZPaint();   // +0x160
    virtual int Plot();   // +0x164
    virtual int CalcAbsoluteArea_004E1060();   // +0x168
    virtual int InvalidateSelf();   // +0x16c
    virtual int InvalidateSelfAndParents();   // +0x170
    virtual int GetDrawContext_004E1060();   // +0x174
    virtual int GetBufferToDrawTo_004E1060();   // +0x178
    virtual int SetBufferToDrawTo_004E1060();   // +0x17c
    virtual int SetBufferToDrawToRecursive_004E1060();   // +0x180
    virtual int SetAreaToDrawTo_004E1060();   // +0x184
    virtual int SetAreaToDrawToRecursive_004E1060();   // +0x188
    virtual int GetAreaToDrawTo_004E1060();   // +0x18c
    virtual int PrivateBuffer_004E1060(int);   // +0x190
    virtual int GetPrivateBuffer_004E1060();   // +0x194
    virtual int GetFillColor(int);   // +0x198
    virtual int SetFillColor();   // +0x19c
    virtual int GetFillColor_104_004E1060(int, int, int);   // +0x1a0
    virtual int SetFillColor_105_004E1060(int);   // +0x1a4
    virtual int SetFillColor_106_004E1060(int);   // +0x1a8
    virtual int SetFillColor_107_004E1060(int, int, int);   // +0x1ac
    virtual int MakeFillColor_004E1060(int, int, int);   // +0x1b0
    virtual int SetFadeEffectPeriod(int, int);   // +0x1b4
    virtual int GetFadeEffectPeriod(int, int);   // +0x1b8
    virtual int SetShadeColor(int);   // +0x1bc
    virtual int GetShadeColor(int);   // +0x1c0
    virtual int GetParam(int, int);   // +0x1c4
    virtual int SetParam(int, int);   // +0x1c8
    virtual int EnumParams(int, int);   // +0x1cc
    virtual int AddMessageFilter(int);   // +0x1d0
    virtual int RemoveMessageFilter(int);   // +0x1d4
    virtual int SetSize_118_004E1060(int);   // +0x1d8
    virtual int CenterWindowInRect(int);   // +0x1dc
    virtual int CenterWindowInRect_120_004E1060(int);   // +0x1e0
    virtual int IsPointInWindowWindowCoordinates(int, int);   // +0x1e4
    virtual int IsPointInWindowParentCoordinates_004E1060(int, int);   // +0x1e8
    virtual int PlotComposite();   // +0x1ec
    virtual int PlotPresent();   // +0x1f0
    virtual int SetFillColorRGB(int);   // +0x1f4
    virtual int GetFillColorRGB();   // +0x1f8
    virtual int ConvertPackedRGBToNative_004E1060(int);   // +0x1fc
    virtual int ConvertNativeToPackedRGB_004E1060(int);   // +0x200
    virtual int DebugInstanceTag_004E1060(int);   // +0x204
    virtual int DoWinProcMessage_004E1060(int, int);   // +0x208
    virtual int DoWinProcMessage_131_004E1060(int, int);   // +0x20c
    virtual int GZOnSetFocus(int);   // +0x210
    virtual int DebugInstanceTag_133_004E1060(int);   // +0x214
    virtual int DoWriteRecord_004E1060(int, int, int);   // +0x218
    virtual int DoWriteRecord_135_004E1060(int, int, int);   // +0x21c
    virtual int DoWriteRecord_136_004E1060(int, int, int);   // +0x220
    virtual int DoWriteRecord_137_004E1060(int, int, int);   // +0x224
    virtual int DoWriteRecord_138_004E1060(int, int, int);   // +0x228
    virtual int GZOnMouseWheel(int, int, int, int);   // +0x22c
    virtual int KeyToFileName_004E1060(int, int);   // +0x230
    virtual int DebugInstanceTag_141_004E1060(int);   // +0x234
    virtual int DebugInstanceTag_142_004E1060(int);   // +0x238
    virtual int IsKeyToBePassed_004E1060(int, int);   // +0x23c
    virtual int SendMsg(int, int, int, int, int);   // +0x240
    virtual int SendMsg_145_004E1060(int, int);   // +0x244
    virtual int PostMsg(int, int, int, int, int);   // +0x248
    virtual int PostMsg_147_004E1060(int, int);   // +0x24c
    virtual int slot148_004E1060(int);   // +0x250
    virtual int is_point_transparent_004E1060(int, int);   // +0x254
    virtual int create_private_buffer_004E1060(int, int);   // +0x258
};
// ---- end generated types ----
//@@block 004E1060
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
extern void* g_vt_a80810_004E1060;
void* __cdecl FUN_0090cf54_004E1060(int);
void __cdecl FUN_0090cf63_004E1060(void*);
char __cdecl FUN_00418a40_004E1060(void*, const char*);
struct Str_004E1060 {
    void* vt; char* b; char* e; char* c; W_prmw_004E1060<int> rc;
    Str_004E1060* ctor(const char*);
    void MakeLower();
    __forceinline void init() { b = 0; e = 0; c = 0; char* p = (char*)FUN_0090cf54_004E1060(8); c = p + 8; b = p; e = p; *p = 0; vt = &g_vt_a80810_004E1060; rc = 0; }
    __forceinline void dtor() { vt = &g_vt_a80810_004E1060; if (b) FUN_0090cf63_004E1060(b); }
};
struct Win { V16 V16 V4 V4 V1 virtual int w(); virtual int h(); };
struct Key { int a, b, c; };
struct Ptr_004E1060 { V1 V1 virtual void rel(); virtual void s3(int); };
struct Reg_004E1060 { V1 V1 V1 virtual char s3(Key*, int, Ptr_004E1060**, int, int); };
struct Com_004E1060 { V1 V1 V1 virtual char s3(int, int, void*); };
struct Ini_004E1060 { V4 V4 virtual char s8(Str_004E1060*, Str_004E1060*, int); };
struct IniSvc_004E1060 { V16 V4 V1 virtual Ini_004E1060* s21(); };
struct Bus_004E1060 { virtual void s0(int, void*); virtual void s1(); };
struct S5_004E1060 { V4 V1 virtual void s5(void*, int); };
struct Msg_004E1060 { V1 V1 V1 virtual void s3(int, Str_004E1060*); V1 virtual void s5(void*, int); };
struct Cfg_004E1060 { char p[0x4ee]; char f; };
struct Tmr_004E1060 { void Start(); };
extern Reg_004E1060* g_b43ca8_004E1060;
extern Bus_004E1060* g_b43c9c_004E1060;
extern S5_004E1060* g_b43ccc_004E1060;
extern Msg_004E1060* g_b43cac_004E1060;
extern Cfg_004E1060* g_b43cd8_004E1060;
extern const char* g_b097f0_004E1060;
Com_004E1060* FUN_0090ddf1_004E1060();
IniSvc_004E1060* FUN_008793ec_004E1060();
void FUN_0078c590_004E1060();
struct App_004E1060 {
    V4 V4 V1 V1 virtual Win* s10_004E1060(); V16 V16 V4 V4 V4 virtual void s55_004E1060(int, int, int, int);
    V4 V4 virtual void s64_004E1060(int); V1 V1 V1 virtual void s68_004E1060(int, int); V4 V1 virtual void s74_004E1060(Str_004E1060*);
    char p4[0xd4]; int d8; char pdc[8]; Bus_004E1060* e4; int e8; char pec[0xc]; int f8; int pfc; Tmr_004E1060 t100;
    char get_init_flag_004E1060(); void GZInit_004E1060(); char Intro_004E1060(); char Splash_004E1060(); char Init();
};
#pragma code_seg(".text$004E1060")
char App_004E1060::Init()
{
    if (get_init_flag_004E1060())
    {
        return 1;
    }
    GZInit_004E1060();
    {
        Str_004E1060 t;
        s74_004E1060(t.ctor("WinSC4App"));
        t.dtor();
    }
    s64_004E1060(0x6104489a);
    s68_004E1060(0x800, 0);
    Win* a = s10_004E1060();
    Win* b = s10_004E1060();
    s55_004E1060(0, 0, b->w(), a->h());
    Ptr_004E1060* ptr;
    Key k;
    k.a = 0xa2e3d533;
    k.b = 0x6a231eaa;
    k.c = 0x6a9362f1;
    ptr = 0;
    if ((g_b43ca8_004E1060->s3(&k, 0x42e3ea4b, &ptr, 0, 0)) && (FUN_0090ddf1_004E1060()->s3(0x42e967be, 0xe2c1b3c4, &f8)))
    {
        ptr->s3(f8);
    }
    t100.Start();
    Ini_004E1060* ini = FUN_008793ec_004E1060()->s21();
    Str_004E1060 s;
    s.init();
    char r;
    {
        Str_004E1060 t;
        r = ini->s8(t.ctor("intro"), &s, 1);
        t.dtor();
    }
    if (!r)
        goto intro;
    s.MakeLower();
    if (!FUN_00418a40_004E1060(&s.b, "off"))
    {
intro:
        Intro_004E1060();
    }
    else
        Splash_004E1060();
    ;
    e4 = g_b43c9c_004E1060;
    e4->s1();
    e4->s0(0xc47b747c, &e8);
    S5_004E1060* c = g_b43ccc_004E1060;
    if (c)
    {
        c->s5(&d8, 0x2a9496c9);
    }
    Msg_004E1060* m = g_b43cac_004E1060;
    if (m)
    {
        m->s5(this, 0);
        {
            Str_004E1060 t;
            m->s3(0xea5edb88, t.ctor(g_b097f0_004E1060));
            t.dtor();
        }
    }
    if (g_b43cd8_004E1060->f)
    {
        FUN_0078c590_004E1060();
    }
    s.dtor();
    if (ptr)
    {
        ptr->rel();
    }
    return 1;
}
#pragma code_seg()


