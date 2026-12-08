// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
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
//@@block 0071D020
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
#define P(a,b) char VP(pad,__COUNTER__)[(b)-(a)];
extern unsigned DAT_00b4b35c;
extern unsigned DAT_00b4b354;
extern int DAT_00b4b358;
void FUN_0090cf63(void*);
struct Time { int a; int b; };
struct LimitTimer {
    int t0; int t1; unsigned count; unsigned step; char expired; unsigned* pstep;
    char FUN_0068bf80();
    int FUN_0070e2b0();
    void FUN_0068b960();
};
struct Trip { void* buf0; P(4,0xc) void* buf1; P(0x10,0x18) int count; char a; char b; char p1e; char state; P(0x20,0x24) float f24; };
struct Node { Node* next; Node* prev; Trip v; };
struct TripList { Node* head; };
struct Src { V1 virtual void AddRef(); virtual void Release(); virtual TripList* GetList(); };
struct Ref {
    Src* p;
    __forceinline Ref& operator=(Ref& o) {
        if (&o != this) {
            Src* old = p;
            Src* n = o.p;
            if (n != old) {
                if (n) n->AddRef();
                p = n;
                if (old) old->Release();
            }
        }
        return *this;
    }
};
struct SrcIter { char FUN_007107f0(Ref*, short*, short*); };
struct Mgr { V16 V4 V1 V1 virtual void f22(); V1 V1 virtual float f25(); };
struct Sim {
    P(0,0x830) Mgr* m830; Mgr* m834; char m838; P(0x839,0x83c) int m83c; int m840; P(0x844,0x84c) Ref m84c;
    P(0x850,0x881) char m881; P(0x882,0x884) int m884; char m888; P(0x889,0x88c) int m88c;
    P(0x890,0x908) SrcIter* m908; short m90c; short m90e; P(0x910,0x914) int m914; P(0x918,0x944) int m944; P(0x948,0x94c) int m94c; P(0x950,0x958) int m958;
    char FUN_007136b0(Trip*);
    void FUN_0070ec40(int*, Trip*);
    int FUN_0071c6c0(int*, Trip*);
    char FUN_0071d020(Time* limit);
};
#pragma code_seg(".text$0071D020")
char Sim::FUN_0071d020(Time* limit)
{
    Trip *trip;
    if (!(DAT_00b4b35c & 1))
    {
        DAT_00b4b35c |= 1;
        DAT_00b4b354 = 0x400;
        DAT_00b4b358 = 0;
    }
    LimitTimer timer;
    Ref ref;
    short sb;
    Src* r = 0;
    timer.t0 = limit->a;
    timer.t1 = limit->b;
    unsigned c = 0;
    timer.step = DAT_00b4b354;
    timer.expired = 0;
    timer.pstep = &DAT_00b4b354;
    ref.p = r;
    while (!((c += timer.step, timer.count = c, !(c & 0x3ff) && timer.FUN_0068bf80()) || timer.expired))
    {
        if (m838)
        {
            if (r)
            {
                ref.p = 0;
                r->Release();
            }
            if (!m908->FUN_007107f0(&ref, (short*)&limit, &sb))
            {
                if (ref.p)
                {
                    ref.p->Release();
                }
                timer.FUN_0068b960();
                return 1;
            }
            int ia = *(short*)&limit;
            m90e = (short)sb;
            m83c = ia;
            m90c = (short)ia;
            m840 = sb;
            m84c = ref;
            m838 = 0;
            m881 = 0;
        }
        if (m888)
        {
            m830->f22();
            m834->f22();
            m884 = 0;
            m888 = 0;
        }
        {
            Src* cur = m84c.p;
            if (cur)
            {
                cur->AddRef();
            }
            Node* it = cur->GetList()->head->next;
            Node* end = cur->GetList()->head;
            if (it == end)
            {
                goto merge;
            }
            do
            {
                timer.count = (timer.count + timer.step);
                if (!((timer.count + timer.step) & 0x3ff) && timer.FUN_0068bf80())
                {
                    goto timedout;
                }
                char st = it->v.state;
                trip = &it->v;
                it = it->next;
                if (st == 1)
                {
                    if (m884 == 0)
                    {
                        if (!FUN_007136b0(trip))
                        {
                            trip->state = 0;
                            m944++;
                            m958++;
                        }
                        else
                        {
                            FUN_0070ec40(&m83c, trip);
                        }
                    }
                    if (trip->state == 1)
                    {
                        m88c = timer.FUN_0070e2b0();
                        int res = FUN_0071c6c0(&m83c, trip);
                        if (res == 2)
                        {
                            if (cur)
                            {
                                cur->Release();
                            }
                            if (ref.p)
                            {
                                ref.p->Release();
                            }
                            timer.FUN_0068b960();
                            return 0;
                        }
                        if (res == 1)
                        {
                            trip->state = 3;
                            trip->f24 = m830->f25();
                            m94c++;
                        }
                        else
                        {
                            trip->state = 5;
                        }
                        m914++;
                    }
                }
            }
            while (it != end);
            goto merge;
            timedout:
            timer.expired = 1;
            if (it != end)
            {
                goto rel;
            }
            merge:
            {
                Node* a = cur->GetList()->head->next;
                if (a != end)
                {
                    do
                    {
                        if (!a->v.state)
                        {
                            Node* b = a->next;
                            if (b != end)
                            {
                                do
                                {
                                    if (a->v.state != 3 && b->v.a == a->v.a && b->v.b == a->v.b)
                                    {
                                        a->v.count += b->v.count;
                                        cur->GetList();
                                        Node* prev = b->prev;
                                        Node* nx = b->next;
                                        prev->next = nx;
                                        nx->prev = prev;
                                        if (b->v.buf1)
                                        {
                                            FUN_0090cf63(b->v.buf1);
                                        }
                                        if (b->v.buf0)
                                        {
                                            FUN_0090cf63(b->v.buf0);
                                        }
                                        FUN_0090cf63(b);
                                        b = nx;
                                    }
                                    else
                                    {
                                        b = b->next;
                                    }
                                }
                                while (b != end);
                            }
                        }
                        a = a->next;
                    }
                    while (a != end);
                }
                m838 = 1;
            }
            rel:
            cur->Release();
            c = timer.count;
            r = ref.p;
        }
    }
    if (r)
    {
        r->Release();
    }
    {
        int n = c >> 10;
        if (n != 0)
        {
            if (n > 20)
            {
                int v = DAT_00b4b358 + 1;
                DAT_00b4b358 = v;
                if (v >= 16)
                {
                    unsigned s = DAT_00b4b354;
                    DAT_00b4b358 = 0;
                    if (s > 1)
                    {
                        DAT_00b4b354 = s >> 1;
                        return 0;
                    }
                }
            }
            else
            {
                if (n < 5)
                {
                    int v = DAT_00b4b358 - 1;
                    DAT_00b4b358 = v;
                    if (v <= -4)
                    {
                        unsigned s = DAT_00b4b354;
                        DAT_00b4b358 = 0;
                        if (s < 0x400)
                        {
                            DAT_00b4b354 = s * 2;
                        }
                    }
                }
            }
        }
    }
    return 0;
}
#pragma code_seg()
