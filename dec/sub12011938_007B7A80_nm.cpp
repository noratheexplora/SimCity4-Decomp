// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4WinSnapshotTaker_VT {        // vtable 00ab9bf8, 151 slots (OpenSC4 ABI tables)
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
    virtual int DoMessage_129(int);   // +0x204
    virtual int GZOnKeyDown(int, int);   // +0x208
    virtual int KeyToFileName(int, int);   // +0x20c
    virtual int GZOnSetFocus(int);   // +0x210
    virtual int DebugInstanceTag(int);   // +0x214
    virtual int GZOnMouseDownL(int, int, int);   // +0x218
    virtual int GZOnMouseDownR(int, int, int);   // +0x21c
    virtual int DoWriteRecord(int, int, int);   // +0x220
    virtual int DoWriteRecord_137(int, int, int);   // +0x224
    virtual int GZOnMouseMove(int, int, int);   // +0x228
    virtual int GZOnMouseWheel(int, int, int, int);   // +0x22c
    virtual int KeyToFileName_140(int, int);   // +0x230
    virtual int DebugInstanceTag_141(int);   // +0x234
    virtual int DebugInstanceTag_142(int);   // +0x238
    virtual int KeyToFileName_143(int, int);   // +0x23c
    virtual int SendMsg(int, int, int, int, int);   // +0x240
    virtual int SendMsg_145(int, int);   // +0x244
    virtual int PostMsg(int, int, int, int, int);   // +0x248
    virtual int PostMsg_147(int, int);   // +0x24c
    virtual int slot148(int);   // +0x250
    virtual int is_point_transparent(int, int);   // +0x254
    virtual int create_private_buffer(int, int);   // +0x258
};
// ---- end generated types ----
//@@block 007B7A80
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
extern int PTR_FUN_00a80810;
void __cdecl FUN_0090cf63(void*);
struct RS {
    void* vt; char* b; char* e; char* cap; int rc;
    RS* FUN_00408480(const char*);
    void FUN_00578390();
    __forceinline void done() { char* p = b; vt = &PTR_FUN_00a80810; if (p) FUN_0090cf63(p); }
};
char __cdecl FUN_00603040(RS*, int, int, int);
struct P { unsigned a; unsigned b; };
struct PV { __forceinline bool empty() const { return b == e; } __forceinline unsigned size() const { return e - b; } P* b; P* e; P* cap; void FUN_004467a0(P*); __forceinline P* bg() const { return b; } __forceinline P* en() const { return e; } };
struct Text { __forceinline bool empty() const { return b == e; } __forceinline unsigned size() const { return e - b; } char* b; char* e; char* cap; void FUN_004081d0(char*, char*, char*); void FUN_00417a70(int); __forceinline char* bg() const { return b; } __forceinline char* en() const { return e; } };
struct Font { V1 virtual void AddRef(); };
struct Wcm { V4 V1 virtual Font* Find(int); };
struct Fo { V4 V4 V1 V1 V1 virtual Font* Make(RS*, int, int, int, int); };
struct Cur { V4 V4 V1 virtual int f24(int, int); };
Wcm* FUN_00913c72();
Fo* FUN_00913d22();
struct Win {
    V4 V4 V1 V1 V1 virtual Win* f2c();
    V16 V4 V1 V1 virtual void f88(Win*, int*, int*);
    V4 V1 V1 virtual unsigned fa4(); virtual unsigned fa8();
    V4 V4 V1 V1 virtual void fd4(int, int);
    V1 V1 virtual void fe0(int, int);
    V4 V1 V1 V1 virtual void f100(int);
    V1 V1 V1 virtual void f110(int, int);
    V16 virtual void f154(int);
    Win* parent; char p8[0xd8-8]; char inited; char pd9[3]; Font* font; char pe0[0xc]; PV sizes; char pf8[4]; Text text;
    void FUN_007b6680(); Cur* FUN_0099bf14(); char FUN_0099c2c3(); void FUN_0099bdfe(); void FUN_0099bde4(); char FUN_007b6d90(int);
    char Init();
};
#pragma code_seg(".text$007B7A80")
char Win::Init()
{
    if (!inited) {
        Wcm* wcm = FUN_00913c72();
        Fo* fo = FUN_00913d22();
        f100(0x85202c0e);
        f110(0x10000, 0);
        if (font == 0) {
            font = wcm->Find(0xcad46524);
            if (font) {
                font->AddRef();
            } else {
                RS s;
                font = fo->Make(s.FUN_00408480("Arial MT"), 0, 0xe, 0, 1);
                s.done();
            }
            if (font == 0) goto after;
        }
        if (sizes.empty()) {
            PV* v = &sizes;
            Win* root = f2c();
            unsigned w, h;
            if (root) { w = root->fa4(); h = root->fa8(); }
            else { w = 0x280; h = 0x1e0; }
            P p;
            p.a = 0xa0; p.b = 0x78; v->FUN_004467a0(&p);
            p.a = 0x140; p.b = 0xf0; v->FUN_004467a0(&p);
            p.a = 0x1e0; p.b = 0x168; v->FUN_004467a0(&p);
            if (w > 0x280) { p.a = 0x280; p.b = 0x1e0; v->FUN_004467a0(&p); }
            if (w > 0x320) { p.a = 0x320; p.b = 0x258; v->FUN_004467a0(&p); }
            if (w > 0x400) { p.a = 0x400; p.b = 0x300; v->FUN_004467a0(&p); }
            if (w > 0x500) { p.a = 0x500; p.b = 0x400; v->FUN_004467a0(&p); }
            if (w > 0x640) { p.a = 0x640; p.b = 0x4b0; v->FUN_004467a0(&p); }
            if (w > 0x708) { p.a = 0x708; p.b = 0x546; v->FUN_004467a0(&p); }
            if (w > 0x800) { p.a = 0x800; p.b = 0x600; v->FUN_004467a0(&p); }
            p.b = h; p.a = w; v->FUN_004467a0(&p);
        }
        if (text.empty()) {
            Text* t = &text;
            RS s;
            s.FUN_00578390();
            char d;
            FUN_00603040(&s, 0x6a231eaa, 0x2a56de25, 0);
            t->FUN_004081d0(s.b, s.e, &d);
            t->FUN_00417a70(10);
            FUN_00603040(&s, 0x6a231eaa, 0xca56de46, 0);
            t->FUN_004081d0(s.b, s.e, &d);
            t->FUN_00417a70(10);
            FUN_00603040(&s, 0x6a231eaa, 0xa56de50, 0);
            t->FUN_004081d0(s.b, s.e, &d);
            t->FUN_00417a70(10);
            s.done();
        }
after:
        unsigned w = sizes.e[-1].a;
        unsigned h = sizes.e[-1].b;
        int x = 0, y = 0;
        parent->f88(f2c(), &x, &y);
        fe0(x - (w >> 1), y - (h >> 1));
        fd4(w, h);
        FUN_007b6680();
        f154(FUN_0099bf14()->f24(0x11, 0));
        inited = 1;
        char r = FUN_0099c2c3();
        FUN_0099bdfe();
        FUN_0099bde4();
        FUN_007b6d90((sizes.e - sizes.b) - 1);
        return r;
    }
    return 1;
}
#pragma code_seg()
// submitted: wave8-b; model claude-opus-5-5
// improves: 007B7A80
