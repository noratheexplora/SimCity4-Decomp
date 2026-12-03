// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4WinRegionScreen_00ab923c_VT {        // vtable 00ab923c, 4 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int DoMessage(int);   // +0xc
};
struct cSC4WinRegionScreen_00ab9260_VT {        // vtable 00ab9260, 151 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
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
    virtual int DoWinProcMessage(int, int);   // +0x208
    virtual int DoWinProcMessage_131(int, int);   // +0x20c
    virtual int GZOnSetFocus(int);   // +0x210
    virtual int DebugInstanceTag_133(int);   // +0x214
    virtual int GZOnMouseDownL(int, int, int);   // +0x218
    virtual int GZOnMouseDownR(int, int, int);   // +0x21c
    virtual int DoWriteRecord(int, int, int);   // +0x220
    virtual int DoWriteRecord_137(int, int, int);   // +0x224
    virtual int GZOnMouseMove(int, int, int);   // +0x228
    virtual int GZOnMouseWheel(int, int, int, int);   // +0x22c
    virtual int KeyToFileName(int, int);   // +0x230
    virtual int GZOnMouseEnter(int);   // +0x234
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
//@@block 007AEA00
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
void *op_new(int);
void rz_free(void*);
extern char g_a80810[];
struct Std {
    char *b; char *e; char *c;
    void grow(unsigned);
    void init(const Std*, int, int, void*);
};
struct RZ {
    const void *vt; Std s; int len;
    __forceinline RZ(int) {}
    RZ(const char*);
    RZ *ctor2(const char*);
    void Append(const char*);
    __forceinline ~RZ() {
        vt = g_a80810;
        if (s.b) rz_free(s.b);
    }
};
void SC4LoadString(RZ*, int, int, int);
struct City {
    V1 virtual void AddRef(); virtual void Release(); virtual void Init(); V1 V1
    virtual void SetPos(int,int,int); V1 virtual void SetSize(int,int);
    V16 V4 V4 V1 virtual void SetName(RZ*);
    City *ctor();
};
struct CRel_AE { City *p; __forceinline ~CRel_AE() { p->Release(); } };
struct Region { V4 V1 virtual const char *Name(); V4 V1 virtual int Get(int,int); virtual void Add(City*); };
struct AppI { V4 V1 virtual const char *Dir(); V1 V1 virtual Region *GetRegion(); };
struct Svc { V16 V16 V1 V1 virtual AppI *GetApp(); };
extern Svc *g_b43c94;
extern char g_ab91bc[];
struct Info { int p0; int p4; int x; int y; int p10; int p14; unsigned char shift; };
struct Scr { int GetOrCreateRegionalCity(Info *a, char create); };
#pragma code_seg(".text$007AEA00")
int Scr::GetOrCreateRegionalCity(Info *a, char create) {
    AppI *app = g_b43c94->GetApp();
    Region *rg = app->GetRegion();
    int r = rg->Get(a->x, a->y);
    if (r == 0 && create) {
        RZ s(app->Dir());
        s.Append(rg->Name());
        char *e = s.s.e;
        if (e + 1 == s.s.c) {
            char *bb = s.s.b;
            unsigned sz = e - bb;
            unsigned one = 1;
            unsigned *m = sz < 1 ? &one : &sz;
            s.s.grow(*m - (unsigned)bb + (unsigned)e);
        }
        s.s.e[1] = 0;
        *s.s.e = 0x5c;
        ++s.s.e;
        City *c;
        {
            void *mem = op_new(0x1a0);
            c = mem ? ((City*)mem)->ctor() : 0;
            if (c) c->AddRef();
        }
        CRel_AE hold = { c };
        c->AddRef();
        c->Init();
        int n = 1 << a->shift;
        c->SetSize(n, n);
        c->SetPos(a->x, a->y, 0);
        RZ name(0);
        {
            RZ t1(0);
            RZ *t = t1.ctor2(g_ab91bc);
            Std *st = t ? &t->s : 0;
            char al;
            name.s.init(st, 0, -1, &al);
            name.vt = g_a80810;
            name.len = 0;
        }
        SC4LoadString(&name, 0x6a231eaa, 0xaa738c4e, 0);
        c->SetName(&name);
        rg->Add(c);
        c->Release();
        return rg->Get(a->x, a->y);
    }
    return r;
}
#pragma code_seg()





