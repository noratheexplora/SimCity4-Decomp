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
//@@block 007AEDD0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4

extern "C" char gm622_vt[];
void* __cdecl gm622_new(unsigned n);
void* __cdecl gm622_new2(unsigned n);
void __cdecl gm622_del(void* p);
struct G622Str;
bool __stdcall gm622_exists(const G622Str&);

struct G622Str {
    void* vt; char* b; char* e; char* c; int rc;
    __forceinline void Init() {
        b = 0; e = 0; c = 0;
        char* p = (char*)gm622_new(8);
        b = p; e = p; c = p + 8; *p = 0;
        vt = gm622_vt; rc = 0;
    }
    __forceinline void Done() {
        char* p = b;
        vt = gm622_vt;
        if (p) gm622_del(p);
    }
    G622Str* CtorS(const char* s);
};
struct G622IStr {
    V4 V4 V4 V1
    virtual void s13(char* p);
    V4 V4 V4 V1
    virtual G622IStr* s27(const char* f, ...);
};
struct G622Fmt { int a, b; G622Fmt(int x, int y) { a = x; b = y; } };
struct G622Rect { int l, t, r, bt; };

struct G622Sel {
    char pad[0x14];
};

struct G622Dlg {
    V1
    virtual void s1();
    virtual void s2();
    V16 V16 V4 V1 V1
    virtual int s41();
    virtual int s42();
    V4 V4 V4 V1
    virtual void s56(int x, int y);
    V4 V4 V1 V1 V1
    virtual void s68(int a, int b);
    G622Dlg* Ctor();
    bool GetSel(G622Str* s);
};
struct G622Win {
    V16 V16 V4 V4 V1
    virtual int s41();
    virtual int s42();
};
struct G622Mgr {
    V1 V1 V1
    virtual G622Win* s3();
    V16 V1 V1 V1
    virtual void s23(G622Dlg* d);
    V16 V1
    virtual int s41(G622Dlg* d);
    V1 V1
    virtual void s44(void* a, void* b, int c, int d, int e);
};
struct G622Img {
    V1
    virtual void s1();
    virtual void s2();
    virtual bool s3(int w, bool h, G622Fmt f);
    V1 V1
    virtual bool s6(int m);
    virtual void s7(int m);
    V4 V4 V4 V1 V1
    virtual void s22(int x, int y, int v);
};
struct G622Buf {
    V1 V1
    virtual void s2();
    V1 V1 V1
    virtual bool s6(int m);
    virtual void s7(int m);
    V4
    virtual G622Rect* s12();
    V4 V4
    virtual int s21(int x, int y);
};
struct G622AutoBuf { G622Buf* p; G622AutoBuf* Assign(void* q); };
struct G622SL {
    int a; void* f4; char pad[0x1d];
    void* Init(void* s, int m, char f);
    void Done(); int _pad_prm[8]; };
struct G622Hold { char pad[0x200]; G622Img* img; };
struct G622Ifc { V4 V4 V1 V1 virtual void s10(G622Str* s); };
struct G622App {
    V4 V1 V1
    virtual void s6(int c);
    V4 V1
    virtual void s12(int a);
    V1
    virtual void s14();
    virtual void s15(G622Str* s, int a);
    V16 V4 V1
    virtual G622Ifc* s37();
    V1
    virtual G622Hold* s39();
};
struct G622Reg {
    V4 V4 V1 V1 V1
    virtual int s11(int x, int y);
    V1 V1
    virtual void s14(int* r);
};
struct G622Fac { V4 V4 V1 V1 V1 virtual G622Reg* s11(int a); };
struct G622AppT {
    V16 V16 V1 V1
    virtual G622Fac* s34();
};
struct G622Ce { V4 V1 V1 virtual void s6(G622Dlg* d); V1 V1 V1 virtual void s10(G622Dlg* d, int a); };
struct G622Held { V1 virtual void s1(); virtual void s2(); };
struct G622Mk { V1 V1 V1 virtual bool s3(G622Img** p); };

extern G622AppT* g622_app;
extern G622Ce* g622_ce;
extern G622Held* g622_held;
extern G622Mk* g622_mk;

struct G622Item {
    int x, y, rx, ry;
    char p0[8];
    unsigned char lod;
    char p1[0x67];
};
__forceinline const int& G622Max(const int& a, const int& b) { return a < b ? b : a; }

struct G622Screen {
    V1
    virtual void s1();
    virtual void s2();
    G622Mgr* f4;
    char p0[0x110];
    G622Item* ib;
    G622Item* ie;
    char p1[0x84];
    unsigned f1a4;
    int GetCity(G622Item*, char);
    __forceinline unsigned Count() { return *(G622Item* volatile*)&ie - *(G622Item* volatile*)&ib; }
    void Make();
};

#pragma code_seg(".text$007AEDD0")

