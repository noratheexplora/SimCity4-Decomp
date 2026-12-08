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
//@@block 007B0470
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct Win {
  V1
  virtual void AddRef();          /*1*/
  virtual void Release();         /*2*/
  virtual void F0c();             /*3 placeholder*/
  V4 V1                           /*4-8*/
  virtual void F24(int);          /*9*/
  V4 V4 V4 V1                     /*10-22*/
  virtual void F5c();             /*23*/
  V4 V4                           /*24-31*/
  virtual void Reg(unsigned, void *, void *); /*32*/
  V1                              /*33*/
  virtual Win *F88(unsigned);     /*34*/
  virtual Win *F8c(unsigned);     /*35*/
  V1                              /*36*/
  virtual char F94(unsigned, unsigned, Win **); /*37*/
  V1 V1 V1                        /*38-40*/
  virtual unsigned Width();       /*41*/
  virtual unsigned Height();      /*42*/
  V4 V4 V4 V1                     /*43-55*/
  virtual void Move(int, int);    /*56*/
  V4 V4 V1 V1 V1                  /*57-67*/
  virtual void Flag(unsigned, int); /*68*/
  V1                              /*69*/
  virtual void F118();            /*70*/
  V1 V1 V1                        /*71-73*/
  virtual void F128(int);         /*74*/
};
struct Obj { V1 V1 V1 virtual int F0c(); };
struct Reg1 { V4 V1 V1 virtual unsigned F18(); V4 virtual Obj *F2c(int); };
struct Mgr {
  V16 V16 V1 V1
  virtual Reg1 *F88();     /*34*/
  V1 V1 V1
  virtual char *F98();     /*38*/
};
extern Mgr *g_b43c94;
struct View { void EnableGrid(int); bool SetMapMode(int); };
struct Node { char color; Node *parent; Node *left; Node *right; };
struct Set { Node *h; int n; char cmp; void Erase(Node *); };
struct Key { int a, b, c; };
extern unsigned tbl_ab8b70[];
extern "C" void *FUN_0090cf54(unsigned);
extern "C" void FUN_0090cf63(void *);
struct TS_007B0470;
extern "C" void FUN_0078e990(TS_007B0470 *, Set *);
extern "C" Win *FUN_005f9390(Key *, TS_007B0470 *, unsigned);
extern "C" void FUN_0078f3c0(TS_007B0470 *, Set *, Set *);
extern "C" char FUN_0078e610(Set *, TS_007B0470 *);
extern "C" char FUN_009afcde(Win *, unsigned, unsigned, Win **);
extern "C" char FUN_009afcfe(TS_007B0470 *, unsigned, bool, int);
extern "C" void FUN_007aab10();
struct TS_007B0470 : Win {
  char p0[0xdc];
  View *view;           /* e0 */
  char p1[8];
  Win *a[3];            /* ec */
  Win *b[3];            /* f8 */
  char p2[0xa0];
  int x1a4;             /* 1a4 */
  int x1a8;             /* 1a8 */
  char p3[0x51];
  char x1fd;            /* 1fd */
  void UpdatePopulation();
  void RestoreSignposts();
  void FUN_007b0470();
};
#pragma code_seg(".text$007B0470")
void TS_007B0470::FUN_007b0470()
{
    Set s;
    Key k;
    Win *w;
    int i;
    Win *old;
    Reg1 *reg;
    Win *btn;
    char *cfg;
    bool b1, b2;
    int mode;
    s.h = 0;
    s.h = (Node *)FUN_0090cf54(0x14);
    s.n = 0;
    s.h->color = 0;
    s.h->parent = 0;
    s.h->left = s.h;
    s.h->right = s.h;
    FUN_0078e990(this, &s);
    k.a = 0;
    k.b = 0x96a006b0;
    k.c = 0xaa920991;
    w = FUN_005f9390(&k, this, 0x9ebe9ee);
    if (w)
    {
        unsigned tw = this->Width();
        unsigned th = this->Height();
        int wh;
        w->Width();
        wh = w->Height();
        w->Move((tw > th * 3 ? tw / 3 : 0) + 5, th - wh + 2);
        w->F5c();
        w->Reg(0x22ba0121, FUN_007aab10, this);
        w->Flag(0x800, 0);
        w->Release();
    }
    FUN_0078f3c0(this, &s, &s);
    FUN_0078e610(&s, this);
    w = this->F8c(0x6a91dc16);
    if (w)
    {
        w->Reg(0x22ba0121, FUN_007aab10, this);
    }
    w = this->F8c(0x6a91dc15);
    if (!(!w))
    {
        w->Reg(0x22ba0121, FUN_007aab10, this);
    }
    i = 0;
    while (i < 3)
    {
        unsigned id;
        switch (i)
        {
            case 2:
            id = 0x9ebee60;
            break;
            case 1:
            id = 0xea54df28;
            break;
            case 0:
            id = 0x9ebee45;
            break;
        }
        w = this->F88(id);
        if (w)
        {
            old = this->a[i];
            if (w != old)
            {
                w->AddRef();
                this->a[i] = w;
                if (old)
                {
                    old->Release();
                }
            }
            w->F118();
            w->Reg(0x22ba0121, FUN_007aab10, this);
            w = this->F88(id + 1);
            if (w)
            {
                old = this->b[i];
                if (w != old)
                {
                    w->AddRef();
                    this->b[i] = w;
                    if (old)
                    {
                        old->Release();
                    }
                }
                w->F118();
            }
        }
        i++;
    }
    w = this->F88(0x9ebe9ee);
    w->Flag(0x800, 1);
    w->F5c();
    w->Flag(0x800, 0);
    Mgr * c_47 = g_b43c94;
    reg = c_47->F88();
    if (reg->F18() <= 1)
    {
        this->F8c(0x2a5b0002)->Flag(2, 0);
    }
    k.a = 0;
    k.b = 0x96a006b0;
    k.c = 0xabc0ed33;
    w = FUN_005f9390(&k, this, 0xbb0f5e7);
    if (w)
    {
        w->Move(-5 - (int)w->Width() + (int)this->Width(), -5 - (int)w->Height() + (int)this->Height());
        w->F5c();
        w->Reg(0x22ba0121, FUN_007aab10, this);
        w->Flag(0x800, 0);
        w->F118();
        w->Release();
    }
    btn = 0;
    if (FUN_009afcde(w, 0x6bb92bca, 0x22ba0121, &btn))
    {
        Win *bw = btn;
        bw->Move(-10 - (int)bw->Width() + (int)this->Width(), -10 - (int)bw->Height() + (int)this->Height());
        bw->F5c();
        bw->Reg(0x22ba0121, FUN_007aab10, this);
        bw->Flag(0x800, 0);
        btn->F118();
    }
    if (btn)
    {
        btn->Release();
    }
    this->UpdatePopulation();
    {
        Obj *o = reg->F2c(this->x1a4);
        w = this->F8c(0xea5bd179);
        Win * c_102 = w;
        c_102->F128((o->F0c()));
    }
    cfg = g_b43c94->F98();
    b1 = cfg[0xf04] != 0;
    b2 = cfg[0xf05] != 0;
    cfg += 0xebc;
    btn = 0;
    this->x1a8 = (b2 != 0);
    this->view->EnableGrid(b1);
    if (btn)
    {
        w = btn;
        btn = 0;
        w->Release();
    }
    if (this->F94(0xea5a96e6, 0x8810, &btn))
    {
        btn->F24(b1);
    }
    if (btn)
    {
        w = btn;
        btn = 0;
        Win * c_133 = w;
        c_133->Release();
    }
    if (this->F94(0xca5cfee2, 0x8810, &btn))
    {
        btn->F24(b2);
    }
    mode = 0;
    if ((unsigned char)cfg[0x4a] < 3)
    {
        mode = (unsigned char)cfg[0x4a];
    }
    for (unsigned u = 0; u < 3; u++)
    {
        if (!(!btn))
        {
            w = btn;
            btn = 0;
            w->Release();
        }
        if (this->F94(tbl_ab8b70[u], 0x8810, &btn))
        {
            btn->F24(mode == (int)u);
        }
    }
    this->view->SetMapMode(mode);
    FUN_009afcfe(this, 0xbb0f5e7, !this->x1fd && mode, 1);
    FUN_009afcfe(this, 0x6bb92bca, this->x1fd && mode, 1);
    if (btn != 0)
    {
        btn->Release();
    }
    this->RestoreSignposts();
    if (s.n)
    {
        Node *p = s.h->parent;
        if (p)
        {
            Node *nx;
            do
            {
                s.Erase(p->right);
                nx = p->left;
                FUN_0090cf63(p);
                p = nx;
            }
            while (p);
        }
        Node * c_67 = *(Node * *)&s.h;
        c_67->left = c_67;
        s.h->parent = 0;
        s.h->right = s.h;
        s.n = 0;
    }
    if (s.h)
    {
        FUN_0090cf63(s.h);
    }
}
#pragma code_seg()









