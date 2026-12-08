// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSCResKeyTableEntryView_VT {        // vtable 00aaf8e8, 151 slots (OpenSC4 ABI tables)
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
    virtual int DebugInstanceTag(int);   // +0x204
    virtual int GZOnKeyDown(int, int);   // +0x208
    virtual int GZOnKeyUp(int, int);   // +0x20c
    virtual int GZOnSetFocus(int);   // +0x210
    virtual int DebugInstanceTag_133(int);   // +0x214
    virtual int DoWriteRecord(int, int, int);   // +0x218
    virtual int DoWriteRecord_135(int, int, int);   // +0x21c
    virtual int DoWriteRecord_136(int, int, int);   // +0x220
    virtual int DoWriteRecord_137(int, int, int);   // +0x224
    virtual int DoWriteRecord_138(int, int, int);   // +0x228
    virtual int GZOnMouseWheel(int, int, int, int);   // +0x22c
    virtual int KeyToFileName(int, int);   // +0x230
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
//@@block 00684F10
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16

void __cdecl FUN_0090cf63(void *);

struct RangeV {
    char *a, *b, *c;
    void Range_00407fa0(const char *f, const char *l, void *al);
};

struct Str {
    void *vt;
    RangeV v;
    int x10;
    Str *Ctor_00408480(const char *s);
    __forceinline void Dtor() {
        vt = (void *)0xa80810;
        if (v.a) FUN_0090cf63(v.a);
    }  };

struct Win {
    V1 V1
    virtual void Release();                     // 2
    virtual Win *S3();                          // 3
    V1
    virtual Win *S5();                          // 5
    V1 V1
    virtual void S8(int c);          // 8
    V1
    virtual void S10(int a);                    // 10
    V1
    virtual void S12(int a);                    // 12
    V1
    virtual void S14(Win *c);                   // 14
    V1 V1
    virtual void S17(int c, int i);             // 17
    virtual void S18(int a);                    // 18
    V4 V4 V1 V1 V1
    virtual void S30(int a, int b, int c);      // 30
    V1 V1 V1
    virtual Win *S34(unsigned id);              // 34
    V1 V1 V1 V1 V1 V1
    virtual int W();                            // 41
    virtual int H();                            // 42
    virtual void S43(int a, int b);             // 43
    V4 V4 V1 V1 V1
    virtual void S55(int x, int y, int w, int h); // 55
    virtual void S56(int x, int y);             // 56
    V4 V1 V1 V1
    virtual void S64(unsigned a);               // 64
    virtual void S65(int a, int b, int c);      // 65
    V1 V1
    virtual void S68(int m, int v);             // 68
    V16 V16 V4 V1
    virtual void S106(int c);                   // 106
    V1
    virtual int S108(int r, int g, int b);      // 108
};

struct Wcm {
    V4 V1
    virtual int S5(int a);                      // 5
    V16 V16
    virtual int S38(Str *s);                    // 38
};
Wcm *__stdcall FUN_00913c72();

struct Gz {
    V1 V1 V1
    virtual char S3(unsigned a, unsigned b, Win **out); // 3
};
Gz *__cdecl FUN_0090ddf1();

struct CbList {
    V4 V4 V4
    virtual void S12(void *fn, void *cb);       // 12
};

struct Cb625 { void *owner; Win *list; int e; int _pad_prm[2]; };

struct View625 : Win {
    char pad4[0xd4];
    int colorD8;
    char padDC[0x10];
    int fieldEC;
    char padF0[0xc];
    CbList *listFC;
    char pad100[0x14];
    char b114;
    char b115;

    char get_init_flag_0099bc31();
    char Init_0099c2c3();
    Win *createButton_00675df0(int x, int y, int cmd, unsigned a, unsigned b, Str *s);
    Win *createLabel_00675c90(int x, int y, Str *s, int font);
    char Init_00684F10();
};

