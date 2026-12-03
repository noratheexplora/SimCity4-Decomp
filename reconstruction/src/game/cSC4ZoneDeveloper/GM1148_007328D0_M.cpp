// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4ZoneDeveloper_VT {        // vtable 00ab3830, 11 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int HighlightParcels(int, int, int, int);   // +0x14
    virtual int DoParcellization(int, int, int);   // +0x18
    virtual int SetOptions(int, int, int);   // +0x1c
    virtual int ExistsNetworkOfType(int, int, int);   // +0x20
    virtual int IsCellWater();   // +0x24
    virtual int slot10(int);   // +0x28
};
struct cIGZMessageTarget2_ZoneDeveloper__VT {        // interface of cSC4ZoneDeveloper, 4 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int DoMessage(int);   // +0xc
};
struct cIGZSerializable_ZoneDeveloper__VT {        // interface of cSC4ZoneDeveloper, 6 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int slot3(int);   // +0xc
    virtual int slot4(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cISC4LotManager_VT {        // interface of cSC4ZoneDeveloper, 28 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int slot3();   // +0xc
    virtual int slot4();   // +0x10
    virtual int slot5(int);   // +0x14
    virtual int slot6(int, int, int);   // +0x18
    virtual int slot7(int, int, int, int, int, int);   // +0x1c
    virtual int slot8(int, int, int, int);   // +0x20
    virtual int slot9(int, int, int);   // +0x24
    virtual int slot10(int, int, int);   // +0x28
    virtual int slot11(int, int, int);   // +0x2c
    virtual int slot12(int, int, int);   // +0x30
    virtual int slot13();   // +0x34
    virtual int slot14(int);   // +0x38
    virtual int slot15();   // +0x3c
    virtual int GetLastAccess();   // +0x40
    virtual int slot17(int, int, int, int);   // +0x44
    virtual int slot18(int, int, int);   // +0x48
    virtual int slot19(int, int, int);   // +0x4c
    virtual int slot20(int, int, int, int, int, int, int);   // +0x50
    virtual int CanCreatePloppedLot_SC4Rect(int, int, int, int, int, int);   // +0x54
    virtual int slot22(int, int, int, int, int, int, int, int, int);   // +0x58
    virtual int slot23(int, int, int, int, int, int);   // +0x5c
    virtual int slot24(int);   // +0x60
    virtual int slot25(int, int, int, int);   // +0x64
    virtual int slot26(int, int, int, int);   // +0x68
    virtual int GetResGroup();   // +0x6c
};
struct cISC4ZoneDeveloper_VT {        // interface of cSC4ZoneDeveloper, 10 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int HighlightParcels(int, int, int, int);   // +0x14
    virtual int DoParcellization(int, int, int);   // +0x18
    virtual int SetOptions(int, int, int);   // +0x1c
    virtual int ExistsNetworkOfType(int, int, int);   // +0x20
    virtual int IsCellWater();   // +0x24
};
// ---- end generated types ----
//@@block 007328D0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct Vec3 { float x, y, z; };
struct IRect { int x0, y0, x1, y1; };
struct P { V1 V1 virtual void Release(); V4 V1 V1 virtual bool Is(unsigned id); };
struct Src { virtual bool Query(unsigned id, P **out); V4 V1 V1 V1 virtual void GetPos(Vec3 *v); };
struct Msg {
  V4 virtual unsigned Type();
  V4 virtual unsigned Sub();
  virtual Src *GetSrc();
  V4 virtual int *Val();
  V1 V1 V1 virtual unsigned Kind();
  V4 virtual unsigned Mode();
};
struct Cell {
  V4 V4 virtual void Act();
  V4 V1 virtual void GetRect(IRect *r);
  V4 V1 V1 virtual void GetPos(int *x, int *y);
  V1 virtual int Flags();
  V4 V1 V1 V1 virtual int Type();
};
struct Row { Cell **b; int *e; int *c; };
struct Obj { V1 virtual void AddRef(); V1 virtual void Init(); };
struct NetMgr { V4 V1 virtual Obj *Make(int a, int b); };
extern "C" Obj *FUN_00602160();
extern "C" NetMgr *FUN_00602680();
struct Cx { V64 V16 V4 V4 V4 V1 V1 V1 virtual void Find(float x, float z, int *a, int *b); };
struct Mid { V16 V4 V4 virtual void Select(Cell *c); };
struct Has { V4 V4 V4 V1 virtual bool Check(int t); };
struct Outer {
  void FUN_0072c8e0();
  void FUN_0072be50();
  bool FUN_0072d440(int x, int y, int w, int h, int f);
  void FUN_00732450(Src *s);
  void FUN_00731f60(Src *s);
};
struct Zd {
  char p0[9];
  char b9;
  char pa[0x12];
  Cx *cx;
  int m20;
  int m24;
  char p28[8];
  Obj *m30;
  char p34[4];
  Has *m38;
  Obj *m3c;
  Obj *m40;
  Obj *m44;
  char p48[4];
  Row *m4c;
  char p50[0x48];
  int m98;
  char p9c[0x30];
  int mcc;
  bool DoMessage(Msg *msg);
};
#pragma code_seg(".text$007328D0")
bool Zd::DoMessage(Msg *msg)
{
  switch (msg->Type()) {
  case 0x26d31ec1: {
    if (!m30) {
      m30 = FUN_00602160();
      m30->AddRef();
    }
    if (!m40) {
      m40 = FUN_00602680()->Make(3, 1);
      m40->AddRef();
      m40->Init();
    }
    if (!m3c) {
      m3c = FUN_00602680()->Make(0xb, 1);
      m3c->AddRef();
      m3c->Init();
    }
    if (!m44) {
      m44 = FUN_00602680()->Make(0, 1);
      m44->AddRef();
      m44->Init();
    }
    if (!b9) break;
    for (int x = 0; x < m20; x++) {
      for (int y = 0; y < m24; y++) {
        Cell *c = m4c[x].b[y];
        if (c) {
          int cx_, cy_;
          c->GetPos(&cx_, &cy_);
          if (x == cx_ && y == cy_)
            c->Act();
        }
      }
    }
    return true;
  }
  case 0x230e27ac:
    if (msg->Sub() == 0x8929e68e) {
      ((Outer *)((char *)this - 8))->FUN_0072c8e0();
      return true;
    }
    if (msg->Sub() == 0x4ab569c9) {
      ((Outer *)((char *)this - 8))->FUN_0072be50();
      return true;
    }
    break;
  case 0x99ef1142: {
    if (msg->Kind() != 0xc772bf98) break;
    Src *s = msg->GetSrc();
    P *p = 0;
    char go = 1;
    if (s->Query(0xa821ef94, &p)) {
      if (p->Is(0x80200090))
        go = 0;
      p->Release();
      if (!go) break;
    }
    Vec3 v;
    s->GetPos(&v);
    Cell *c;
    {
    int cellX, cellZ;
    cx->Find(v.x, v.z, &cellX, &cellZ);
    c = m4c[cellX].b[cellZ];
    }
    if (c) {
      IRect r;
      c->GetRect(&r);
      int fl = c->Flags();
      m98 = c->Type();
      ((Mid *)((char *)this - 4))->Select(c);
      if (m38->Check(m98))
        ((Outer *)((char *)this - 8))->FUN_0072d440(r.x0, r.y0, r.x1 - r.x0 + 1, r.y1 - r.y0 + 1, fl);
      m98 = 0;
    }
    switch (msg->Mode()) {
    case 3:
      ((Outer *)((char *)this - 8))->FUN_00732450(s);
      return true;
    case 1:
    case 2:
      ((Outer *)((char *)this - 8))->FUN_00731f60(s);
      return true;
    }
    break;
  }
  case 0xa6b79602:
    mcc = *msg->Val();
    break;
  }
  return true;
}
#pragma code_seg()





