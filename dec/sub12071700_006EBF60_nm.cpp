// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
template <class T> struct W_prmw { T v; W_prmw() {} W_prmw(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw &operator=(T x) { v = x; return *this; } };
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
//@@block 006EBF60
typedef unsigned int uint;
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
extern "C" void* memmove(void*,const void*,unsigned int);
extern "C" char FUN_005fd4b0(void*,uint,void*);
extern "C" char FUN_005fd480(void*,uint,void*);
extern "C" char FUN_005fd450(void*,uint,void*);
extern "C" void FUN_0090cf63(void*);
struct IB { V1 V1 virtual void Release(); };
struct PA : IB { V4 V1 virtual void Cells(int*,int*); V4 virtual char Skip(); };
struct PB : IB { V1 V1 virtual void Cells(int*,int*); virtual char Skip(); };
struct PC : IB { V4 V1 virtual char Flag(uint); V16 V16 V16 V1 V1 virtual void Cells(int*,int*); };
struct Occ {
  virtual char QI(uint,void*); V1 virtual void Release(); V1 V1 V1
  virtual void* Props(); virtual int Type(); V1 V1
  virtual void BBox(float*,float*); virtual void Rect(void*);
};
struct Grid { V64 V16 V4 V4 V1 V1 V1 virtual float SizeX(); virtual float SizeZ(); };
struct Cnt { V4 V4 virtual __int64 Get(); virtual void Set(__int64); };
struct Sub { V16 V4 virtual Cnt* At(int); V1 V1 virtual void Rem(void*,uint); };
struct Key { int a; int b; int p[5]; int last; };
struct Mgr { V16 V4 V4 V4 virtual Sub* Get(int); V16 V4 V1 V1 virtual char Find(void*,uint,Key*); };
extern "C" Mgr* DAT_00b43d64;
struct Rc { int x1; int z1; int x2; int z2; };
struct Node { Node* next; Node* prev; int p8; Occ* occ; };
struct VU { unsigned short* begin; int p4; int p8; };
struct PS {
  char p0[0xc]; char mC; char pd[0x18-0xd]; Grid* grid; char p1c[0x68-0x1c];
  W_prmw<int> m68; int p6c; int p70; int m74; __int64 m78; int p80; VU* m84; char p88[0x298-0x88];
  Node* m298; IB** m29c; IB** m2a0; char p2a4[0x2b8-0x2a4]; W_prmw<int> m2b8; char p2bc[0x2dc-0x2bc];
  int m2dc; int m2e0[22]; char m338;
  void FUN_006eae20(void*);
  char FUN_006eb230(void*);
  void FUN_006ebf60(Occ* occ);
};
#pragma code_seg(".text$006EBF60")
void PS::FUN_006ebf60(Occ* occ)
{
    uint v1;
    int a;
    void* p;
    float mx[3];
    int cat;
    if (!mC)
    {
        return;
    }
    int type=occ->Type();
    {
        int b;
        Rc rc;
        if (type==0x2890d4de)
        {
            void* a_487 = &p;
            if (!occ->QI(0xa8c86142,a_487))
            {
                return;
            }
            if (((PA*)p)->Skip())
            {
                goto rel;
            }
            ((PA*)p)->Cells(&a,&b);
            rc.x1=a;
            rc.z1=b;
            rc.x2=a;
            rc.z2=b;
            void* a_92 = &rc;
            FUN_006eae20(a_92);
            FUN_006eb230(&rc);
            {
                IB** it=m29c;
                IB** e=m2a0;
                if (it!=e)
                {
                    do
                    {
                        IB* x=*it;
                        if (x==(IB*)p)
                        {
                            x->Release();
                            IB** c_297 = it;
                            IB** nx=c_297+1;
                            IB** c_105 = m2a0;
                            if (c_105!=nx)
                            {
                                unsigned a_468 = (char*)m2a0-(char*)nx;
                                IB** c_123 = nx;
                                memmove(it,c_123,a_468);
                            }
                            m2a0--;
                            m2b8--;
                            break;
                        }
                        ++it;
                    }
                    while (it!=e);
                }
            }
            {
                void* pr=occ->Props();
                {
                    __int64 cost=0;
                    FUN_005fd4b0(pr,0x9132de8,&cost);
                    m78-=cost;
                }
                m338=1;
            }
            ((PA*)p)->Release();
            return;
        }
        if (type==0x990b2ea)
        {
            if (occ->QI(0xc98f3b24,&p) == 0)
            {
                return;
            }
            if (((PB*)p)->Skip())
            {
                goto rel;
            }
            ((PB*)p)->Cells(&a,&b);
            rc.x2=a;
            rc.x1=a;
            rc.z2=b;
            rc.z1=b;
            FUN_006eae20(&rc);
            goto conv;
        }
        int a_s1;
        if (type==(int)0xc772bf98)
        {
            p=0;
            void* a_205 = &p;
            if (!occ->QI(0xa821ef94,a_205))
            {
                return;
            }
            if (((PC*)p)->Flag(0x80000000))
            {
                goto rel;
            }
            if (!((PC*)p)->Flag(0x40000))
            {
                goto rel;
            }
            ((PC*)p)->Cells(&a_s1,&b);
            rc.x1=a_s1;
            rc.x2=a_s1;
            rc.z1=b;
            rc.z2=b;
            conv:
            void* a_28 = &rc;
            FUN_006eb230(a_28);
            m338=1;
            rel:
            ((IB*)p)->Release();
            return;
        }
    }
    if (type!=0x278128a0)
    {
        return;
    }
    {
        float mn[3];
        Rc r2;
        Key k;
        uint v2;
        mn[1]=1.0;
        mx[0]=0.0f;
        mn[2]=1.0;
        mn[0]=1.0f;
        mx[1]=0.0f;
        mx[2]=0.0f;
        occ->BBox(mn,mx);
        float zc=(mx[2]+mn[2])*0.5f;
        int cx=(int)(((mx[0]+mn[0])*0.5f)/grid->SizeX());
        unsigned cz=(int)(zc/grid->SizeZ());
        void* pr=occ->Props();
        v1=0;
        v2=0;
        FUN_005fd480(pr,0x27812854,&v1);
        FUN_005fd480(pr,0x27812852,&v2);
        if ((v1>0))
        {
            if ((v1>v2))
            {
                m84[cx].begin[cz]-=(unsigned short)v1;
                if (v1>0)
                {
                    if (--m68<0)
                    {
                        m68=0;
                    }
                    if ((m74-=v1)<0)
                    {
                        m74=0;
                    }
                }
            }
        }
        void* a_488 = &r2;
        occ->Rect(a_488);
        FUN_006eae20(&r2);
        FUN_006eb230(&r2);
        Mgr* mgr=DAT_00b43d64;
        k.last=0;
        if (mgr->Find(pr,0xca58e540,&k))
        {
            Sub* s=mgr->Get(k.a);
            if (s)
            {
                Cnt* c=s->At(k.b);
                if (c)
                {
                    s->Rem(pr,0xca58e540);
                    c->Set((c->Get()-1));
                }
            }
        }
        Node* head=m298;
        Node* n=head->next;
        if (n == head)
        {
            return;
        }
        Node* c_42 = head;
        do
        {
            if (n->occ==occ)
            {
                goto found;
            }
            n=n->next;
        }
        while (n!=c_42);
        return;
        found:
        cat=0;
        {
            void* a_79 = &cat;
            FUN_005fd450(pr,0x27812853,a_79);
        }
        n->occ->Release();
        {
            Node* c_15 = n->next;
            Node* c_176 = n->prev;
            Node* c_6 = c_176->next;
            c_176->next=c_15;
            c_15->prev=c_176;
        }
        FUN_0090cf63(n);
        {
            long t=m2e0[cat]-1;
            m2e0[cat]=t;
        }
        m2dc--;
        m338=1;
    }
}
#pragma code_seg()
// submitted: ef-c; model claude-opus-5-5
// fixes-bug: 0x990b2ea branch skipped FUN_006eae20(&rc) (placed after goto); cost passed to FUN_005fd4b0 was an uninitialised copy; Key for Find is 0x20 bytes (k.last at +0x1c), draft had 0x10
// improves: 006EBF60
