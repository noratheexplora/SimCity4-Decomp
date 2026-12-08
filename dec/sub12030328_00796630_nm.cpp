//@@block 00796630
#pragma intrinsic(memcpy)
#define P1(x) virtual void x##0();
#define P2(x) P1(x##a) P1(x##b)
#define P4(x) P2(x##c) P2(x##d)
#define P8(x) P4(x##e) P4(x##f)
#define P16(x) P8(x##g) P8(x##h)
void* __cdecl OpNew(unsigned int);
void* __cdecl StrAlloc(unsigned int);
void __cdecl StrFree(void*);
struct cRZString {
  char* b; char* e; char* c; int r;
  cRZString(const char* s);
  __forceinline cRZString() : b(0), e(0), c(0) {
    char* p = (char*)StrAlloc(8);
    b = p; e = p; c = p + 8; *p = 0; r = 0;
  }
  virtual void v0();
  __forceinline ~cRZString() { if (b) StrFree(b); }
};
struct Win {
  P1(a) virtual void AddRef(); virtual void Release();
  P8(b) P2(c) P1(d) virtual void AddChild(void* w);
  P8(e) virtual void Show();
  P16(f) P8(g) P4(h) P1(i) virtual void SetSize(int w, int h);
  P1(j) virtual void Area(int x, int y, int w, int h);
  P4(k) P2(l) P1(m) virtual int GetPos(int* x, int* y, int f);
  virtual void SetId(unsigned int id);
  P2(n) P1(o) virtual void SetFlag(unsigned int f, int on);
  P4(p) P1(q) virtual void SetCaption(const cRZString& s);
  P16(r) P8(s) P4(t) P2(u) P1(v) virtual void SetBg(int c);
  P1(w) virtual int MakeColor(int r, int g, int b);
};
struct Font { P1(a) P1(b) virtual void Release(); };
struct TextI {
  P1(a) virtual void AddRef();
  P1(b) virtual Win* GetWin();
  P4(d) P1(dd) virtual void SetColor(int i, int c);
  P4(f) P2(g) virtual void Mode(int m);
  P1(h) virtual void SetFont(Font* f);
};
struct EditI {
  P1(a) virtual void AddRef();
  P2(b) P1(c) virtual Win* GetWin();
  P16(d) P16(e) P8(f) P2(g) virtual void Bind(void* s, int f);
  P16(h) P8(i) P2(j) P1(k) virtual void SetMax(int n);
};
struct Btn {
  P2(a) P1(b) virtual Win* GetWin();
  P1(c) virtual void Style(int f, int on);
  P16(d) P1(e) virtual void SetC(int i, int c);
};
struct Combo {
  P2(a) P1(b) virtual Win* GetWin();
  P1(c) virtual void Style(int f, int on);
  P8(d) virtual void Select(int i);
  virtual void AddItem(int i, const cRZString& s, int a, int b, int c);
};
struct Wcm {
  P8(a) P1(b) virtual Btn* MakeBtn(unsigned int id, const cRZString& s, int a, int b, int c);
  P4(c) virtual Combo* MakeCombo(int a, const cRZString& s, int b);
};
struct Fo { P8(a) P2(b) P1(c) virtual Font* GetFont(const cRZString& s, int a, int sz, int b, int c); };
struct TextW : Win { char pad[0xd4]; TextI ti; TextW* Ctor(); };
struct EditW : Win { char pad[0xd4]; EditI ei; EditW* Ctor(int id); };
struct Outline : Win {
  Outline* Ctor();
  void SetColors(int a, int b, int c, char d, char e, char f, char g, char h, unsigned char i);
  void SetResizingAndMoving(int a, int b);
};
struct G1 { virtual void QI(unsigned int id, void* out); };
struct G3 { P4(a) P2(b) P1(c) virtual char Check(int n); P2(d) virtual void Reg(void* w, int f); };
struct Str20 { int a[5]; };
struct Rec : Win {
  char pad[0xd4];
  Outline* outl;  TextI* text;
  EditI* e0; Str20 s0;
  EditI* e1; Str20 s1;
  EditI* e2; Str20 s2;
  Btn* bStart; Btn* bClose; Btn* bSnap; int x134; int x138;
  Combo* combo; int bg; int x144; int x148; void* x14c;
  char get_init_flag();
  void GzInit();
  void GetGXDirectory();
  void UpdateStatusText();
  char Init();
};
Wcm* WCM();
Fo* FO();
extern Win* DAT_00b43dc8;
extern G1* DAT_00b43ca4;
extern G3* DAT_00b43ce0;
extern unsigned char DAT_00b0db28, DAT_00b0db29, DAT_00b0db2a, DAT_00b0db2b, DAT_00b0db2c, DAT_00b0db2d;
#define LABEL(X,Y,W,H,S) { \
    void* m = OpNew(0x114); \
    TextW* t = m ? ((TextW*)m)->Ctor() : 0; \
    t->AddRef(); \
    TextI* ti = &t->ti; \
    ti->GetWin()->Area(X,Y,W,H); \
    t->SetCaption(cRZString(S)); \
    ti->GetWin()->SetFlag(0x200000,1); \
    ti->Mode(0); \
    ti->SetFont(font); \
    ti->SetColor(0, MakeColor(0,0,0)); \
    AddChild(ti->GetWin()); \
    t->Release(); }
