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
//@@block 0071D440
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
typedef unsigned int uint;
#define M(T, o) (*(T *)((char *)this + (o)))
extern unsigned bool DAT_00b4b368;
extern uint DAT_00b4b360;
extern int DAT_00b4b364;
extern "C" void *FUN_0090cf54(uint);
struct Pt3 { int v[3]; void copy(const Pt3 *); };
struct Trip { Pt3 a; Pt3 b; uint n; char c1c, c1d, c1e, status; short s20, s22; float f24; int i28; };
struct TNode { TNode *next; TNode *prev; Trip d; };
struct Src { V1 virtual void AddRef(); virtual void Release(); virtual TNode **List(); };
struct Path { V16 V4 V1 virtual void Start(int); virtual void Reset(); V1 virtual uint Count(); virtual float Cost(); };
struct Timer {
    int a, b; uint counter; uint step; char expired; uint *lim;
    bool Expired(); int Now(); unsigned Finish();
};
struct TwoInts { int a, b; };
struct SrcIter { char GetNext(Src **, short *, short *); };
struct Traffic {
    int x0;
    void SetupTrip(int *, Trip *);
    int PerformPathSearch(int *, Trip *);
    void Complete(Src *);
    char WorkOnFullTrips(const TwoInts *arg);
};
#pragma code_seg(".text$0071D440")
char Traffic::WorkOnFullTrips(const TwoInts *arg)
{
    TNode *end;
    long t0;
    if (!(DAT_00b4b368 & 1))
    {
        DAT_00b4b368 |= 1;
        DAT_00b4b360 = 0x400;
        DAT_00b4b364 = 0;
    }
    Timer tm;
    tm.a = arg->a;
    tm.b = arg->b;
    tm.counter = 0;
    tm.step = DAT_00b4b360;
    tm.expired = 0;
    tm.lim = &DAT_00b4b360;
    Src *src;
    src = 0;
    Src *keep;
    if (1)
    {
        TNode *nx;
        do
        {
            finished:
            tm.counter += tm.step;
            if ((tm.counter & 0x3ff) != 0 || !(tm.Expired()))
            {
                if (!tm.expired)
                {
                    if (M(char, 0x838))
                    {
                        if (src)
                        {
                            Src * rn_133 = src;
                            src = 0;
                            rn_133->Release();
                        }
                        short sx;
                        short sz;
                        if (M(SrcIter *, 0x908)->GetNext(&src, &sx, &sz) == 0)
                        {
                            goto nomore;
                        }
                        {
                            M(int, 0x83c) = sx;
                            {
                                int iz = sz;
                                Src **slot = &M(Src *, 0x84c);
                                M(int, 0x840) = iz;
                                M(short, 0x90e) = (short)iz;
                                if (&src != slot)
                                {
                                    Src *o = *slot;
                                    if (o != src)
                                    {
                                        Src * c_528 = src;
                                        if (c_528 != 0)
                                        {
                                            c_528->AddRef();
                                        }
                                        *slot = c_528;
                                        if (o)
                                        {
                                            o->Release();
                                        }
                                    }
                                }
                            }
                            M(short, 0x90c) = (short)sx;
                        }
                        M(char, 0x838) = 0;
                        M(char, 0x881) = 0;
                    }
                    if (M(char, 0x888))
                    {
                        M(Path *, 0x830)->Reset();
                        M(Path *, 0x834)->Reset();
                        M(int, 0x884) = 0;
                        M(char, 0x888) = 0;
                    }
                    keep = M(Src *, 0x84c);
                    if (keep)
                    {
                        keep->AddRef();
                    }
                    {
                        TNode *it = (*keep->List())->next;
                        end = *keep->List();
                        if (it == end)
                        {
                            goto finished;
                        }
                        if (1)
                        {
                            do
                            {
                                tm.counter += tm.step;
                                if ((tm.counter & 0x3ff) == 0 && tm.Expired())
                                {
                                    break;
                                }
                                next:
                                {
                                    Trip *t;
                                    t = &it->d;
                                    if (!t->status)
                                    {
                                        if (!M(int, 0x884))
                                        {
                                            SetupTrip(&M(int, 0x83c), t);
                                        }
                                        M(int, 0x88c) = tm.Now();
                                        M(Path *, 0x830)->Start(M(int, 0x88c));
                                        M(Path *, 0x834)->Start(M(int, 0x88c));
                                        int r = PerformPathSearch(&M(int, 0x83c), t);
                                        if (r == 2)
                                        {
                                            goto stopped;
                                        }
                                        M(int, 0x914)++;
                                        if (r == 1)
                                        {
                                            t->status = 3;
                                            t->f24 = M(Path *, 0x830)->Cost();
                                            uint cnt = M(Path *, 0x830)->Count();
                                            if (cnt < t->n)
                                            {
                                                nx = it->next;
                                                keep->List();
                                                TNode *node = (TNode *)FUN_0090cf54(0x34);
                                                Trip *d = (Trip *)((char *)node + 8);
                                                if (d)
                                                {
                                                    d->a.copy(&t->a);
                                                    node->d.b.copy(&t->b);
                                                    node->d.n = t->n;
                                                    node->d.c1c = t->c1c;
                                                    node->d.c1d = t->c1d;
                                                    node->d.c1e = t->c1e;
                                                    node->d.status = t->status;
                                                    node->d.s20 = t->s20;
                                                    node->d.s22 = t->s22;
                                                    *(int *)&node->d.f24 = *(int *)&t->f24;
                                                    node->d.i28 = t->i28;
                                                }
                                                {
                                                    TNode *pv = nx->prev;
                                                    node->prev = pv;
                                                    node->next = nx;
                                                    pv->next = node;
                                                }
                                                nx->prev = node;
                                                node->d.status = 0;
                                                uint c_70 = (t->n - cnt);
                                                node->d.n = c_70;
                                                t->n -= c_70;
                                                M(int, 0x944)++;
                                                M(int, 0x91c)++;
                                                M(int, 0x96c)++;
                                                M(char, 0x881) = 1;
                                                goto next;
                                            }
                                        }
                                        else
                                        {
                                            t->status = 5;
                                        }
                                        M(char, 0x881) = 0;
                                    }
                                }
                                advance:
                                {
                                    TNode * c_802 = it->next;
                                    it = c_802;
                                    if (c_802 == end)
                                    {
                                        goto finished;
                                    }
                                }
                            }
                            while (1);
                        }
                        tm.expired = 1;
                        if (it != end)
                        {
                            goto release;
                        }
                    }
                }
                else
                {
                    goto cleanup;
                }
            }
            else
            {
                goto expired1;
            }
            release:
            M(char, 0x838) = 1;
            Complete(M(Src *, 0x84c));
            keep->Release();
        }
        while (1);
    }
    expired1:
    *(&tm.expired) = 1;
    cleanup:
    if (src != 0)
    {
        src->Release();
    }
    tm.Finish();
    return 0;
    nomore:
    {
        {
            t0 = M(int, 0x424);
            M(int, 0x424) = M(int, 0x430);
            M(int, 0x430) = t0;
            t0 = M(int, 0x428);
            M(int, 0x428) = M(int, 0x434);
            M(int, 0x434) = t0;
            t0 = M(int, 0x42c);
            M(int, 0x42c) = M(int, 0x438);
            M(int, 0x438) = t0;
        }
    }
    if (src)
    {
        src->Release();
    }
    tm.Finish();
    return 1;
    stopped:
    if (keep)
    {
        keep->Release();
    }
    if (src)
    {
        src->Release();
    }
    {
        int n = tm.counter >> 10;
        if (n == 0)
        {
            return 0;
        }
        if (n > 20)
        {
            if (++DAT_00b4b364 >= 16)
            {
                {
                    uint s = DAT_00b4b360;
                    if (s > 1)
                    {
                        DAT_00b4b360 = s >> 1;
                    }
                }
                DAT_00b4b364 = 0;
            }
            return 0;
        }
        if ((n < 5) && (--DAT_00b4b364 <= -4))
        {
            uint s;
            s = DAT_00b4b360;
            DAT_00b4b364 = 0;
            if (s < 0x400)
            {
                DAT_00b4b360 = s * 2;
            }
        }
    }
    return 0;
}
#pragma code_seg()
// submitted: draft3-a; model claude-opus-5-5
// fixes-bug: Path vtable off by one (Count is slot 0x60, Cost 0x64); draft never stored t->f24 = Cost() before the split check, and the 0x428/0x434 swap copied one way only
// improves: 0071D440
