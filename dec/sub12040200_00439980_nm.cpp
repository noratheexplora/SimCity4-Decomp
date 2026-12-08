//@@block 00439980
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct Rc { virtual bool QI(unsigned id, void *out); virtual void AddRef(); virtual void Release(); };
struct Posn { V4 V4 virtual void GetPos(float *p); virtual void SetPos(float *p); };
struct Occ : Rc {
  virtual Posn *Pos();
  V4 V4 virtual int Get30();
  V1 V1 virtual void Set3c(bool b);
  virtual bool Flag();
  V1 V1 V1 virtual Rc *Get50();
};
template <class T> struct Ref439 {
  T *p;
  Ref439() : p(0) {}
  Ref439(T *q) : p(q) { if (p) p->AddRef(); }
  Ref439 &operator=(T *o);
  T *operator->() const { return p; }
  operator T *() const { return p; }
  void **AsPPVoid() {
    if (p) { T *old = p; p = 0; old->Release(); }
    return (void **)&p;
  }
};
struct Mgr {
  V4 V4 V1 virtual Occ *Get24();
  V1 virtual void Set2c(char b);
  V1 virtual Occ *Get34();
  V1 virtual bool Check(float x, float z);
};
struct View { V16 V16 V4 virtual bool Pick(int x, int y, float *p, int f); };
struct Terrain { V4 V4 V4 V1 virtual float H(float x, float z); };
struct App { V64 V16 V4 virtual Terrain *Get(); };
extern App *DAT_00b43cec;
struct Timer { char d[0x3c]; bool FUN_0088fefb(); unsigned FUN_00890198(); void FUN_0088ff0a(); void FUN_0089058f(); };
char __cdecl FUN_005f98c0(unsigned id, int a, int b, int c, int d, void *p);
struct Disp {
  V16 V4 V4 V4 virtual void Cap(int c);
  char p0[0x18];
  View *view;
  char p1[0x14];
  int ox, oy;
  char p2[4];
  Timer timer;
  Mgr *mgr;
  float grab[3];
  int g8c;
  char FUN_00439980(int x, int y, int f);
  char FUN_00439890(int x, int y, Occ **o);
  char FUN_00439840(void *p);
  void FUN_004ba070(Occ *o, int x, int y);
};
#pragma code_seg(".text$00439980")
char Disp::FUN_00439980(int x, int y, int f)
{
  char ret = 0;
  if (view) {
    Ref439<Occ> pylon(mgr->Get34());
    Occ *occ = 0;
    ret = 0;
    char dbl = 0;
    float pos[3];
    if (timer.FUN_0088fefb() && timer.FUN_00890198() < 500) {
      dbl = 1;
      timer.FUN_0088ff0a();
    } else {
      timer.FUN_0089058f();
    }
    if (!pylon) {
      if (!FUN_00439890(x, y, &occ)) {
        pylon = mgr->Get24();
        if (view->Pick(x, y, pos, 0)) {
          pos[1] = DAT_00b43cec->Get()->H(pos[0], pos[2]);
          if (mgr->Check(pos[0], pos[2])) {
            pylon->Pos()->SetPos(pos);
            mgr->Set2c(1);
          }
        }
        ret = 1;
        goto done;
      }
      if (occ)
        goto have;
    } else if (pylon->Flag()) {
      if (!dbl) {
        int px = x + ox;
        int py = y + oy;
        if (view->Pick(px, py, pos, 0)) {
          pos[1] = DAT_00b43cec->Get()->H(pos[0], pos[2]);
          pylon->Pos()->SetPos(pos);
        }
      } else {
        FUN_005f98c0(0x8bbbd22a, 1, 0, 0, 0, mgr ? (char *)mgr + 0xb8 : 0);
      }
      pylon->Set3c(0);
      mgr->Set2c(1);
      ret = 1;
      goto done;
    }
    FUN_00439890(x, y, &occ);
    if (!occ)
      goto done;
have:
    {
      Ref439<Rc> p;
      Rc *b = occ->Get50();
      b->QI(0x0a1da42f, p.AsPPVoid());
      if (FUN_00439840(p.p ? (char *)p.p - 0xb8 : 0)) {
        mgr->Set2c(dbl);
        char d = dbl;
        occ->Set3c(d == 0);
        FUN_005f98c0(0x8bbbd22a, (unsigned char)d, 0, 0, 0, mgr ? (char *)mgr + 0xb8 : 0);
        if (!d) {
          FUN_004ba070(occ, x, y);
          occ->Pos()->GetPos(grab);
          g8c = occ->Get30();
        }
      }
      ret = 1;
      if (p.p) p.p->Release();
    }
done:
    if (occ) occ->Release();
    if (pylon.p) pylon.p->Release();
  }
  Cap(0);
  return ret;
}
#pragma code_seg()
// submitted: wave24-c; model claude-opus-5-5
// improves: 00439980
// cleaner: no volatile; auto-ref holder with inline AsPPVoid for the QI result and out-of-line operator= (0x5447b0) for pylon; control flow follows the original block order
