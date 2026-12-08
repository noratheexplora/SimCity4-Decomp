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
//@@block 0070FEF0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct Rect733 { int x1, z1, x2, z2; };
struct Item733 {
    V4 V4 V4
    virtual unsigned flags();
    virtual void setFlags(unsigned f);
    virtual void rect(Rect733* r);
    V4 V1 V1
    virtual void pos(int* x, int* z);
    V4 V1 V1
    virtual char active();
    V1 V1
    virtual int type();
    V16 V4 V4 V1 V1 V1
    virtual Item733* owner();
};
struct Row733 { char* d; int a, b; };
struct Grid733 { Row733* rows; };
struct Src733 { V16 V4 V4 virtual Grid733* grid(); };
struct LotMgr733 { V4 V1 V1 virtual Item733* at(int x, int z, int n); };
struct Node733 { Node733* next; long pad; Item733* item; };
struct Queue733 { Node733* cur; Node733** endp; };
struct LimitTimer733 {
    int a, b;
    unsigned count, step;
    char flag;
    unsigned* ref;
    char Expired();
};
struct Sim733 {
    char p0[0x44];
    Src733* src;
    char p1[0x18c - 0x48];
    int minX, minZ, maxX, maxZ;
    char p2[0x904 - 0x19c];
    Queue733* q;
    char p3[3];
    short x, z;
    int Run(const int* limit);
};
extern int g_guard_b4b32c;
extern unsigned g_step_b4b324;
extern int g_trend_b4b328;
extern LotMgr733* g_lots_b43d08;
extern int g_dx_ab325c[];
extern int g_dz_ab326c[];
#define DONE733(cnt, rv) { \
    int n = (cnt) >> 10; \
    if (n != 0) { \
        if (n > 0x14) { \
            if (++g_trend_b4b328 >= 0x10) { \
                unsigned v = g_step_b4b324; \
                g_trend_b4b328 = 0; \
                if (v > 1) { g_step_b4b324 = v >> 1; return rv; } \
            } \
        } else if (n < 5) { \
            if (--g_trend_b4b328 <= -4) { \
                unsigned v = g_step_b4b324; \
                g_trend_b4b328 = 0; \
                if (v < 0x400) g_step_b4b324 = v * 2; \
            } \
        } \
    } \
    return rv; }
#pragma code_seg(".text$0070FEF0")
int Sim733::Run(const int* limit)
{
    if (0 != (g_guard_b4b32c & 1) == 0)
    {
        g_step_b4b324 = 0x400;
        g_guard_b4b32c |= 1;
        g_trend_b4b328 = 0;
    }
    LimitTimer733 t;
    t.a = limit[0];
    t.b = limit[1];
    t.step = g_step_b4b324;
    t.flag = 0;
    t.ref = &g_step_b4b324;
    Rect733 r;
    LotMgr733* lots;
    int sz, sx, oz, ox;
    int i;
    Grid733* volatile grid;
    int pz, px;
    unsigned char mask, dist, dir;
    grid = src->grid();
    lots = g_lots_b43d08;
    {
        t.count = 0;
        for (;;)
        {
            t.count += t.step;
            if ((t.count & 0x3ff) == 0 && t.Expired())
            {
                goto timedout;
            }
            {
                if (0 == q->endp)
                {
                    goto drained;
                }
                Node733* n = (q->cur);
                if (n == *q->endp)
                {
                    goto drained;
                }
                (q->cur) = n->next;
                Item733* item = n->item;
                item->setFlags((item->flags() & 0xffffff7f));
                item->pos(&px, &pz);
                x = (short)px;
                z = (short)pz;
                int type = item->type();
                if ((type == 9 || type == 8) && !item->active())
                {
                    char val = 0;
                    Item733* o = item->owner();
                    if (o)
                    {
                        o->pos(&ox, &oz);
                        val = grid->rows[ox].d[oz];
                    }
                    else
                    {
                        item->pos(&sx, &sz);
                        mask = 0xf;
                        dir = 3;
                        while (mask)
                        {
                            unsigned m = mask;
                            do
                            {
                                dir++;
                                if (dir == 4)
                                {
                                    dir = 0;
                                    dist++;
                                }
                            }
                            while (!(m & (1 << dir)));
                            {
                                long tx = g_dx_ab325c[dir] * dist + sx;
                                int tz = g_dz_ab326c[dir] * dist + sz;
                                if (tx >= minX && tz >= minZ && tx <= maxX && tz <= maxZ)
                                {
                                    Item733* other = lots->at(tx, tz, 0);
                                    if (other && other->type() == type)
                                    {
                                        if (other != item && other->active())
                                        {
                                            val = grid->rows[tx].d[tz];
                                            break;
                                        }
                                        continue;
                                    }
                                }
                            }
                            mask &= ~(unsigned char)(1 << dir);
                        }
                        dist = 0;
                    }
                    item->rect(&r);
                    for (px = r.x1; px <= r.x2; px++)
                    {
                        for (pz = r.z1; pz <= r.z2; pz++)
                        {
                            grid->rows[px].d[pz] = val;
                        }
                    }
                    continue;
                }
            }
            i++;
            if (i == 0x80)
            {
                i = 0;
            }
        }
        drained:
        DONE733(t.count, 1)
timedout:
    DONE733(t.count, 0)
    }
    i = 0;
}
#pragma code_seg()
