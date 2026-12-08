// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4PowerSimulator_VT {        // vtable 00ab28b8, 53 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int PositionToCell(int, int, int, int);   // +0x14
    virtual int CellToPosition(int, int, int, int);   // +0x18
    virtual int CellToStandardCityCell_StandardCityCellToCell(int, int, int, int);   // +0x1c
    virtual int CellToStandardCityCell_StandardCityCellToCell_8(int, int, int, int);   // +0x20
    virtual int GetAnnualConsumption();   // +0x24
    virtual int GetAnnualConsumptionByPowerType(int);   // +0x28
    virtual int GetVisualTimeMode();   // +0x2c
    virtual int GetAsyncNotificationTarget();   // +0x30
    virtual int GetFlammabilityGrid__COMDAT_folded_mov_eax__ecx_0x58__();   // +0x34
    virtual int GetCrimeGrid();   // +0x38
    virtual int GetMonthlyDemand();   // +0x3c
    virtual int GetMonthlyConsumption_x_z_(int, int);   // +0x40
    virtual int GetMonthlyConsumption();   // +0x44
    virtual int GetMonthlyConsumptionMapPtr(int);   // +0x48
    virtual int GetSupplyValue();   // +0x4c
    virtual int GetSupplyValueMapPtr(int);   // +0x50
    virtual int GetResGroup();   // +0x54
    virtual int GetTrafficArrived__folded_getter_mov_eax__ecx_6Ch__();   // +0x58
    virtual int GetPowerPlantCount_type_(int);   // +0x5c
    virtual int GetPowerPlantCount__();   // +0x60
    virtual int GetPowerPlants(int);   // +0x64
    virtual int GetPowerPoleCount();   // +0x68
    virtual int GetOverworkedPowerPlantCount();   // +0x6c
    virtual int GetAgedPowerPlantCount();   // +0x70
    virtual int GetDistressedPowerPlantCount();   // +0x74
    virtual int FindPowerPlants(int, int, int, int);   // +0x78
    virtual int IsOccupantPowered(int);   // +0x7c
    virtual int GetOccupantPowerConsumed(int, int);   // +0x80
    virtual int GetOccupantPowerProduced(int, int, int);   // +0x84
    virtual int GetOccupantMaxPowerProduced(int, int);   // +0x88
    virtual int GetPoweredGrid();   // +0x8c
    virtual int GetPoweredGrid_36();   // +0x90
    virtual int IsPowered(int, int);   // +0x94
    virtual int IsWired(int, int);   // +0x98
    virtual int OnMouseExit();   // +0x9c
    virtual int GetChanceOfStrike(int);   // +0xa0
    virtual int OnMouseExit_41();   // +0xa4
    virtual int OnMouseExit_42();   // +0xa8
    virtual int GetStrikeStartDate();   // +0xac
    virtual int GetStrikeLength();   // +0xb0
    virtual int GetCurrentPlantEfficiencyPercent(int, int);   // +0xb4
    virtual int GetCurrentPlantConditionPercent(int, int);   // +0xb8
    virtual int GetStrikeEfficiencyPercent();   // +0xbc
    virtual int GetFundingPercent();   // +0xc0
    virtual int GetMonthlyPowerGenerationCost(int, int);   // +0xc4
    virtual int GetPowerPlantFundingPercentage(int, int);   // +0xc8
    virtual int SetPowerPlantFundingPercentage(int, int);   // +0xcc
    virtual int slot52(int);   // +0xd0
};
struct cIGZMessageTarget2_Power__VT {        // interface of cSC4PowerSimulator, 4 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int DoMessage(int);   // +0xc
};
struct cIGZSerializable_Power__VT {        // interface of cSC4PowerSimulator, 6 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cISC4PowerSimulator_VT {        // interface of cSC4PowerSimulator, 52 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int PositionToCell(int, int, int, int);   // +0x14
    virtual int CellToPosition(int, int, int, int);   // +0x18
    virtual int CellToStandardCityCell_StandardCityCellToCell(int, int, int, int);   // +0x1c
    virtual int CellToStandardCityCell_StandardCityCellToCell_8(int, int, int, int);   // +0x20
    virtual int GetAnnualConsumption();   // +0x24
    virtual int GetAnnualConsumptionByPowerType(int);   // +0x28
    virtual int GetVisualTimeMode();   // +0x2c
    virtual int GetAsyncNotificationTarget();   // +0x30
    virtual int GetFlammabilityGrid__COMDAT_folded_mov_eax__ecx_0x58__();   // +0x34
    virtual int GetCrimeGrid();   // +0x38
    virtual int GetMonthlyDemand();   // +0x3c
    virtual int GetMonthlyConsumption_x_z_(int, int);   // +0x40
    virtual int GetMonthlyConsumption();   // +0x44
    virtual int GetMonthlyConsumptionMapPtr(int);   // +0x48
    virtual int GetSupplyValue();   // +0x4c
    virtual int GetSupplyValueMapPtr(int);   // +0x50
    virtual int GetResGroup();   // +0x54
    virtual int GetTrafficArrived__folded_getter_mov_eax__ecx_6Ch__();   // +0x58
    virtual int GetPowerPlantCount_type_(int);   // +0x5c
    virtual int GetPowerPlantCount__();   // +0x60
    virtual int GetPowerPlants(int);   // +0x64
    virtual int GetPowerPoleCount();   // +0x68
    virtual int GetOverworkedPowerPlantCount();   // +0x6c
    virtual int GetAgedPowerPlantCount();   // +0x70
    virtual int GetDistressedPowerPlantCount();   // +0x74
    virtual int FindPowerPlants(int, int, int, int);   // +0x78
    virtual int IsOccupantPowered(int);   // +0x7c
    virtual int GetOccupantPowerConsumed(int, int);   // +0x80
    virtual int GetOccupantPowerProduced(int, int, int);   // +0x84
    virtual int GetOccupantMaxPowerProduced(int, int);   // +0x88
    virtual int GetPoweredGrid();   // +0x8c
    virtual int GetPoweredGrid_36();   // +0x90
    virtual int IsPowered(int, int);   // +0x94
    virtual int IsWired(int, int);   // +0x98
    virtual int OnMouseExit();   // +0x9c
    virtual int GetChanceOfStrike(int);   // +0xa0
    virtual int OnMouseExit_41();   // +0xa4
    virtual int OnMouseExit_42();   // +0xa8
    virtual int GetStrikeStartDate();   // +0xac
    virtual int GetStrikeLength();   // +0xb0
    virtual int GetCurrentPlantEfficiencyPercent(int, int);   // +0xb4
    virtual int GetCurrentPlantConditionPercent(int, int);   // +0xb8
    virtual int GetStrikeEfficiencyPercent();   // +0xbc
    virtual int GetFundingPercent();   // +0xc0
    virtual int GetMonthlyPowerGenerationCost(int, int);   // +0xc4
    virtual int GetPowerPlantFundingPercentage(int, int);   // +0xc8
    virtual int SetPowerPlantFundingPercentage(int, int);   // +0xcc
};
// ---- end generated types ----
//@@block 006ECC50
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
typedef unsigned int u32;
struct Props;
struct Occ {
  virtual char query(u32 iid, void* out); virtual void addref(); virtual void rel();
  V1 V1 V1 virtual Props* props(); virtual u32 type(); V1 V1
  virtual void bounds(float* a, float* b); virtual void rect(int* r);
};
struct QA { V1 V1 virtual void rel(); V4 V1 virtual void xy(int* a, int* b); V4 virtual char s13(); };
struct QB { V1 V1 virtual void rel(); V1 V1 virtual void xy(int* a, int* b); virtual char s6(); };
struct QC { V1 V1 virtual void rel(); V4 V1 virtual char flag(u32 f); V16 V16 V16 V1 V1 virtual void xy(int* a, int* b); };
struct QD { V1 V1 virtual void rel(); V1 virtual u32 id(); };
struct Grid { V16 V16 V16 V16 V16 V4 V4 V1 V1 V1 virtual float sx(); virtual float sy(); };
struct Ent { V4 V4 virtual __int64 get(); virtual void set(__int64 v); V4 V4 virtual void s18(int a, int b); };
struct Bag { V16 V1 V1 virtual Ent* add(u32 id, int a); V1 virtual Ent* find(u32 id); V1 virtual void s22(Props* p, u32 k); };
struct PMgr {
  V16 V4 V4 V4 virtual Bag* bag(u32 id);
  V16 V4 V1 V1 virtual char get(Props* p, u32 k, void* s); virtual void put(Props* p, u32 k, u32 id);
};
struct Tile { V16 V16 V16 V16 V1 V1 V1 virtual void s67(int a); };
struct TMgr { V4 V4 V4 V1 V1 virtual Tile* tile(Occ* o); };
struct PV { int x; void push(Occ** o); };
struct NodeL { int x; void add(int* n); };
struct Row { short* begin; int a; int b; };
extern TMgr* g_tmgr659; extern PMgr* g_pmgr659;
extern const float g_half659;
long GetP64(Props* p, u32 k, __int64* v);
void GetP32(Props* p, u32 k, u32* v);
void GetPT(Props* p, u32 k, int* v);
void SetP(Props* p, u32 k, u32 a, u32 b);
struct PowerSim {
  char p0[4]; char enabled; char p1[0x18-0xd]; Grid* grid;
  char p2[0x68-0x1c]; int cnt68; char p3[8]; int sum74; __int64 sum78; char p4[4]; Row* rows;
  char p5[0x298-0x88]; NodeL plants; PV wires; char p6[0x2b8-0x2a0]; int wcount;
  char p7[0x2dc-0x2bc]; int pcount; int ptype[(0x338-0x2e0)/4]; unsigned char dirty;
  short Expand(int* r); void SetWire(int* r);
  V16 V16 V4 V1 virtual char s37(int r, int c);
  void DoOccupantInserted(Occ* q);
};
#pragma code_seg(".text$006ECC50")
void PowerSim::DoOccupantInserted(Occ* q)
{
    if (!enabled)
    {
        return;
    }
    Occ* c_456 = *(Occ* *)&q;
    Occ* o = c_456;
    u32 t = o->type();
    {
        int x, y;
        int r[4];
        if (t == 0x2890d4de)
        {
            if (!o->query(0xa8c86142, &q))
            {
                return;
            }
            if (((QA*)q)->s13())
            {
                goto rel;
            }
            ((QA*)q)->xy(&x, &y);
            r[0] = x;
            int* c_457 = r;
            c_457[2] = x;
            c_457[1] = y;
            c_457[3] = y;
            Expand(c_457);
            SetWire(c_457);
            wires.push(&q);
            wcount++;
            {
                Props* p = o->props();
                __int64 v = 0;
                {
                    __int64 v_s1;
                    GetP64(p, 0x9132de8, &v_s1);
                    sum78 += v_s1;
                }
            }
            dirty = 1;
            return;
        }
        if (t == 0x990b2ea)
        {
            if (!o->query(0xc98f3b24, &q))
            {
                return;
            }
            if (((QB*)q)->s6())
            {
                goto rel;
            }
            ((QB*)q)->xy(&x, &y);
            r[2] = x;
            r[0] = x;
            r[1] = y;
            Expand(r);
            r[3] = y;
            goto wire;
        }
        if (t == 0xc772bf98)
        {
            if (!o->query(0xa821ef94, &q))
            {
            }
            else
            {
                if (!((QC*)q)->flag(0x80000000) && ((QC*)q)->flag(0x40000))
                {
                    ((QC*)q)->xy(&x, &y);
                    r[0] = x;
                    r[2] = x;
                    r[1] = y;
                    r[3] = y;
                    wire:
                    SetWire(r);
                    dirty = 1;
                }
                rel:
                q->rel();
            }
            q = 0;
            return;
        }
    }
    if (t == 0x278128a0)
    {
        float v1[3], v2[3];
        v1[2] = 1.0f;
        v1[0] = 1.0f;
        v2[0] = 0;
        v1[1] = 1.0f;
        v2[2] = 0;
        v2[1] = 0;
        Props* p = o->props();
        o->bounds(v1, v2);
        int row, col;
        {
            float fz = (v2[2] + v1[2]) * g_half659;
            float fx = (v2[0] + v1[0]) * g_half659;
            row = (int)(fx / grid->sx());
            col = (int)(fz / grid->sy());
        }
        int r[4];
        o->rect(r);
        Expand(r);
        SetWire(r);
        u32 &in = *(u32*)&q;
        in = 0;
        u32 cap = 0;
        GetP32(p, 0x27812854, &in);
        GetP32(p, 0x27812852, &cap);
        if (in > 0 && in > cap)
        {
            rows[row].begin[col] += (short)in;
            if (in > 0)
            {
                cnt68++;
                sum74 += in;
                if (s37(row, col))
                {
                    Tile* tl = g_tmgr659->tile(o);
                    if (tl)
                    {
                        tl->s67(1);
                    }
                }
            }
        }
        if (cap > 0 && cap > in)
        {
            {
                int ty = 0;
                {
                    int node[2];
                    node[1] = (int)o;
                    GetPT(p, 0x27812853, &ty);
                    o->addref();
                    plants.add(node);
                    ++pcount;
                    node[0] = 0;
                }
                ptype[ty]++;
            }
            dirty = 1;
            {
                PMgr* m = g_pmgr659;
                struct { u32 f0, f1, f2, f3, f4, f5, f6, f7; } s;
                QD* qd;
                s.f7 = 0;
                if (m->get(p, 0xca58e540, &s) && o->query(0x87dda3a9, &qd))
                {
                    Bag* bg = m->bag(s.f0);
                    if (s.f1 == 0)
                    {
                        u32 id = qd->id();
                        s.f1 = id;
                        m->put(p, s.f6, id);
                        if (s.f1 == 0)
                        {
                            goto done;
                        }
                    }
                    {
                        Ent* en = bg->find(s.f1);
                        if (!en)
                        {
                            en = bg->add(s.f1, 1);
                            en->s18(2, 1);
                        }
                        bg->s22(p, 0xca58e540);
                        en->set(en->get() + 1);
                        SetP(p, 0x2a58d350, s.f4, s.f5);
                    }
                    done:
                    qd->rel();
                }
            }
        }
    }
}
#pragma code_seg()
// submitted: devol-tool; model none (volatile removed by script)
// improves: 006ECC50
// cleaner: volatile removed (automatic)
