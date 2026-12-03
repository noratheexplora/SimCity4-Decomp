// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4View3DWin_00abcbc0_VT_007E9900 {        // vtable 00abcbc0, 151 slots (OpenSC4 ABI tables)
    virtual int slot0_007E9900(int, int);   // +0x0
    virtual int slot1_007E9900();   // +0x4
    virtual int slot2_007E9900();   // +0x8
    virtual int DoMessage(int);   // +0xc
    virtual int Init();   // +0x10
    virtual int Shutdown();   // +0x14
    virtual int ToChar();   // +0x18
    virtual int SetWindowManager(int);   // +0x1c
    virtual int ModuleName_007E9900();   // +0x20
    virtual int SetKeyboard(int);   // +0x24
    virtual int GetMainWindow();   // +0x28
    virtual int Get3DPosZ_007E9900();   // +0x2c
    virtual int SetParentWin(int);   // +0x30
    virtual int GetChildCount();   // +0x34
    virtual int ChildAdd(int);   // +0x38
    virtual int ChildRemove(int);   // +0x3c
    virtual int ChildDelete();   // +0x40
    virtual int ChildDeleteAbsolute(int);   // +0x44
    virtual int ChildDeleteAll();   // +0x48
    virtual int ChildExists(int);   // +0x4c
    virtual int ChildExists_20_007E9900(int);   // +0x50
    virtual int IsWinInParentChain(int);   // +0x54
    virtual int IsWinInChildChain(int);   // +0x58
    virtual int PullToFront();   // +0x5c
    virtual int SendToBack();   // +0x60
    virtual int ChildToFront(int);   // +0x64
    virtual int ChildToFront_26_007E9900(int);   // +0x68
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
    virtual int GetArea_48_007E9900();   // +0xc0
    virtual int GetAreaAbsolute(int);   // +0xc4
    virtual int GetAreaAbsolute_50_007E9900();   // +0xc8
    virtual int SetW(int);   // +0xcc
    virtual int SetH(int);   // +0xd0
    virtual int SetSize(int, int);   // +0xd4
    virtual int SetArea(int);   // +0xd8
    virtual int SetArea_55_007E9900(int, int, int, int);   // +0xdc
    virtual int GZWinMoveTo(int, int);   // +0xe0
    virtual int GZWinOffset(int, int);   // +0xe4
    virtual int FitRectToWindow_007E9900(int, int);   // +0xe8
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
    virtual int IsChildKeyEquivalent_007E9900(int, int);   // +0x148
    virtual int ProcessCursorMessage_007E9900(int);   // +0x14c
    virtual int UpdateCursor();   // +0x150
    virtual int SetCursor(int, int);   // +0x154
    virtual int SetNotificationTarget(int);   // +0x158
    virtual int GetAntialiasing_007E9900();   // +0x15c
    virtual int GZPaint();   // +0x160
    virtual int Plot();   // +0x164
    virtual int CalcAbsoluteArea_007E9900();   // +0x168
    virtual int InvalidateSelf();   // +0x16c
    virtual int InvalidateSelfAndParents();   // +0x170
    virtual int GetDrawContext_007E9900();   // +0x174
    virtual int GetBufferToDrawTo_007E9900();   // +0x178
    virtual int SetBufferToDrawTo_007E9900();   // +0x17c
    virtual int SetBufferToDrawToRecursive_007E9900();   // +0x180
    virtual int SetAreaToDrawTo_007E9900();   // +0x184
    virtual int SetAreaToDrawToRecursive_007E9900();   // +0x188
    virtual int GetAreaToDrawTo_007E9900();   // +0x18c
    virtual int PrivateBuffer_007E9900(int);   // +0x190
    virtual int GetPrivateBuffer_007E9900();   // +0x194
    virtual int GetFillColor(int);   // +0x198
    virtual int SetFillColor();   // +0x19c
    virtual int GetFillColor_104_007E9900(int, int, int);   // +0x1a0
    virtual int SetFillColor_105_007E9900(int);   // +0x1a4
    virtual int SetFillColor_106_007E9900(int);   // +0x1a8
    virtual int SetFillColor_107_007E9900(int, int, int);   // +0x1ac
    virtual int MakeFillColor_007E9900(int, int, int);   // +0x1b0
    virtual int SetFadeEffectPeriod(int, int);   // +0x1b4
    virtual int GetFadeEffectPeriod(int, int);   // +0x1b8
    virtual int SetShadeColor(int);   // +0x1bc
    virtual int GetShadeColor(int);   // +0x1c0
    virtual int GetParam(int, int);   // +0x1c4
    virtual int SetParam(int, int);   // +0x1c8
    virtual int EnumParams(int, int);   // +0x1cc
    virtual int AddMessageFilter(int);   // +0x1d0
    virtual int RemoveMessageFilter(int);   // +0x1d4
    virtual int SetSize_118_007E9900(int);   // +0x1d8
    virtual int CenterWindowInRect(int);   // +0x1dc
    virtual int CenterWindowInRect_120_007E9900(int);   // +0x1e0
    virtual int IsPointInWindowWindowCoordinates(int, int);   // +0x1e4
    virtual int IsPointInWindowParentCoordinates_007E9900(int, int);   // +0x1e8
    virtual int PlotComposite();   // +0x1ec
    virtual int PlotPresent();   // +0x1f0
    virtual int SetFillColorRGB(int);   // +0x1f4
    virtual int GetFillColorRGB();   // +0x1f8
    virtual int ConvertPackedRGBToNative_007E9900(int);   // +0x1fc
    virtual int ConvertNativeToPackedRGB_007E9900(int);   // +0x200
    virtual int GZOnCharacter(int);   // +0x204
    virtual int DoWinProcMessage_007E9900(int, int);   // +0x208
    virtual int DoWinProcMessage_131_007E9900(int, int);   // +0x20c
    virtual int GZOnSetFocus(int);   // +0x210
    virtual int DebugInstanceTag_007E9900(int);   // +0x214
    virtual int GZOnMouseDownL(int, int, int);   // +0x218
    virtual int GZOnMouseDownR(int, int, int);   // +0x21c
    virtual int GZOnMouseUpL(int, int, int);   // +0x220
    virtual int GZOnMouseUpR(int, int, int);   // +0x224
    virtual int GZOnMouseMove(int, int, int);   // +0x228
    virtual int GZOnMouseWheel(int, int, int, int);   // +0x22c
    virtual int KeyToFileName_007E9900(int, int);   // +0x230
    virtual int DebugInstanceTag_141_007E9900(int);   // +0x234
    virtual int GZOnMouseExit(int);   // +0x238
    virtual int GZOnCommand(int, int);   // +0x23c
    virtual int SendMsg(int, int, int, int, int);   // +0x240
    virtual int SendMsg_145_007E9900(int, int);   // +0x244
    virtual int PostMsg(int, int, int, int, int);   // +0x248
    virtual int PostMsg_147_007E9900(int, int);   // +0x24c
    virtual int slot148_007E9900(int);   // +0x250
    virtual int is_point_transparent_007E9900(int, int);   // +0x254
    virtual int create_private_buffer_007E9900(int, int);   // +0x258
};
// ---- end generated types ----
//@@block 007E9900
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
extern char g3_vt_007E9900[];
void F663_del3_007E9900(void* p);
struct G3Str_007E9900 { void* vt; char* buf; char p[0xc]; G3Str_007E9900(const char* s);
  __forceinline ~G3Str_007E9900() { vt = g3_vt_007E9900; if (buf) F663_del3_007E9900(buf); } };