#define EDIT(F,S,X,Y,W,H) { \
    void* m = OpNew(0x290); \
    EditW* t; \
    F = (m && (t = ((EditW*)m)->Ctor(0x11ff))) ? &t->ei : 0; \
    F->AddRef(); \
    F->GetWin()->Area(X,Y,W,H); \
    F->SetMax(0x200); \
    F->Bind(&S, 0); \
    AddChild(F->GetWin()); }
#pragma code_seg(".text$00796630")
char Rec::Init()
{
    if (get_init_flag())
    {
        return 1;
    }
    Wcm* wcm = WCM();
    Fo* fo = FO();
    Font* font = fo->GetFont(cRZString("Arial MT"), 0, 10, 0, 1);
    SetId(0x6acb1af1);
    SetFlag(0x10000, 1);
    Area(4, 4, 0x120, 0x67);
    SetBg(MakeColor(0x8c, 0x9a, 0xae));
    bg = MakeColor(0, 0, 0);
    GzInit();
    GetGXDirectory();
    LABEL(3, 7, 0x36, 0x1b, "Name:")
    LABEL(3, 0x1b, 0x35, 0x2d, "Rate (ms):")
    LABEL(0x69, 0x1b, 0x98, 0x2d, "Time (s):")
    LABEL(3, 0x30, 0x34, 0x40, "Output:")
    {
      void* m = OpNew(0x114);
      TextW* t;
      text = (m && (t = ((TextW*)m)->Ctor())) ? &t->ti : 0;
      text->AddRef();
      text->GetWin()->Area(3, 0x43, 0x64, 0x62);
      text->GetWin()->SetFlag(0x200000, 1);
      text->Mode(0);
      text->SetFont(font);
      text->SetColor(0, MakeColor(0, 0, 0));
      AddChild(text->GetWin());
    }
    UpdateStatusText();
    EDIT(e0, s0, 0x39, 6, 0xb7, 0x16)
    EDIT(e1, s1, 0x39, 0x1b, 0x67, 0x2c)
    EDIT(e2, s2, 0x92, 0x1b, 0xb7, 0x2c)
    bStart = wcm->MakeBtn(0x80293a3, cRZString("Start"), 0, 0, 0);
    bStart->Style(0x20, 0);
    bStart->GetWin()->Area(0x60, 0x46, 0x98, 0x5c);
    AddChild(bStart->GetWin());
    bClose = wcm->MakeBtn(0x80293a4, cRZString("Close"), 0, 0, 0);
    bClose->Style(0x20, 0);
    bClose->GetWin()->Area(0x9f, 0x46, 0xd7, 0x5c);
    AddChild(bClose->GetWin());
    bSnap = wcm->MakeBtn(0x80293a5, cRZString("Snap"), 0, 0, 0);
    bSnap->GetWin()->SetFlag(2, 0);
    bSnap->SetC(4, MakeColor(0x80, 0x80, 0x80));
    bSnap->Style(0x20, 0);
    bSnap->GetWin()->Area(0xde, 0x46, 0x116, 0x5c);
    AddChild(bSnap->GetWin());
    combo = wcm->MakeCombo(0, cRZString(), 0);
    combo->Style(1, 0);
    combo->Style(2, 1);
    combo->Style(4, 0);
    combo->Style(8, 0);
    combo->GetWin()->Area(0x35, 0x2c, 0x116, 0x44);
    combo->AddItem(1, cRZString("bmp"), 0, 0, 0);
    combo->AddItem(2, cRZString("png"), 0, 0, 0);
    combo->AddItem(3, cRZString("jpg"), 0, 0, 0);
    combo->Select(3);
    AddChild(combo->GetWin());
    if (outl == 0)
    {
        Win* root = DAT_00b43dc8;
        void* m = OpNew(0xfc);
        outl = m ? ((Outline*)m)->Ctor() : 0;
        outl->AddRef();
        outl->SetId(0x6acb1c40);
        outl->SetFlag(0x10000, 1);
        outl->Area(0x64, 0x64, 0x106, 0xde);
        outl->SetColors(0x8c, 0x9a, 0xae, DAT_00b0db28, DAT_00b0db29, DAT_00b0db2a, DAT_00b0db2b, DAT_00b0db2c, DAT_00b0db2d);
        outl->SetResizingAndMoving(1, 1);
        root->AddChild(outl);
    }
    if (font)
    {
        font->Release();
    }
    void** ref = &x14c;
    if (*ref == 0 && DAT_00b43ca4)
    {
        DAT_00b43ca4->QI(0xe69bfe2a, ref);
    }
    G3* g3 = DAT_00b43ce0;
    if (g3)
    {
        int p[2];
        if (g3->Check(outl->GetPos(&p[0], &p[1], 1) + 1))
        {
            outl->SetSize(p[0], p[1]);
        }
        g3->Reg(outl, 1);
        g3->Reg(this, 1);
    }
    outl->Show();
    outl->SetFlag(0x800, 0);
    Show();
    SetFlag(0x800, 0);
    return 1;
}
#pragma code_seg()
// submitted: wave15-d; model claude-opus-5-5
// fixes-bug: g3->Reg(outl, 1) was called before the GetPos/Check/SetSize block; the original calls it after (between SetSize and Reg(this))
// improves: 00796630
