//@@block 00576BB0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct Ref57_00576BB0 { V1 virtual unsigned AddRef(); };
struct X57b_00576BB0 { V1 };
struct X57_00576BB0 : Ref57_00576BB0 { int f4; };
struct D57_00576BB0 : X57_00576BB0, X57b_00576BB0 { };
struct Listen57_00576BB0 { V1 };
struct Mgr57_00576BB0 { V4 V1 V1 V1 virtual X57b_00576BB0 *Get(unsigned); virtual void Remove(Listen57_00576BB0 *);
  V4 virtual void Add(Listen57_00576BB0 *, int, int, int, int, int); };
struct City57_00576BB0 {
  V16 V16 V16 V16 V4 V4 virtual Mgr57_00576BB0 *GetMgr(); V4 V4 V1 V1 V1 virtual Ref57_00576BB0 *GetA(); virtual Ref57_00576BB0 *GetB();
  V1 V1 V1 virtual float GetSizeX(); virtual float GetSizeZ(); V4 virtual void PosToCell(float, float, int *, int *); };
struct App57_00576BB0 { V16 V16 V16 V16 V4 V1 virtual void Register(void (*)(void), int); };
struct ATM57_00576BB0 { V4 V1 virtual void Use(void *, int); };
extern App57_00576BB0 *g57_app_00576BB0;
extern City57_00576BB0 *g57_city_00576BB0;
extern bool g57_tuningRead_00576BB0;
void TuningCallback57_00576BB0();
void ReadTuningParameters57_00576BB0();
ATM57_00576BB0 *ATM57get_00576BB0();
struct B0_57_00576BB0 { V1 int f4; };
struct cSC4DisasterInstanceEarthquake_00576BB0 : B0_57_00576BB0, Listen57_00576BB0 {
  int m0c; bool active; int state; D57_00576BB0 *m18; Ref57_00576BB0 *m1c; Ref57_00576BB0 *m20; int m24;
  float px, pz, maxX, maxZ; float stateTime; int m3c;
  void ComputeFaultLine_00576BB0();
  void CreateParticleEffect_00576BB0(const char *, float *, int, int *);
  void OnStateChanged_00576BB0();
  __forceinline void SetState_00576BB0(int s) { if (state != s) { state = s; stateTime = 0; OnStateChanged_00576BB0(); } }
  bool Init(int x, int z);
};
#pragma code_seg(".text$00576BB0")
bool cSC4DisasterInstanceEarthquake_00576BB0::Init(int x, int z)
{
  if (!g57_tuningRead_00576BB0) {
    g57_tuningRead_00576BB0 = true;
    g57_app_00576BB0->Register(TuningCallback57_00576BB0, 0);
    ReadTuningParameters57_00576BB0();
  }
  active = true;
  City57_00576BB0 *city = g57_city_00576BB0;
  maxX = city->GetSizeX() - 1.0f;
  maxZ = city->GetSizeZ() - 1.0f;
  m1c = city->GetA();
  if (m1c)
    m1c->AddRef();
  Mgr57_00576BB0 *mgr = city->GetMgr();
  X57b_00576BB0 *xb = mgr->Get(0x42963812);
  if (xb) {
    m18 = static_cast<D57_00576BB0 *>(xb);
    m18->AddRef();
  }
  m20 = city->GetB();
  if (m20)
    m20->AddRef();
  float fx = (float)x;
  px = fx;
  float fz = (float)z;
  pz = fz;
  if (fx < 0.0f)
    px = 0.0f;
  else if (fx > maxX)
    px = maxX;
  if (fz < 0.0f)
    pz = 0.0f;
  else if (fz > maxZ)
    pz = maxZ;
  ComputeFaultLine_00576BB0();
  ATM57_00576BB0 *atm = ATM57get_00576BB0();
  if (atm)
    atm->Use(&m0c, 0xc0);
  int fx2;
  CreateParticleEffect_00576BB0("QuakeStart", &px, 0, &fx2);
  m3c = 0;
  SetState_00576BB0(1);
  int cx, cz;
  city->PosToCell(px, pz, &cx, &cz);
  mgr->Add(this, cx, cz, 0, 0, 0);
  mgr->Remove(this);
  return true;
}
#pragma code_seg()



