//@@block 006A8C20
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
extern "C" void __cdecl FUN_0090cf63_006A8C20(void *p);
extern "C" char PTR_FUN_00a80810_006A8C20;
struct RStr_006A8C20 {
  void *vp; char *b, *e, *c; int x;
  RStr_006A8C20 *FUN_00408480_006A8C20(const char *p);
  __forceinline RStr_006A8C20(const char *p) { FUN_00408480_006A8C20(p); }
  __forceinline ~RStr_006A8C20() { vp = &PTR_FUN_00a80810_006A8C20; if (b) FUN_0090cf63_006A8C20(b); }
};
struct Rc_006A8C20 { V1 virtual void AddRef(); virtual void Release(); };
struct Sub_006A8C20 : Rc_006A8C20 { V4 virtual void Add(void *fn, void *ctx); };
struct Reg_006A8C20 { V16 V1 V1 virtual int Get(Sub_006A8C20 **out, unsigned id); };
extern "C" Reg_006A8C20 *DAT_00b43ca8_006A8C20;
struct Grid_006A8C20 : Rc_006A8C20 { V64 V16 V4 V4 V1 V1        virtual int W(); virtual int H(); };
struct IRect_006A8C20 { int x0, y0, x1, y1;
  IRect_006A8C20() {}
  IRect_006A8C20(int a, int b, int c, int d) { x0 = a; y0 = b; x1 = c; y1 = d; } };
struct It {
  char p0[0x10];
  IRect_006A8C20 r;
  It *FUN_0060ce90();
  void Norm_006A8C20() { if (r.x1 < r.x0) r.x1 = r.x0; if (r.y1 < r.y0) r.y1 = r.y0; }
  void Set(int a, int b, int c, int d) { r = IRect_006A8C20(a, b, c, d); Norm_006A8C20(); }
};
extern "C" void *__cdecl FUN_005e55e0_006A8C20(unsigned n);
extern "C" Grid_006A8C20 *DAT_00b43cec_006A8C20;
extern "C" Rc_006A8C20 *DAT_00b43d08_006A8C20;
extern "C" Rc_006A8C20 *DAT_00b43da4_006A8C20;
extern "C" Rc_006A8C20 *DAT_00b43d68_006A8C20;
extern "C" Rc_006A8C20 *DAT_00b43d8c_006A8C20;
extern "C" Rc_006A8C20 *DAT_00b43d90_006A8C20;
struct Tun_006A8C20 { V4 V4 V4 V1 virtual void Enable(unsigned id, int on); };
extern "C" Tun_006A8C20 *DAT_00b43dc0_006A8C20;
struct Bus_006A8C20 : Rc_006A8C20 { V1 V1 virtual void Sub_(void *who, unsigned id); };
extern "C" Bus_006A8C20 *DAT_00b43ccc_006A8C20;
struct Sim_006A8C20 { V16 V1 V1 V1 virtual void Add(void *who, int phase, RStr_006A8C20 *name, int pri); };
extern "C" Sim_006A8C20 *DAT_00b43d5c_006A8C20;
extern "C" void FUN_006a7840_006A8C20();
struct Dem_006A8C20;
extern "C" char __cdecl FUN_006a7ca0_006A8C20(Dem_006A8C20 *d);
struct Dem_006A8C20 {
  char p0[0xc];
  char bc;
  char bd;
  char pe[6];
  int m14;
  It *m18;
  char p1c[0xc];
  int m28[3];
  Grid_006A8C20 *m34;
  Bus_006A8C20 *m38;
  Rc_006A8C20 *m3c;
  Rc_006A8C20 *m40;
  Rc_006A8C20 *m44;
  Rc_006A8C20 *m48;
  Rc_006A8C20 *m4c;
  char p50[0x50];
  int ma0, ma4, ma8, mac;
  void FUN_006a37a0_006A8C20(int *p);
  void FUN_006a8790_006A8C20();
  void FUN_006a5cb0_006A8C20(int f);
  void FUN_006a4e70_006A8C20();
  bool Init();
};
#pragma code_seg(".text$006A8C20")
bool Dem_006A8C20::Init()
{
    if (!bd)
    {
        FUN_006a7ca0_006A8C20(this);
        Reg_006A8C20 * reg = DAT_00b43ca8_006A8C20;
        if (reg)
        {
            {
                Sub_006A8C20 *s = 0;
                if (reg->Get(&s, 0x6534284a))
                {
                    s->Add(FUN_006a7840_006A8C20, this);
                    s->Release();
                }
            }
        }
        if (!m34)
        {
            m34 = DAT_00b43cec_006A8C20;
            m34->AddRef();
        }
        if (!m18)
        {
            void *m = FUN_005e55e0_006A8C20(0x20);
            m18 = m ? ((It *)m)->FUN_0060ce90() : 0;
            m18->Set(0, 0, m34->W() - 1, m34->H() - 1);
        }
        m14 = bc ? 0 : 3;
        if (!bc)
        {
            ma0 = 0;
            ma4 = 0;
            ma8 = 0;
            mac = 0;
            FUN_006a37a0_006A8C20(m28);
        }
        if (!m40)
        {
            m40 = DAT_00b43d08_006A8C20;
            m40->AddRef();
        }
        if (!m4c)
        {
            m4c = DAT_00b43da4_006A8C20;
            m4c->AddRef();
        }
        if (!m3c)
        {
            m3c = DAT_00b43d68_006A8C20;
            m3c->AddRef();
        }
        if (!m44)
        {
            m44 = DAT_00b43d8c_006A8C20;
            m44->AddRef();
        }
        if (!m48)
        {
            m48 = DAT_00b43d90_006A8C20;
            m48->AddRef();
        }
        FUN_006a8790_006A8C20();
        FUN_006a5cb0_006A8C20(1);
        Tun_006A8C20 *t = DAT_00b43dc0_006A8C20;
        t->Enable(0x2a67a399, 1);
        t->Enable(0xaa67a3a0, 1);
        t->Enable(0x8a67a3a4, 1);
        t->Enable(0x0a67a3a9, 1);
        t->Enable(0xaa67a3ad, 1);
        t->Enable(0xca67a3b2, 1);
        t->Enable(0xaa67a3b7, 1);
        t->Enable(0x2a67a3bc, 1);
        t->Enable(0xea67a3bf, 1);
        t->Enable(0x0a67a3c4, 1);
        t->Enable(0xea67a3c8, 1);
        t->Enable(0x8a67a3cc, 1);
        if (!m38)
        {
            m38 = DAT_00b43ccc_006A8C20;
            m38->AddRef();
            void *me = (char *)this + 4;
            m38->Sub_(me, 0xe8bda2e7);
            m38->Sub_(me, 0x8a0d15da);
            m38->Sub_(me, 0xea0d163e);
            m38->Sub_(me, 0x26c63343);
            m38->Sub_(me, 0xca1b151c);
        }
        Sim_006A8C20 *sim = DAT_00b43d5c_006A8C20;
        RStr_006A8C20 name("cSC4DemandSimulator");
        void *me = (char *)this + 4;
        sim->Add(me, 0, &name, 2);
        sim->Add(me, 4, &name, 2);
        sim->Add(me, 6, &name, 2);
        sim->Add(me, 0xa, &name, 2);
        bd = 1;
        FUN_006a4e70_006A8C20();
    }
    return true;
}
#pragma code_seg()
// submitted: wave12-c; model claude-opus-5-5
