// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4WinAnimationRecorder_VT {        // vtable 00ab6010, 151 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int cSCEditValueDlg();   // +0x8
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
    virtual int DebugInstanceTag(int);   // +0x204
    virtual int KeyToFileName(int, int);   // +0x208
    virtual int KeyToFileName_131(int, int);   // +0x20c
    virtual int GZOnSetFocus(int);   // +0x210
    virtual int DebugInstanceTag_133(int);   // +0x214
    virtual int GZOnMouseDownL(int, int, int);   // +0x218
    virtual int DoWriteRecord(int, int, int);   // +0x21c
    virtual int GZOnMouseUpL(int, int, int);   // +0x220
    virtual int DoWriteRecord_137(int, int, int);   // +0x224
    virtual int GZOnMouseMove(int, int, int);   // +0x228
    virtual int GZOnMouseWheel(int, int, int, int);   // +0x22c
    virtual int KeyToFileName_140(int, int);   // +0x230
    virtual int DebugInstanceTag_141(int);   // +0x234
    virtual int DebugInstanceTag_142(int);   // +0x238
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
//@@block 007977D0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
#define F(T,o) (*(T*)((char*)this+(o)))
extern void* DAT_00a80810;
void* __cdecl FUN_0090cf54(unsigned);
void __cdecl FUN_0090cf63(void*);
char __cdecl FUN_0091b6ca(void*);
char __cdecl FUN_0091b738(void*);
void __cdecl FUN_00602210(void*);
float __cdecl FUN_00910991(const char*);
struct RStr {
    void* vt; char* start; char* finish; char* eos; int x;
    RStr* FUN_00408480(const char*);
    __forceinline void init() {
        char* p;
        start = 0; finish = 0; eos = 0;
        p = (char*)FUN_0090cf54(8);
        eos = p + 8; start = p; finish = p;
        *p = 0;
        vt = &DAT_00a80810; x = 0;
    }
    __forceinline void kill() {
        vt = &DAT_00a80810;
        if (start != 0) FUN_0090cf63(start);
    }
};
struct Timer { char FUN_0088fefb(); void FUN_0089058f(); };
struct Win {
    V16 V16 V4 V4 V4 V1 virtual void GetText(void*);
    V16 V4 V1 V1 virtual void SetFlag(int,int);
    V4 V1 virtual void SetCaption(void*);
    void FUN_00794260(int,int);
};
struct Holder { V1 V1 V1 virtual Win* Get(); };
struct App {
    V4 V4 V4 V1 V1 virtual void Notify(void*,unsigned,int,int,int);
    V16 V4 V4 V4 V1 virtual void Msg(void*,void*,int,int,int);
};
struct Tick { V4 V4 V4 virtual void A(int); V1 V1 virtual void B(int); };
struct Factory { V4 V1 virtual void Q(unsigned,unsigned,Tick**); };
Factory* __cdecl FUN_008793ec();
struct TickPtr { void FUN_005f8f20(); };
struct SV { void* start; void* finish; void FUN_004863f0(void*,void*); };
struct Rec {
    char Start();
    void FUN_00796210(void*); void FUN_00794700(void*);
    char FUN_00794ed0(); void FUN_00795020();
};
#pragma code_seg(".text$007977D0")
char Rec::Start()
{
    RStr s;
    RStr t;
    Tick* tick;
    float f;
    void* d;
    void* name;
    Win* w;
    Factory* fac;
    SV* sv;

    if (((Timer*)((char*)this + 0x1f0))->FUN_0088fefb())
        goto out;
    if (F(int,0x14c) != 0) {
    if (F(char*,0x17c) != F(char*,0x180)) {
        d = (char*)this + 0x178;
        if (!FUN_0091b6ca(d)) {
            FUN_0091b738(d);
            if (!FUN_0091b6ca(d))
                FUN_00602210(d);
        }
    }
    s.init();
    name = (char*)this + 0x18c;
    F(Win*,0xe0)->GetText(name);
    FUN_00796210(name);
    F(int,0x1c0)++;
    F(int,0x1c4) = 0;
    F(Win*,0xf8)->GetText(&s);
    F(int,0x1c8) = (int)FUN_00910991(s.start);
    F(Win*,0x110)->GetText(&s);
    f = FUN_00910991(s.start);
    F(float,0x1cc) = f;
    F(int,0x1d0) = (int)(f * (1000.0f / F(int,0x1c8)));
    sv = (SV*)((char*)this + 0x164);
    sv->FUN_004863f0(sv->start, sv->finish);
    if (F(char,0x1bc) == 0 && F(int,0x1d0) > F(int,0x170))
        F(int,0x1d0) = F(int,0x170);
    F(int,0x208) = F(int,0x1d0);
    FUN_00794700((char*)this + 0x1d4);
    if (FUN_00794ed0()) {
    ((Timer*)((char*)this + 0x1f0))->FUN_0089058f();
    w = F(Holder*,0x128)->Get();
    w->SetCaption(t.FUN_00408480("Stop"));
    t.kill();
    F(Holder*,0x130)->Get()->SetFlag(2, 1);
    F(App*,4)->Notify(this, 0x8802d2ff, 0, 0, 0);
    FUN_00795020();
    F(Win*,0xd8)->FUN_00794260(0, 1);
    F(Win*,0xd8)->SetFlag(0x200000, 1);
    tick = 0;
    fac = FUN_008793ec();
    if (fac != 0)
        fac->Q(0x86ad10ec, 0x86ad10ed, &tick);
    if (F(char,0x1bc) != 0 && tick != 0) {
        tick->A(1);
        tick->B(F(int,0x1c8) * 1000);
        F(int,0x20c) = 4;
    }
    F(int,0x210) = 0;
    ((TickPtr*)&tick)->FUN_005f8f20();
    s.kill();
    return 1;
    }
    s.vt = &DAT_00a80810;
    } else {
    F(App*,4)->Msg(t.FUN_00408480("Screencapture cIGZGDriver extension not present."),
                   s.FUN_00408480("Animation Recorder"), 0, 1, 0);
    t.kill();
    s.vt = &DAT_00a80810;
    }
    if (s.start != 0)
        FUN_0090cf63(s.start);
out:
    return 0;
}
#pragma code_seg()





