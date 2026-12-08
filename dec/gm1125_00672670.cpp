// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSCPropertyView_VT {        // vtable 00aae270, 151 slots (OpenSC4 ABI tables)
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
    virtual int GZOnKeyDown(int, int);   // +0x208
    virtual int GZOnKeyUp(int, int);   // +0x20c
    virtual int GZOnSetFocus(int);   // +0x210
    virtual int DebugInstanceTag_133(int);   // +0x214
    virtual int OnMouseDownL(int, int, int);   // +0x218
    virtual int DoWriteRecord(int, int, int);   // +0x21c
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
//@@block 00672670
struct Inner { char *b, *e, *c; void assign(char *, char *, char *); void assignR(const char *, const char *, char *); void Sub(Inner *, unsigned, unsigned, char *); };
struct Str {
  void **vt; Inner in; int f;
  char *CStr();
  Str *Split(Str *, char *);
  void LTrim();
  void RTrim();
  void Assign(Str *);
  void CtorZ(const char *);
  void CtorSub(Str *, unsigned, unsigned);
};
extern void *vt_a80810[];
extern char ch_a99f14[], ch_a99f15[];
extern "C" void *FUN_0090cf54(unsigned);
extern "C" void FUN_0090cf63(void *);
extern "C" unsigned FUN_0090fe93(char *);
extern "C" int FUN_0066ee80(Str *);
extern "C" Str *FUN_00670e10(Str *, Str *);
extern "C" char FUN_00670940(void *, int, unsigned, Str *);
extern "C" int FUN_00672480(Str *);
extern "C" int FUN_009ef61d(int);
struct Variant { char d[0x14]; void Ref(unsigned *, int); };
struct PInfo {
  unsigned id;    /* 60 */
  int type;       /* 64 */
  unsigned count; /* 68 */
  int filter;     /* 6c */
  Str s70;        /* 70 */
  Str s84;        /* 84 */
  int x98;        /* 98 */
  int x9c;        /* 9c */
  Str sa0;        /* a0 */
  unsigned xb4;   /* b4 */
  int xb8;        /* b8 */
  Variant v;      /* bc */
  void Ctor();
  ~PInfo();
  void Set(PInfo *);
};
struct MNode { char p[0x24]; int val; };
struct NameMap {
  MNode *hdr;
  int *At(Str *);
  MNode *Find(Str *);
};
struct InfoMap { PInfo *At(unsigned *); };
extern NameMap g_b46918;
extern InfoMap g_b4690c;
struct Arg1 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual char *F14(); };
__forceinline void SetS(Str *to, Str *from, char *tmp) {
  Inner *p = from ? &from->in : 0;
  if (p != &to->in) to->in.assign(p->b, p->e, tmp);
}
__forceinline void Free(Str *t) {
  char *b = t->in.b;
  t->vt = vt_a80810;
  if (b) FUN_0090cf63(b);
}
#pragma code_seg(".text$00672670")
void FUN_00672670(Arg1 *arg1, Str *arg2)
{
  PInfo pi;
  char tmp;
  Str C, t20, A, B, d0, e4;
  unsigned u5c;
  pi.Ctor();
  A.in.Sub(arg2 ? &arg2->in : 0, 0, (unsigned)-1, &tmp);
  A.vt = vt_a80810;
  A.f = 0;
  C.in.b = 0;
  C.in.e = 0;
  C.in.c = 0;
  C.in.b = (char *)FUN_0090cf54(8);
  C.in.e = C.in.b;
  C.in.c = C.in.b + 8;
  *C.in.b = 0;
  C.vt = vt_a80810;
  C.f = 0;
  B.in.b = 0;
  B.in.e = 0;
  B.in.c = 0;
  B.in.assignR(ch_a99f14, ch_a99f15, &tmp);
  B.vt = vt_a80810;
  B.f = 0;
  pi.id = FUN_0090fe93(arg1->F14());
  {
    Str *r = A.Split(&t20, B.CStr());
    SetS(&C, r, &tmp);
  }
  Free(&t20);
  pi.type = FUN_0066ee80(&C);
  if (pi.type == 0) goto end;
  {
    Str *r = A.Split(&t20, B.CStr());
    SetS(&C, r, &tmp);
  }
  Free(&t20);
  pi.count = FUN_0090fe93(C.CStr());
  if (pi.type == 0x800e && pi.count != 1) goto end;
  {
    Str *r = FUN_00670e10(&t20, &A);
    SetS(&C, r, &tmp);
  }
  Free(&t20);
  if (pi.count) {
    if (FUN_00670940(&pi.v, pi.type, pi.count, &C)) goto cont;
    goto end;
  } else {
    u5c = 0;
    pi.v.Ref(&u5c, 1);
  }
cont:
  {
    Str *r = A.Split(&t20, B.CStr());
    SetS(&C, r, &tmp);
  }
  Free(&t20);
  pi.filter = FUN_00672480(&C);
  {
    Str *r = FUN_00670e10(&t20, &A);
    SetS(&pi.s70, r, &tmp);
  }
  Free(&t20);
  {
    Str *r = FUN_00670e10(&t20, &A);
    SetS(&pi.s84, r, &tmp);
  }
  Free(&t20);
  A.LTrim();
  {
    Str *r = A.Split(&t20, B.CStr());
    SetS(&C, r, &tmp);
  }
  Free(&t20);
  if (FUN_009ef61d(*C.CStr())) pi.x98 = FUN_0090fe93(C.CStr());
  else pi.x98 = *g_b46918.At(&C);
  A.LTrim();
  if (*A.CStr() == '"') {
    pi.sa0.Assign(FUN_00670e10(&t20, &A));
    Free(&t20);
    pi.x9c = 0x73b6fd3;
  } else {
    C.Assign(A.Split(&t20, B.CStr()));
    Free(&t20);
    if (FUN_009ef61d(*C.CStr())) {
      pi.x9c = FUN_0090fe93(C.CStr());
    } else {
      MNode *n = g_b46918.Find(&C);
      if (n != g_b46918.hdr) {
        pi.x9c = n->val;
        pi.xb4 = pi.id;
      } else {
        t20.CtorZ("_");
        e4.CtorSub(C.Split(&d0, t20.CStr()), 0, (unsigned)-1);
        Free(&d0);
        n = g_b46918.Find(&e4);
        if (n != g_b46918.hdr) {
          pi.x9c = n->val;
          pi.xb4 = FUN_0090fe93(C.CStr());
        }
        if (e4.in.b) FUN_0090cf63(e4.in.b);
        Free(&t20);
      }
    }
  }
  A.LTrim();
  A.RTrim();
  if (FUN_009ef61d(*A.CStr())) pi.xb8 = FUN_0090fe93(A.CStr());
  else pi.xb8 = *g_b46918.At(&C);
  g_b4690c.At(&pi.id)->Set(&pi);
end:
  Free(&B);
  Free(&C);
  Free(&A);
}
#pragma code_seg()










