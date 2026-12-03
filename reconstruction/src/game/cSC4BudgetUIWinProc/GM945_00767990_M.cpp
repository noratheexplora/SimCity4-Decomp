// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4BudgetUIWinProc_00ab4a1c_VT {        // vtable 00ab4a1c, 4 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int DoMessage(int);   // +0xc
};
struct cSC4BudgetUIWinProc_00ab4a2c_VT {        // vtable 00ab4a2c, 5 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int DoWinProcMessage(int, int);   // +0xc
    virtual int DoWinMsg(int, int, int, int, int);   // +0x10
};
struct cSC4BudgetUIWinProc_00ab4a40_VT {        // vtable 00ab4a40, 10 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int slot3(int);   // +0xc
    virtual int RemoveRef();   // +0x10
    virtual int ToChar();   // +0x14
    virtual int ShowWindow();   // +0x18
    virtual int HideWindow();   // +0x1c
    virtual int Update();   // +0x20
    virtual int IsVisible();   // +0x24
};
// ---- end generated types ----
//@@block 00767990
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct gm611Ctl { V1 V1 virtual void Release(); V4 V1 V1 virtual void SetColor(int a, unsigned int c); };
struct gm611Win { V16 V16 V4 V1 virtual bool GetChild(unsigned int id, unsigned int iid, gm611Ctl** out); };
struct gm611B { V4 V4 V1 V1 V1 virtual gm611Win* GetWin(); };
struct gm611A { V1 V1 V1 virtual gm611B* GetB(); };
struct gm611GS { V16 V16 V1 V1 virtual unsigned int Color(int r, int g, int b); };
gm611GS* gm611_GS();
struct gm611Budget {
  char p0[0x10];
  gm611A* m10;
  char p14[0x28 - 0x14];
  __int64 v[37];
  char p150[0x194 - 0x150];
  char m194;
  char p195[3];
  int m198;
  void CalculateValues();
  void Set(unsigned int id, __int64 amount);
  void UpdateBalanceSheetInfo();
};
#define M(o) v[((o) - 0x28) / 8]
#define REL if (ctrl) { gm611Ctl* t = ctrl; ctrl = 0; t->Release(); }
#define PAINT(id) if (win->GetChild(id, 0x212cdc1f, &ctrl)) ctrl->SetColor(0, c);
#pragma code_seg(".text$00767990")
void gm611Budget::UpdateBalanceSheetInfo() {
  gm611Win* win = m10->GetB()->GetWin();
  CalculateValues();
  unsigned int red = gm611_GS()->Color(0x77, 0, 0);
  unsigned int dark = gm611_GS()->Color(0x44, 0x55, 0x66);
  if (m198 == 0) {
    Set(0xaa3ac100, M(0x28));
    Set(0xaa3ac10e, M(0x28));
    unsigned int c = red;
    if (M(0x28) < 0) c = red; else c = dark;
    gm611Ctl* ctrl = 0;
    if (m194 == 0) {
      PAINT(0xaa3ac100)
      REL
      PAINT(0xaa3ac107)
      Set(0xaa3ac101, M(0x30));
      Set(0xaa3ac102, M(0x40));
      Set(0xaa3ac103, M(0x28) - M(0x40) + M(0x30));
    } else {
      PAINT(0xaa3ac10e)
      REL
      PAINT(0xaa3ac10d)
      Set(0xaa3ac10f, M(0x30));
      Set(0xaa3ac110, M(0x40));
      Set(0xaa3ac111, M(0x28) - M(0x40) + M(0x30));
    }
    if (M(0x28) - M(0x40) + M(0x30) < 0) c = red; else c = dark;
    if (m194 == 0) {
      REL
      PAINT(0xaa3ac103)
      REL
      PAINT(0xaa3ac104)
    } else {
      REL
      PAINT(0xaa3ac111)
      REL
      PAINT(0xaa3ac10a)
      Set(0xaa3ac112, M(0x50));
      Set(0xaa3ac113, M(0x60));
      Set(0xaa3ac114, M(0x70));
      Set(0xaa3ac115, M(0x80));
      Set(0xaa3ac11f, M(0x90));
      Set(0xaa3ac120, M(0xa0));
      Set(0xaa3ac121, M(0xa8));
      Set(0xaa3ac122, M(0xc0));
      Set(0xaa3ac123, M(0xd0));
      Set(0xaa3ac124, M(0xe0));
      Set(0xaa3ac125, M(0xf0));
      Set(0xaa3ac126, M(0x100));
      Set(0xaa3ac127, M(0x110));
      Set(0xaa3ac128, M(0x120));
      Set(0xaa3ac129, M(0x130));
      Set(0xaa3ac12a, M(0x140));
    }
    if (ctrl) ctrl->Release();
  } else if (m194 == 0) {
    Set(0xaa3ac100, M(0x28));
    Set(0xaa3ac101, M(0x38));
    Set(0xaa3ac102, M(0x48));
    Set(0xaa3ac103, M(0x28) - M(0x48) + M(0x38));
  } else {
    Set(0xaa3ac10e, M(0x28));
    Set(0xaa3ac10f, M(0x38));
    Set(0xaa3ac110, M(0x48));
    Set(0xaa3ac111, M(0x28) - M(0x48) + M(0x38));
    Set(0xaa3ac112, M(0x58));
    Set(0xaa3ac113, M(0x68));
    Set(0xaa3ac114, M(0x78));
    Set(0xaa3ac115, M(0x88));
    Set(0xaa3ac11f, M(0x98));
    Set(0xaa3ac120, M(0xb0));
    Set(0xaa3ac121, M(0xb8));
    Set(0xaa3ac122, M(0xc8));
    Set(0xaa3ac123, M(0xd8));
    Set(0xaa3ac124, M(0xe8));
    Set(0xaa3ac125, M(0xf8));
    Set(0xaa3ac126, M(0x108));
    Set(0xaa3ac127, M(0x118));
    Set(0xaa3ac128, M(0x128));
    Set(0xaa3ac129, M(0x138));
    Set(0xaa3ac12a, M(0x148));
  }
}
#pragma code_seg()




