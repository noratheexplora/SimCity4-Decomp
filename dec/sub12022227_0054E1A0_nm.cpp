//s
//s
//s
//s
//@@block 0054E1A0
// rewrite gm1496: cSC4TrafficAutomaton::UpdateCollision (Mac name hint)
#define P1(a) virtual void a();
#define P5(a) P1(a##0) P1(a##1) P1(a##2) P1(a##3) P1(a##4)
#define P10(a) P5(a##a) P5(a##b)
struct Auto54;
struct Mgr54 {
  P10(f0) P10(f1) P10(f2) P1(g0) P1(g1) P1(g2)
  virtual int Check(int a, Auto54 *b, int c);       // 0x84
};
struct Sim54 {
  P10(f0) P10(f1) P10(f2) P10(f3)
  virtual Mgr54 *GetMgr();                            // 0xa0
};
struct Occ54 {
  P10(f0) P1(g0) P1(g1) P1(g2)
  virtual bool Test(int x);                           // 0x34
};
struct Sub54 {
  P10(f0) P10(f1) P10(f2) P1(g0) P1(g1) P1(g2)
  virtual int GetFlags();                             // 0x84
};
struct Ref54 {
  Auto54 *p;
  Ref54 &FUN_005447b0(Auto54 *q);
  operator Auto54 *() const { return p; }
  Auto54 *operator->() const { return p; }
};
extern Sim54 *DAT_00b43cec;
extern float DAT_00b21c74;
struct Auto54 {
  P10(f0) P10(f1) P10(f2)
  virtual void SetFlag(int f, int on);               // 0x78
  virtual bool HasFlag(int f);                        // 0x7c
  P10(h0) P10(h1)                     // 0x80..0xcc
  virtual void Signal(int a, int b, float c, int d, int e, int f, int g); // 0xd0
  P5(j0) P1(j1)                              // 0xd4..0xe8
  virtual int GetState();                             // 0xec
  P10(k0) P10(k1) P10(k2) P10(k3) P10(k4) P10(k5) P10(k6) P5(k7) P1(k8) // 0xf0..0x21c
  virtual int GetPos(float *v);                       // 0x220
  P1(l0) P1(l1) P1(l2) P1(l3)                         // 0x224..0x230
  virtual bool IsStopped();                           // 0x234
  P5(m0) P1(m1)                 // 0x238..0x24c
  virtual Auto54 *GetBlocker();                       // 0x250
  P10(n0)                                     // 0x254..0x278
  virtual void Stop();                                // 0x27c
  virtual void Go();                                  // 0x280
  Sub54 sub;                                          // +4
  char pad[0xb0 - 8];
  Ref54 blocker;                                      // +0xb0
  char pad2[0x1ec - 0xb4];
  int occKey;                                         // +0x1ec
  Occ54 *occ;                                         // +0x1f0
  char pad3[3];
  unsigned char occBits;                              // +0x1f7
  void FUN_0054e1a0();
};

#pragma code_seg(".text$0054E1A0")
void Auto54::FUN_0054e1a0()
{
    Mgr54 *mgr = DAT_00b43cec->GetMgr();
    if (HasFlag(8))
    {
        if (blocker && blocker->HasFlag(1))
            blocker.FUN_005447b0(GetBlocker());
        else if (blocker && HasFlag(0x10))
            blocker.FUN_005447b0(GetBlocker());
    }
    if (HasFlag(0x800) || (!(sub.GetFlags() & 4) && HasFlag(0x200000)))
    {
        SetFlag(0x10, 0);
        if (!blocker)
            Go();
        return;
    }
    if (GetState() == 0xd)
        return;
    float speed = 0.0f;
    bool stop;
    Occ54 *o;
    if (!IsStopped() && (o = occ) != 0 && o->Test(occBits & 0xf))
        speed = 1.7f;
    else
    {
        int key = occKey;
        int r = mgr->Check(key, this, GetPos(&speed));
        if (r != 0)
        {
            SetFlag(0x10, 1);
            if (HasFlag(0x20) && r == 1)
                Signal(0xd, 0, DAT_00b21c74 * 1000.0f, 0, 0, 0, 0);
            Stop();
            return;
        }
    }
    if (HasFlag(0x10) && speed < 0.7f)
    {
        Stop();
        return;
    }
    SetFlag(0x10, 0);
    Go();
}
#pragma code_seg()
// submitted: exp-e; model claude-opus-5-5
// fixes-bug: best draft: wrong 0x800/0x200000 condition (A path taken iff HasFlag(0x800) || (!(sub flags&4) && HasFlag(0x200000))), calls Stop() before SetFlag(0x10,1) on the blocked path (orig: SetFlag, optional Signal, then Stop), GetMgr() must be called first thing; also removed W_prmw and self-assignment junk
// improves: 0054E1A0
