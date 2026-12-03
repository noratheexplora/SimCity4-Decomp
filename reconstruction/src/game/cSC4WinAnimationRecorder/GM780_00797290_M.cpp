//@@block 00797290
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
extern char DAT_00a80810[];
void FUN_0090cf63(void*);
struct RZ { void* vt; char* b; char* e; char* c; int x;
  RZ* FUN_00408480(const char*);
  __forceinline ~RZ() { vt = DAT_00a80810; if (b) FUN_0090cf63(b); } };
struct Win { V16 V16 V4 V4 V4 virtual int f_b0(RZ*, RZ*, int, int, int); };
struct X { V64 V4 virtual void f110(int, int); V4 V1 virtual void f128(RZ*); };
struct Svc { V1 V1 V1 virtual X* get(); };
struct Outl { V64 V4 virtual void f110(int, int); void FUN_00794260(int, int); };
struct Timer { char FUN_0088fefb(); void FUN_0088ff0a(); char pad[0x18]; };
struct Tick { V4 V4 V4 virtual void f30(int); };
struct P { Tick* p; void FUN_005f8f20(); };
struct Com { V4 V1 virtual void get(unsigned, unsigned, P*); };
Com* FUN_008793ec();
struct Rec {
  void* vt; Win* m_4; char p0[0xd0]; Outl* m_d8; char p1[0x4c]; Svc* m_128; char p2[4]; Svc* m_130;
  char p3[0x88]; char m_1bc; char p4[7]; int m_1c4; char p5[0x28]; Timer m_t; int m_208;
  char FUN_00797200(); char FUN_00794a20(); void FUN_00795020();
  char FUN_00797290();
};
#pragma code_seg(".text$00797290")
char Rec::FUN_00797290()
{
  Timer* t = &m_t;
  if (t->FUN_0088fefb()) {
    t->FUN_0088ff0a();
    m_208 = 0;
    if (m_1c4 != 0) {
      int r;
      {
        RZ t1;
        RZ t2;
        r = m_4->f_b0(t2.FUN_00408480("Would you like to write out the animation frames?"), t1.FUN_00408480("Animation Recorder"), 3, 1, 0);
      }
      if (r == 0x5301814c) FUN_00797200();
    }
    FUN_00794a20();
    X* x = m_128->get();
    {
      RZ t3;
      x->f128(t3.FUN_00408480("Start"));
    }
    m_130->get()->f110(2, 0);
    FUN_00795020();
    m_d8->FUN_00794260(1, 1);
    m_d8->f110(0x200000, 0);
    P p;
    p.p = 0;
    Com* c = FUN_008793ec();
    if (c) c->get(0x86ad10ec, 0x86ad10ed, &p);
    char fl = m_1bc;
    if (fl && p.p) p.p->f30(0);
    p.FUN_005f8f20();
    return 1;
  }
  return 0;
}
#pragma code_seg()