void G622Screen::Make()
{
    int i;
    G622Reg* region = g622_app->s34()->s11(f1a4);
    G622Str path;
    path.Init();
    bool found = false;
    G622Dlg* raw = (G622Dlg*)gm622_new2(0xf0);
    G622Dlg* c_594 = raw;
    G622Dlg* dlg = c_594 ? c_594->Ctor() : 0;
    if (dlg)
    {
        dlg->s1();
    }
    (*(G622Dlg* volatile*)&dlg)->s68(0x10000, 1);
    dlg->s68(0x100, 1);
    {
        G622Win* parent = f4->s3();
        if (parent)
        {
            int dw = dlg->s41();
            int x = (parent->s41() - dw) / 2;
            long dh = dlg->s42();
            dlg->s56(x, (parent->s42() - dh) / 2);
        }
    }
    g622_ce->s10(dlg, 1);
    if (f4->s41(dlg))
    {
        G622Str sel;
        if (dlg->GetSel(&sel))
        {
            ((G622IStr*)&path)->s13(sel.e);
            found = true;
        }
    }
    g622_ce->s6(dlg);
    f4->s23(dlg);
    if (!found)
    {
        dlg->s2();
        path.Done();
        return;
    }
    {
        G622App *app;
        {
            G622AutoBuf buf;
            buf.p = 0;
            if (gm622_exists(path))
            {
                {
                    G622SL sl;
                    sl.Init(&path, 2, 0);
                    if (sl.f4 != 0)
                    {
                        buf.Assign(sl.f4);
                        G622Held* held = g622_held;
                        if (held)
                        {
                            held->s1();
                        }
                        G622AppT* c_24 = *(G622AppT* volatile*)&g622_app;
                        app = (G622App*)c_24;
                        G622Rect* rect = buf.p->s12();
                        int mx, my;
                        my = 0;
                        mx = 0;
                        for (unsigned i = 0; i < Count(); ++i)
                        {
                            int t;
                            t = ib[i].x + 1;
                            mx = G622Max(mx, t);
                            int t_s1 = ib[i].y + 1;
                            my = G622Max(my, t_s1);
                        }
                        my = my * 64 + 1;
                        mx = mx * 64 + 1;
                        if (mx != rect->r - rect->l || rect->bt - rect->t != my)
                        {
                            {
                                G622Str msg;
                                G622Str title;
                                msg.Init();
                                int h = rect->bt - rect->t;
                                int w = rect->r - rect->l;
                                {
                                    G622IStr* m = (G622IStr*)&msg;
                                    f4->s44(m->s27("Region bitmap size is incorrect -- %dx%d, should be %dx%d", w, h, mx, my),
                                title.CtorS("Region generation error"), 0, 1, 0);
                                }
                                msg.Done();
                                title.Done();
                            }
                            if (held)
                            {
                                held->s2();
                            }
                            {
                                G622SL c_164;
                                c_164.Done();
                                c_164 = sl;
                            }
                            buf.p->s2();
                            dlg->s2();
                            path.Done();
                            return;
                        }
                        {
                            int n = ie - ib;
                            if (n > 0)
                            {
                                i = 0;
                                while (i < n)
                                {
                                    int r = region->s11(ib[i].rx, ib[i].ry);
                                    if (r)
                                    {
                                        region->s14(&r);
                                    }
                                    i++;
                                }
                            }
                            s1();
                            for (int k = 0; k < n; ++k)
                            {
                                G622Item* item = &ib[k];
                                int rx = item->rx;
                                int size = 0x100 >> (2 - item->lod);
                                G622Img* img = 0;
                                if (!(g622_mk->s3(&img)))
                                {
                                    continue;
                                }
                                if (!img->s3(size, size, G622Fmt(2, 8)))
                                {
                                    continue;
                                }
                                if (buf.p->s6(0x800))
                                {
                                    G622Img* c_48 = img;
                                    if (!(!(c_48->s6(0x8080))))
                                    {
                                        int ox = rx * 64;
                                        int oy = item->ry * 64;
                                        for (int px = 0; px < size; ++px)
                                        {
                                            for (int py = 0; py < size; ++py)
                                            {
                                                c_48->s22(px, py, buf.p->s21(ox + px, oy + py));
                                            }
                                        }
                                        c_48->s7(0x8080);
                                    }
                                    buf.p->s7(0x800);
                                }
                                G622Hold* h = app->s39();
                                {
                                    G622Img* old = h->img;
                                    if (img != old)
                                    {
                                        if (old)
                                        {
                                            old->s2();
                                        }
                                        if (img)
                                        {
                                            G622Img* c_51 = img;
                                            c_51->s1();
                                        }
                                        G622Img* c_259 = *(G622Img* volatile*)&h->img;
                                        G622Img* *ps_img = &h->img;
                                        *ps_img = img;
                                    }
                                }
                                app->s6(GetCity(item, 1));
                                {
                                    G622Img* q = h->img;
                                    if (q != 0)
                                    {
                                        h->img = 0;
                                        q->s2();
                                    }
                                }
                                {
                                    G622Str t;
                                    t.Init();
                                    app->s37()->s10(&t);
                                    G622Str t_s2;
                                    app->s15(&t_s2, 0);
                                    app->s14();
                                    t_s2.Done();
                                }
                            }
                        }
                        s2();
                        app->s12(0);
                        if (held)
                        {
                            held->s2();
                        }
                    }
                    sl.Done();
                }
                if (buf.p)
                {
                    buf.p->s2();
                }
            }
            (buf.p) = 0;
        }
    }
    dlg->s2();
    path.Done();
}
#pragma code_seg()
