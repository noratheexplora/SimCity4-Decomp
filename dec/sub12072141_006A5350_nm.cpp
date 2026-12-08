// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4DemandSimulator_00ab0e20_VT {        // vtable 00ab0e20, 6 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cSC4DemandSimulator_00ab0e48_VT {        // vtable 00ab0e48, 14 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetSimulatorType();   // +0x14
    virtual int GetDemand(int, int);   // +0x18
    virtual int UpdateOccupantEffects(int, int, int);   // +0x1c
    virtual int CalculateJobsPerUnitOfDemand(int, int, int);   // +0x20
    virtual int GetJobsBySensus(int);   // +0x24
    virtual int GetNeutralTaxRate();   // +0x28
    virtual int GetLocalPopulationSummary(int);   // +0x2c
    virtual int slot12(int);   // +0x30
    virtual int slot13(int);   // +0x34
};
struct cISC4DemandSimulator_VT {        // interface of cSC4DemandSimulator, 12 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetSimulatorType();   // +0x14
    virtual int GetDemand(int, int);   // +0x18
    virtual int UpdateOccupantEffects(int, int, int);   // +0x1c
    virtual int CalculateJobsPerUnitOfDemand(int, int, int);   // +0x20
    virtual int GetJobsBySensus(int);   // +0x24
    virtual int GetNeutralTaxRate();   // +0x28
    virtual int GetLocalPopulationSummary(int);   // +0x2c
};
// ---- end generated types ----
//@@block 006A5350
typedef unsigned int uint;
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
extern uint DAT_00b49020;
struct Var65 { V4 virtual uint Count(); V64 V16 V16 V1 V1 virtual uint* Data(); };
struct Prop65 { V4 V1 virtual Var65* Get(); };
struct Props65 { V4 V4 V1 virtual Prop65* GetProp(uint); };
struct Dem65 {
  V1 V1 virtual void Rel(); virtual void Add(); V4 V4 V4 V1 V1
  virtual void S18(float); virtual void S19(float); virtual void S20(float); virtual void S21(float);
  V4 V1 V1 V1 virtual void S29(int);
};
bool __cdecl FUN_005fd480(Props65*, uint, void*);
bool __cdecl FUN_005fd450(Props65*, uint, void*);
bool __cdecl FUN_005fd3c0(Props65*, uint, void*);
struct MNode65 { char p[0x14]; Dem65* second; };
struct DMap65 { MNode65* head; void FUN_00497520(void*, uint*); };
struct TNode65 { int p0; int p1; TNode65* left; TNode65* right; uint key; };
struct TRec65 { uint key; uint ctr; uint id; uint k; uint pid; int f; };
struct Tree65 { TNode65* head; void FUN_006a2840(void*, TNode65*, TNode65*, TRec65*, int); };
struct Sim65 {
  char p0[0xc]; char flag; char p1[0x43]; DMap65 demands; char p2[8]; Tree65 tree;
  bool FUN_006a5210(uint, uint, unsigned int);
  void Create(uint arg1, Props65* props);
};
#define WALK65(T) if (x) do { y = x; if (idv < x->key) x = x->left; else x = x->right; } while (x); \
    { int ret; (T)->FUN_006a2840(&ret, x, y, &r, 0); }
#define PCT65(PROP, BASE) { Prop65* pr = props->GetProp(PROP); \
  if (pr) { Var65* var = pr->Get(); uint* data = var->Data(); uint n = var->Count(); uint i = 0; \
     uint count = n; \
    if (i < n) {  uint pid = PROP; do { \
      TRec65 r; \
      uint c = DAT_00b49020 + BASE; float f = (float)data[i + 1] * 0.01f; uint k = data[i]; uint idv = id; ++i; \
      r.k = k; r.ctr = c; uint p = pid; r.f = *(int*)&f; \
      TNode65* y = tree.head; r.pid = p; TNode65* x = (TNode65*)y->p1; \
      r.key = idv; r.id = idv; \
      WALK65(&tree) \
      ++DAT_00b49020; \
      ++i; \
    } while (i < count); } } }
#define ONE65(PROP, BASE) { Prop65* pr = props->GetProp(PROP); \
  if (pr) { Var65* var = pr->Get(); uint* data = var->Data(); uint n = var->Count(); uint i = 0; \
     uint count = n; \
    if (i < n) { float one = 1.0f; do { \
      TRec65 r; \
      uint idv = id; uint k = data[i]; r.ctr = DAT_00b49020 + BASE; \
      int o = *(int*)&one; r.k = k; \
      TNode65* y = tree.head; r.f = o; TNode65* x = (TNode65*)y->p1; \
      r.key = idv; r.id = idv; r.pid = PROP; \
      WALK65(&tree) \
      ++i; \
    } while (i < count); } } }
#pragma code_seg(".text$006A5350")
void Sim65::Create(uint arg1, Props65* props)
{
    int a;
    int b;
    uint type;
    if (!FUN_005fd480(props, 0x11, &type))
    {
        type = 0x797a4e8;
    }
    uint id = arg1;
    FUN_005fd480(props, 0x21, &id);
    Dem65* dem = 0;
    demands.FUN_00497520(&arg1, &id);
    char had = flag;
    if ((MNode65*)arg1 != demands.head)
    {
        dem = ((MNode65*)arg1)->second;
        dem->Add();
    }
    else
    {
        FUN_006a5210(id, type, (unsigned int)(&dem));
        dem->Rel();
        had = 0;
    }
    if (dem)
    {
        if (!had)
        {
            if (FUN_005fd450(props, 0x47bb3f20, &a))
            {
                dem->S18((float)a);
            }
            if (FUN_005fd450(props, 0x47bb3f21, &b))
            {
                dem->S19((float)b);
            }
        }
        int c;
        if (FUN_005fd450(props, 0x47bb3f10, &c))
        {
            dem->S21((float)c);
        }
        int d;
        if (FUN_005fd450(props, 0x47bb3f11, &d))
        {
            dem->S20((float)d);
        }
        PCT65(0x47bb3f31, 10000)
    PCT65(0x47bb3f30, 20000)
    PCT65(0x47bb3f32, 30000)
    ONE65(0x47bb3f41, 40000)
    ONE65(0x47bb3f50, 50000)
    *(char*)&arg1 = 0;
        FUN_005fd3c0(props, 0x47bb3f60, &arg1);
        dem->S29(*(unsigned char*)&arg1);
    }
}
#pragma code_seg()









// submitted: devol-tool; model none (volatile removed by script)
// improves: 006A5350
// cleaner: volatile removed (automatic)
