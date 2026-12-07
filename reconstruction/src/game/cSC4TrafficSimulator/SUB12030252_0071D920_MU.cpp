// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4TrafficSimulator_00ab33a4_VT_0071D920 {        // vtable 00ab33a4, 6 slots (OpenSC4 ABI tables)
    virtual int slot0_0071D920(int, int);   // +0x0
    virtual int slot1_0071D920();   // +0x4
    virtual int slot2_0071D920();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cSC4TrafficSimulator_00ab33d0_VT_0071D920 {        // vtable 00ab33d0, 44 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetSimulatorType_0071D920();   // +0x14
    virtual int CreatePathFinder_0071D920(int);   // +0x18
    virtual int SetupPathFinderForLot_0071D920(int, int);   // +0x1c
    virtual int GetAirPollutingTrafficMap__shared_folded_getter__mov_eax__ecx_30h___0071D920();   // +0x20
    virtual int GetCommercialTrafficMap__folded_getter__ecx_38h___0071D920();   // +0x24
    virtual int GetCongestionMap__folded_getter__ecx_48h___0071D920();   // +0x28
    virtual int GetBackgroundTraffic_0071D920(int, int);   // +0x2c
    virtual int GetTrafficEdgeDensity_0071D920(int, int, int, int);   // +0x30
    virtual int GetTripLengthMap__folded_getter__ecx_44h___0071D920();   // +0x34
    virtual int GetTripScale_0071D920();   // +0x38
    virtual int GetTripScaleForDisplay_0071D920();   // +0x3c
    virtual int IsRoadDamaged_0071D920(int, int);   // +0x40
    virtual int CheckRailAccident_0071D920(int, int);   // +0x44
    virtual int GetLastMonthlyIncome_0071D920();   // +0x48
    virtual int SetMaxTripCapacity_0071D920(int, int, int);   // +0x4c
    virtual int GetMaxTripCapacity_0071D920(int, int);   // +0x50
    virtual int GetTrafficArrived_0071D920(int, int);   // +0x54
    virtual int GetDesiredLotInsertionPoint_0071D920();   // +0x58
    virtual int GetCapacity_0071D920(int, int, int);   // +0x5c
    virtual int GetTravelTimeRatio_0071D920(int, int, int);   // +0x60
    virtual int GetConnectionCount_0071D920(int, int, int);   // +0x64
    virtual int GetTravelStrategyPercentages_0071D920(int, int);   // +0x68
    virtual int GetFreightScalingFactor_0071D920();   // +0x6c
    virtual int GetTransitSwitches_0071D920(int);   // +0x70
    virtual int GetFerryRouteBetweenTiles_0071D920(int, int, int, int);   // +0x74
    virtual int GetAllFerryRoutes_0071D920(int);   // +0x78
    virtual int GetFerryRoutesInUse_0071D920(int);   // +0x7c
    virtual int GetFerryTerminalCount_0071D920(int);   // +0x80
    virtual int GetWaterRoute_0071D920(int, int, int, int, int);   // +0x84
    virtual int GetTrafficStats_0071D920();   // +0x88
    virtual int GetTransitSwitchQueryData_0071D920(int, int, int);   // +0x8c
    virtual int AreLotsConnected_0071D920(int, int);   // +0x90
    virtual int GetConnectedOccupantCount_0071D920(int, int);   // +0x94
    virtual int GetConnectedDestinationCount_0071D920(int, int);   // +0x98
    virtual int GetSubnetworksForLot_0071D920(int, int);   // +0x9c
    virtual int GetSubnetworksInRectangle_0071D920(int, int);   // +0xa0
    virtual int GetSubnetworksInRegion_0071D920(int, int);   // +0xa4
    virtual int GetOccupantCountForAllSubnetworks_0071D920(int, int);   // +0xa8
    virtual int slot43_0071D920(int);   // +0xac
};
struct cISC4TrafficSimulator_VT_0071D920 {        // interface of cSC4TrafficSimulator, 44 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetSimulatorType_0071D920();   // +0x14
    virtual int CreatePathFinder_0071D920(int);   // +0x18
    virtual int SetupPathFinderForLot_0071D920(int, int);   // +0x1c
    virtual int GetAirPollutingTrafficMap__shared_folded_getter__mov_eax__ecx_30h___0071D920();   // +0x20
    virtual int GetCommercialTrafficMap__folded_getter__ecx_38h___0071D920();   // +0x24
    virtual int GetCongestionMap__folded_getter__ecx_48h___0071D920();   // +0x28
    virtual int GetBackgroundTraffic_0071D920(int, int);   // +0x2c
    virtual int GetTrafficEdgeDensity_0071D920(int, int, int, int);   // +0x30
    virtual int GetTripLengthMap__folded_getter__ecx_44h___0071D920();   // +0x34
    virtual int GetTripScale_0071D920();   // +0x38
    virtual int GetTripScaleForDisplay_0071D920();   // +0x3c
    virtual int IsRoadDamaged_0071D920(int, int);   // +0x40
    virtual int CheckRailAccident_0071D920(int, int);   // +0x44
    virtual int GetLastMonthlyIncome_0071D920();   // +0x48
    virtual int SetMaxTripCapacity_0071D920(int, int, int);   // +0x4c
    virtual int GetMaxTripCapacity_0071D920(int, int);   // +0x50
    virtual int GetTrafficArrived_0071D920(int, int);   // +0x54
    virtual int GetDesiredLotInsertionPoint_0071D920();   // +0x58
    virtual int GetCapacity_0071D920(int, int, int);   // +0x5c
    virtual int GetTravelTimeRatio_0071D920(int, int, int);   // +0x60
    virtual int GetConnectionCount_0071D920(int, int, int);   // +0x64
    virtual int GetTravelStrategyPercentages_0071D920(int, int);   // +0x68
    virtual int GetFreightScalingFactor_0071D920();   // +0x6c
    virtual int GetTransitSwitches_0071D920(int);   // +0x70
    virtual int GetFerryRouteBetweenTiles_0071D920(int, int, int, int);   // +0x74
    virtual int GetAllFerryRoutes_0071D920(int);   // +0x78
    virtual int GetFerryRoutesInUse_0071D920(int);   // +0x7c
    virtual int GetFerryTerminalCount_0071D920(int);   // +0x80
    virtual int GetWaterRoute_0071D920(int, int, int, int, int);   // +0x84
    virtual int GetTrafficStats_0071D920();   // +0x88
    virtual int GetTransitSwitchQueryData_0071D920(int, int, int);   // +0x8c
    virtual int AreLotsConnected_0071D920(int, int);   // +0x90
    virtual int GetConnectedOccupantCount_0071D920(int, int);   // +0x94
    virtual int GetConnectedDestinationCount_0071D920(int, int);   // +0x98
    virtual int GetSubnetworksForLot_0071D920(int, int);   // +0x9c
    virtual int GetSubnetworksInRectangle_0071D920(int, int);   // +0xa0
    virtual int GetSubnetworksInRegion_0071D920(int, int);   // +0xa4
    virtual int GetOccupantCountForAllSubnetworks_0071D920(int, int);   // +0xa8
    virtual int slot43_0071D920(int);   // +0xac
};
// ---- end generated types ----
//@@block 0071D920
typedef unsigned int uint;
typedef unsigned char uchar;
typedef unsigned short ushort;
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
void RZFree__0071D920(void* p);
struct S16__0071D920 { int a, b, c, d; };
struct Trip__0071D920 {
  void* v1; int p4[2]; void* v2; int p10[2]; int f18;
  uchar k0, k1, f1e, state; ushort f20, f22;
};
struct Node__0071D920 { Node__0071D920* next; Node__0071D920* prev; Trip__0071D920 t; };
struct List__0071D920 { Node__0071D920* head; };
struct Src__0071D920 { V1 V1 V1 virtual List__0071D920* v3(); V1 virtual S16__0071D920* v5(S16__0071D920* r); };
struct TS__0071D920 {
  char p0[0x914]; int f914; char p918[0x26];
  int f940, f944, f948, p94c, f950, f954, f958, f95c, f960, f964, f968;
  char Capacity_0071D920(Trip__0071D920* t);
  unsigned char Confirm_0071D920(Trip__0071D920* t);
  void Apply(Trip__0071D920* t, int n, S16__0071D920 s, ushort a, ushort b, uchar kind, uchar mode);
  void ConfirmTrips(Src__0071D920* src);
};
#pragma code_seg(".text$0071D920")
void TS__0071D920::ConfirmTrips(Src__0071D920* src)
{
    List__0071D920* list = src->v3();
    Node__0071D920* end = list->head;
    Node__0071D920* n;
    uchar mode;
    int cnt = ++f954;
    for (n = list->head->next; n != end; n = n->next)
    {
        if (n->t.state == 0)
        {
            f964++;
        }
    }
    {
        char go = (cnt & 3) == f950;
        if (go)
        {
            Node__0071D920* x;
            for (x = list->head->next; x != end; x = x->next)
            {
                if (x->t.state == 3)
                {
                    Node__0071D920* c = x->next;
                    while (c != end)
                    {
                        if (c->t.k0 == x->t.k0 && c->t.k1 == x->t.k1)
                        {
                            x->t.f18 += c->t.f18;
                            x->t.state = 0;
                            src->v3();
                            Node__0071D920* pv = c->prev;
                            Node__0071D920* c_401 = c->next;
                            Node__0071D920 *al_352 = c_401;
                            pv->next = al_352;
                            al_352->prev = pv;
                            if (c->t.v2)
                            {
                                RZFree__0071D920(c->t.v2);
                            }
                            if (c->t.v1)
                            {
                                RZFree__0071D920(c->t.v1);
                            }
                            RZFree__0071D920(c);
                            c = c_401;
                        }
                        else
                        {
                            c = c->next;
                        }
                    }
                    if (x->t.state == 0)
                    {
                        f95c++;
                    }
                }
            }
        }
        for (n = list->head->next; n != end; n = n->next)
        {
            Trip__0071D920* t = &n->t;
            f914++;
            uchar st = t->state;
            if (st == 3)
            {
                if (Capacity_0071D920(t))
                {
                    t->state = t->k0 != 3;
                    if ((!go))
                    {
                        if ((Confirm_0071D920(t)))
                        {
                            uchar f;
                            f = t->f1e;
                            char dry = (f >> 1) & 1;
                            mode = t->k0;
                            if (mode != 3)
                            {
                                if (f & 1)
                                {
                                    if (!dry)
                                    {
                                        S16__0071D920 s0;
                                        {
                                            S16__0071D920* r0 = src->v5(&s0);
                                            Apply(t, t->f18, *r0, t->f20, t->f22, 2, mode);
                                        }
                                    }
                                    t->state = 3;
                                    f948++;
                                }
                                else
                                {
                                    Trip__0071D920* r = (Trip__0071D920*)&t->v2;
                                    if (Confirm_0071D920(r))
                                    {
                                        if (!dry)
                                        {
                                            S16__0071D920 s1;
                                            S16__0071D920* r1 = src->v5(&s1);
                                            S16__0071D920 a_201 = *r1;
                                            Apply(t, t->f18, a_201, t->f20, t->f22, 0, t->k0);
                                            S16__0071D920 s2;
                                            S16__0071D920* r2 = src->v5(&s2);
                                            Apply(r, t->f18, *r2, t->f20, t->f22, 1, t->k0);
                                        }
                                        t->state = 3;
                                        f948++;
                                    }
                                    else
                                    {
                                        f960++;
                                    }
                                }
                            }
                            else
                            {
                                if (!dry)
                                {
                                    S16__0071D920 s3;
                                    {
                                        S16__0071D920* r3 = src->v5(&s3);
                                        Apply(t, t->f18, *r3, t->f20, t->f22, 0, 3);
                                    }
                                }
                                t->state = 3;
                                f948++;
                            }
                        }
                    }
                }
                else
                {
                    t->state = 0;
                    f958++;
                }
            }
            else
            {
                if (st == 5)
                {
                    t->state = 0;
                    f968++;
                }
            }
            st = t->state;
            if (st == 1)
            {
                f940++;
            }
            else
            {
                if (st == 0)
                {
                    f944++;
                }
            }
        }
    }
}
#pragma code_seg()
// submitted: wave13-d; model claude-opus-5-5
