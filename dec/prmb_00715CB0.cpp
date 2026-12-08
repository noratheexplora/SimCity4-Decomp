// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
template <class T> struct Z_prmz { T v; Z_prmz() : v(0) {} Z_prmz(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } Z_prmz &operator=(T x) { v = x; return *this; } };
struct cSC4TrafficSimulator_00ab33a4_VT {        // vtable 00ab33a4, 6 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cSC4TrafficSimulator_00ab33d0_VT {        // vtable 00ab33d0, 44 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetSimulatorType();   // +0x14
    virtual int CreatePathFinder(int);   // +0x18
    virtual int SetupPathFinderForLot(int, int);   // +0x1c
    virtual int GetAirPollutingTrafficMap__shared_folded_getter__mov_eax__ecx_30h__();   // +0x20
    virtual int GetCommercialTrafficMap__folded_getter__ecx_38h__();   // +0x24
    virtual int GetCongestionMap__folded_getter__ecx_48h__();   // +0x28
    virtual int GetBackgroundTraffic(int, int);   // +0x2c
    virtual int GetTrafficEdgeDensity(int, int, int, int);   // +0x30
    virtual int GetTripLengthMap__folded_getter__ecx_44h__();   // +0x34
    virtual int GetTripScale();   // +0x38
    virtual int GetTripScaleForDisplay();   // +0x3c
    virtual int IsRoadDamaged(int, int);   // +0x40
    virtual int CheckRailAccident(int, int);   // +0x44
    virtual int GetLastMonthlyIncome();   // +0x48
    virtual int SetMaxTripCapacity(int, int, int);   // +0x4c
    virtual int GetMaxTripCapacity(int, int);   // +0x50
    virtual int GetTrafficArrived(int, int);   // +0x54
    virtual int GetDesiredLotInsertionPoint();   // +0x58
    virtual int GetCapacity(int, int, int);   // +0x5c
    virtual int GetTravelTimeRatio(int, int, int);   // +0x60
    virtual int GetConnectionCount(int, int, int);   // +0x64
    virtual int GetTravelStrategyPercentages(int, int);   // +0x68
    virtual int GetFreightScalingFactor();   // +0x6c
    virtual int GetTransitSwitches(int);   // +0x70
    virtual int GetFerryRouteBetweenTiles(int, int, int, int);   // +0x74
    virtual int GetAllFerryRoutes(int);   // +0x78
    virtual int GetFerryRoutesInUse(int);   // +0x7c
    virtual int GetFerryTerminalCount(int);   // +0x80
    virtual int GetWaterRoute(int, int, int, int, int);   // +0x84
    virtual int GetTrafficStats();   // +0x88
    virtual int GetTransitSwitchQueryData(int, int, int);   // +0x8c
    virtual int AreLotsConnected(int, int);   // +0x90
    virtual int GetConnectedOccupantCount(int, int);   // +0x94
    virtual int GetConnectedDestinationCount(int, int);   // +0x98
    virtual int GetSubnetworksForLot(int, int);   // +0x9c
    virtual int GetSubnetworksInRectangle(int, int);   // +0xa0
    virtual int GetSubnetworksInRegion(int, int);   // +0xa4
    virtual int GetOccupantCountForAllSubnetworks(int, int);   // +0xa8
    virtual int slot43(int);   // +0xac
};
struct cISC4TrafficSimulator_VT {        // interface of cSC4TrafficSimulator, 44 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetSimulatorType();   // +0x14
    virtual int CreatePathFinder(int);   // +0x18
    virtual int SetupPathFinderForLot(int, int);   // +0x1c
    virtual int GetAirPollutingTrafficMap__shared_folded_getter__mov_eax__ecx_30h__();   // +0x20
    virtual int GetCommercialTrafficMap__folded_getter__ecx_38h__();   // +0x24
    virtual int GetCongestionMap__folded_getter__ecx_48h__();   // +0x28
    virtual int GetBackgroundTraffic(int, int);   // +0x2c
    virtual int GetTrafficEdgeDensity(int, int, int, int);   // +0x30
    virtual int GetTripLengthMap__folded_getter__ecx_44h__();   // +0x34
    virtual int GetTripScale();   // +0x38
    virtual int GetTripScaleForDisplay();   // +0x3c
    virtual int IsRoadDamaged(int, int);   // +0x40
    virtual int CheckRailAccident(int, int);   // +0x44
    virtual int GetLastMonthlyIncome();   // +0x48
    virtual int SetMaxTripCapacity(int, int, int);   // +0x4c
    virtual int GetMaxTripCapacity(int, int);   // +0x50
    virtual int GetTrafficArrived(int, int);   // +0x54
    virtual int GetDesiredLotInsertionPoint();   // +0x58
    virtual int GetCapacity(int, int, int);   // +0x5c
    virtual int GetTravelTimeRatio(int, int, int);   // +0x60
    virtual int GetConnectionCount(int, int, int);   // +0x64
    virtual int GetTravelStrategyPercentages(int, int);   // +0x68
    virtual int GetFreightScalingFactor();   // +0x6c
    virtual int GetTransitSwitches(int);   // +0x70
    virtual int GetFerryRouteBetweenTiles(int, int, int, int);   // +0x74
    virtual int GetAllFerryRoutes(int);   // +0x78
    virtual int GetFerryRoutesInUse(int);   // +0x7c
    virtual int GetFerryTerminalCount(int);   // +0x80
    virtual int GetWaterRoute(int, int, int, int, int);   // +0x84
    virtual int GetTrafficStats();   // +0x88
    virtual int GetTransitSwitchQueryData(int, int, int);   // +0x8c
    virtual int AreLotsConnected(int, int);   // +0x90
    virtual int GetConnectedOccupantCount(int, int);   // +0x94
    virtual int GetConnectedDestinationCount(int, int);   // +0x98
    virtual int GetSubnetworksForLot(int, int);   // +0x9c
    virtual int GetSubnetworksInRectangle(int, int);   // +0xa0
    virtual int GetSubnetworksInRegion(int, int);   // +0xa4
    virtual int GetOccupantCountForAllSubnetworks(int, int);   // +0xa8
    virtual int slot43(int);   // +0xac
};
// ---- end generated types ----
//@@block 00715CB0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V1 V1 V1 V4 V1 V4 V4
template <class T> struct W_prmw { T v; W_prmw() {} W_prmw(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw &operator=(T x) { v = x; return *this; } };
struct Rule { unsigned char a[6]; short w6; W_prmw<short> w8; };
void *FUN_0090cf54(unsigned);
long FUN_0090cf63(void *);
struct RV {
    Z_prmz<Rule *> b; Rule *e; Z_prmz<Rule *> c; void FUN_00711cd0(unsigned);
    __forceinline void push(const Rule &rule)
    {
        Rule *pos = e;
        if (pos != c) {
            if (pos) *pos = rule;
            e++;
        } else {
            unsigned sz = pos - b;
            unsigned one = 1;
            unsigned *m = sz < 1 ? &one : &sz;
            sz = *m + sz;
            Rule *nb = sz ? (Rule *)FUN_0090cf54(sz * 10) : 0;
            Rule *d = nb;
            for (Rule *s = b; s != pos; s++, d++) {
                if (d) *d = *s;
            }
            if (d) *d = rule;
            Rule *ne = d + 1;
            if (b) FUN_0090cf63(b);
            b = nb;
            e = ne;
            c = nb + sz;
        }
    }
};
struct BV { unsigned char *b; unsigned char *e; unsigned char *c; int _pad_prm[1]; };
struct KObj { V16 V4 V1 V1 V4 virtual int s23(); };
struct Src { V4 V1 V1 virtual void *s6(); V4 virtual void s11(unsigned *); };
struct Mgr { V4 V1 V1 virtual KObj *s6(unsigned, unsigned, int); };
struct A { Src *src; char p[0xe]; int flags;  RV rules; short m28; };
extern Mgr *DAT_00b43d08;
extern int DAT_00ab3280[][4];
char FUN_005ffb40(void *, unsigned, BV *);
void *FUN_0090cf54(unsigned);
long FUN_0090cf63(void *);
#pragma code_seg(".text$00715CB0")
void __fastcall FUN_00715cb0(A *a)
{
    unsigned char f;
    a->m28 = 0;
    BV vec;
    FUN_005ffb40(a->src->s6(), 0xe90e25a1, &vec);
    vec.e = 0;
    unsigned k[2];
    a->src->s11(k);
    KObj *o = DAT_00b43d08->s6(k[0], k[1], 0);
    int n = (unsigned)(vec.e - vec.b) >> 2;
    if (o == 0)
    {
        if (vec.b)
        {
            FUN_0090cf63(vec.b);
        }
        return;
    }
    a->rules.FUN_00711cd0(n);
    int rot = o->s23();
    Rule rule;
    for (unsigned off = 0; off < (unsigned)(vec.e - vec.b); off += 4)
    {
        int b = 7;
        rule.a[0] = vec.b[off] == 0x82;
        int *t = DAT_00ab3280[rot];
        do
        {
            rule.a[1 + *t] = ((vec.b[off + 1]) & (1 << b)) != 0;
            t++;
            b--;
        }
        while (3 < b);
        rule.w6 = vec.b[off + 2];
        unsigned char * c_346 = *(unsigned char * volatile*)&vec.b;
        rule.w8 = c_346[off + 3];
        if (!rule.a[0])
        {
            a->m28 |= (short)(1 << *(unsigned char *)&rule.w8);
        }
        a->rules.push(rule);
    }
    a->flags = 0;
    if (n > 0)
    {
        Rule *p = a->rules.b;
        for (int c = n; c; c--, p++)
        {
            switch (*(unsigned char *)&p->w8)
            {
                case 2:
                f = a->flags | 1;
                goto st;
                case 3:
                f = a->flags | 2;
                goto st;
                case 6:
                f = a->flags | 4;
                goto st;
                case 7:
                f = a->flags | 8;
                goto st;
                case 8:
                st:
                break;
                a->flags = (a->flags | 0x10);
            }
            if ((p->w8 == 7 && p->w6 == 6) || (p->w6 == 7 && p->w8 == 6))
            {
                a->flags |= 0x40;
            }
        }
    }
    if (vec.b)
    {
        FUN_0090cf63(vec.b);
    }
}
#pragma code_seg()