#pragma code_seg(".text$00684F10")
char View625::Init_00684F10()
{
    Str str;
    char al;
    Win *iface;
    int font1, font2, tableH, c2;
    int x, y, col1, col2;
    Win *btn;
    Win *w;
    Win *lab;
    int color;
    char r;
    tableH = H() - 5;
    str.v.a = 0;
    str.v.b = 0;
    str.v.c = 0;
    str.v.Range_00407fa0("systemloadsave", "systemloadsave" + 14, &al);
    str.vt = (void *)0xa80810;
    str.x10 = 0;
    {
        Wcm *wa = FUN_00913c72();
        Wcm *wb = FUN_00913c72();
        font1 = wb->S5(wa->S38(&str));
    }
    font2 = FUN_00913c72()->S5(0xc8963c5c);
    if (get_init_flag_0099bc31())
    {
        str.Dtor();
        return 1;
    }
    colorD8 = S108(0xce, 0x7d, 0x18);
    S68(0x800, 0);
    S68(0x10000, 1);
    iface = 0;
    if (FUN_0090ddf1()->S3(0xc2afa76e, 0xc2afa76f, &iface))
    {
        color = iface->S3()->S108(0, 0, 0);
        c2 = colorD8;
        w = iface->S3();
        w->S55(0, 0, W(), H());
        w->S106(color);
        w->S68(0x800, 0);
        iface->S8((unsigned short)c2);
        iface->S18(0);
        iface->S12(0xf);
        S14(w);
        iface->Release();
    }
    x = W();
    y = H() - 5;
    {
        Str t;
        if (!b114)
        {
            btn = createButton_00675df0(0, 0, 0x2004, 0x22dec92d, 0xda0adbaa, t.Ctor_00408480("Save Table"));
            t.Dtor();
            x += -5 - btn->W();
            y -= btn->H();
            btn->S56(x, y);
            btn = createButton_00675df0(0, 0, 0x2002, 0x22dec92d, 0xda0adba8, t.Ctor_00408480("Add Key"));
            t.Dtor();
            x += -5 - btn->W();
            btn->S56(x, y);
            btn = createButton_00675df0(0, 0, 0x200e, 0x22dec92d, 0xda0adbad, t.Ctor_00408480("Edit Selected Key"));
            t.Dtor();
            x += -5 - btn->W();
            btn->S56(x, y);
            btn = createButton_00675df0(0, 0, 0x2003, 0x22dec92d, 0xda0adba9, t.Ctor_00408480("Delete Selected Key"));
            t.Dtor();
            x += -5 - btn->W();
            btn->S56(x, y);
            tableH = y - 5;
        }
        col1 = W() / 2;
        col2 = W() / 2;
        lab = createLabel_00675c90(5, 0, t.Ctor_00408480("ResKey Table"), font2);
        t.Dtor();
        y = lab->H() + 3;
        createLabel_00675c90(5, y, t.Ctor_00408480("Debug Name"), font1);
        t.Dtor();
        lab = createLabel_00675c90(col1 + 10, y, t.Ctor_00408480("ResKey"), font1);
        t.Dtor();
    }
    y = y + lab->H() + 3;
    {
        Cb625 cb;
        if (FUN_0090ddf1()->S3(0xdaa6b9bf, 0xdaa6b9be, &iface))
        {
            iface->S30(2, 1, 0);
            iface->S10(0x100);
            iface->S65(0, 1, col1);
            iface->S65(1, 1, col2);
            w = iface->S5();
            w->S55(5, y, W() - 5, tableH - 0x1e);
            iface->S5()->H();
            iface->S17(S108(0, 0, 0), 0);
            iface->S17(S108(0xf0, 0xf0, 0xf0), 1);
            iface->S17(S108(0xf0, 0xf0, 0xf0), 4);
            iface->S17(S108(0, 0, 0), 5);
            w = iface->S5();
            w->S106(S108(0xf0, 0xf0, 0xf0));
            iface->S5()->S64(0x3a0f0f21);
            if (b114)
            {
                iface->S12(1);
            }
            else
            {
                iface->S10(1);
            }
            cb.owner = (char *)this - 8;
            cb.list = iface;
            cb.e = fieldEC;
            listFC->S12((void *)0x684dc0, &cb);
            S14(iface->S5());
            iface->S43(0, 1);
            iface->Release();
        }
    }
    {
        Win *c = S34(0xda0adbaa);
        b115 = 0;
        if (c)
        {
            c->S68(2, 0);
        }
    }
    r = Init_0099c2c3();
    str.Dtor();
    return r;
}
#pragma code_seg()