struct G3Zs_007E9900 { V1 V1 V1 virtual void Set(unsigned id, const G3Str_007E9900& s); V1 virtual void Reg(void* o, int k); };
struct G3Srv_007E9900 { V4 V1 V1 V1 virtual void Bind(void* a, int n); };
struct G3SP_007E9900 { G3Srv_007E9900* m; void Dtor(); };
struct G3Fac_007E9900 { V4 V1 virtual void Get(unsigned a, unsigned b, G3SP_007E9900* out); };
struct G3B1_007E9900 { char v; };
struct G3R_007E9900 { char p[0x204]; int m204; };
struct G3App_007E9900 { V16 V4 V1 virtual char Flag(); V16 V1 virtual G3R_007E9900* R(); };
struct G3If_007E9900 { V1 V1 virtual void Release(); virtual void Set(int v); };
struct G3Key_007E9900 { unsigned a, b, c; };
struct G3Mgr_007E9900 { V1 V1 V1 virtual char Get(G3Key_007E9900* k, unsigned id, G3If_007E9900** o, int a, int b); };
struct G3Com_007E9900 { V1 V1 V1 virtual char Get(unsigned a, unsigned b, int* o); };
struct G3Cur_007E9900 { V4 V4 V1 virtual int Get(unsigned a, int b); };
struct G3Par_007E9900 { V16 V16 V4 V4 V1 virtual int H(); virtual int W(); };
struct G3Help_007E9900 { void Init(); };
struct G3Tmr_007E9900 { void Start(); };
struct G3Auto_007E9900 { void AddAll(void* o, int k); };
struct G3Outer_007E9900 { void Progress(G3B1_007E9900 b); };
G3Fac_007E9900* F663_8793ec_007E9900(); G3Com_007E9900* F663_90ddf1_007E9900();
extern G3Zs_007E9900* g3_b43cac_007E9900; extern G3App_007E9900* g3_b43c94_007E9900; extern G3Mgr_007E9900* g3_b43ca8_007E9900; extern char g3_b0dd98_007E9900[];
extern char* g3_64_007E9900; extern char* g3_70_007E9900; extern char* g3_68_007E9900; extern char* g3_6c_007E9900; extern char* g3_80_007E9900;
extern char* g3_78_007E9900; extern char* g3_7c_007E9900; extern char* g3_84_007E9900; extern char* g3_74_007E9900; extern char* g3_88_007E9900;
extern char* g3_8c_007E9900; extern char* g3_90_007E9900; extern char* g3_94_007E9900;
struct G3W_007E9900 {
  V4 V4 V1 V1 virtual G3Par_007E9900* Parent_007E9900(); V16 V16 V4 V4 V4 virtual void Move_007E9900(int a, int b, int c, int d);
  V4 V4 virtual void SetId_007E9900(unsigned id); V4 V4 V1 virtual void SetName_007E9900(const G3Str_007E9900& s);
  V4 V4 V1 V1 virtual void SetCursor(int c);
  char p4[0xd8 - 4]; char md8; char pd9[0xf4 - 0xd9]; G3Tmr_007E9900 tf4; char pf5[0x114 - 0xf5]; int m114; char p118; char m119;
  char p11a[2]; G3Auto_007E9900 a11c; char p11d[0x150 - 0x11d]; char m150; char p151[0x3d8 - 0x151]; G3Help_007E9900 h3d8;
  char InitFlag_007E9900(); char BaseInit_007E9900(); G3Cur_007E9900* Cursors_007E9900();
  char Init();
};
#pragma code_seg(".text$007E9900")
char G3W_007E9900::Init()
{
    G3Key_007E9900 key;
    if (!InitFlag_007E9900())
    {
        a11c.AddAll(((G3Outer_007E9900*)((char*)this - 0xc)) ? (char*)this - 8 : 0, 0);
        G3SP_007E9900 sp; sp.m = 0;
        G3Fac_007E9900* f = F663_8793ec_007E9900();
        if (f)
        {
            f->Get(0xeb903a32, 0xcb90253a, &sp);
        }
        sp.m->Bind(g3_b0dd98_007E9900, 0x68);
        G3Zs_007E9900* z = g3_b43cac_007E9900;
        if (z)
        {
            z->Reg(((G3Outer_007E9900*)((char*)this - 0xc)) ? this : 0, 0);
            z->Set(0x8973a69c, G3Str_007E9900(g3_64_007E9900));
            z->Set(0xca7bc5b5, G3Str_007E9900(g3_70_007E9900));
            z->Set(0xaa7a2746, G3Str_007E9900(g3_68_007E9900));
            z->Set(0x6a7a276e, G3Str_007E9900(g3_6c_007E9900));
            z->Set(0x8ab730ae, G3Str_007E9900(g3_80_007E9900));
            z->Set(0x88f3d4bb, G3Str_007E9900(g3_78_007E9900));
            z->Set(0x88f3d4bc, G3Str_007E9900(g3_7c_007E9900));
            z->Set(0x6976afa0, G3Str_007E9900(g3_84_007E9900));
            z->Set(0x4a972f37, G3Str_007E9900(g3_74_007E9900));
            z->Set(0x4a82253e, G3Str_007E9900(g3_88_007E9900));
            if (g3_b43c94_007E9900->Flag())
            {
                z->Set(0x4ac096c6, G3Str_007E9900(g3_8c_007E9900));
                z->Set(0x4ac096ca, G3Str_007E9900(g3_90_007E9900));
                z->Set(0x0bfd8064, G3Str_007E9900(g3_94_007E9900));
            }
        }
        md8 = BaseInit_007E9900();
        SetName_007E9900(G3Str_007E9900("cSC4View3DWin"));
        SetId_007E9900(0x9a47b417);
        G3Par_007E9900* a = Parent_007E9900();
        G3Par_007E9900* b = Parent_007E9900();
        Move_007E9900(0, 0, b->H(), a->W());
        SetCursor(Cursors_007E9900()->Get(0xc16c4e1b, 0));
        h3d8.Init();
        m150 = 0;
        tf4.Start();
        G3If_007E9900* itf;
        {
            key.a = 0xa2e3d533;
            key.b = 0x6a231eaa;
            key.c = 0x6a9362ef;
            itf = 0;
            if (g3_b43ca8_007E9900->Get(&key, 0x42e3ea4b, &itf, 0, 0))
            {
                if (F663_90ddf1_007E9900()->Get(0x42e967be, 0xe2c1b3c4, &m114))
                {
                    itf->Set(m114);
                }
            }
        }
        m119 = 1;
        G3B1_007E9900 bb; bb.v = 0;
        if (g3_b43c94_007E9900->R()->m204)
        {
            bb.v = 1;
        }
        ((G3Outer_007E9900*)((char*)this - 0xc))->Progress(bb);
        if (itf)
        {
            itf->Release();
        }
        sp.Dtor();
    }
    return md8;
}
#pragma code_seg()



