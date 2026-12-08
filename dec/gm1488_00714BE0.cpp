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
//@@block 00714BE0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct LVec {
    int* b; int* e; int* c;
    void fill_insert(int*, unsigned, int*);
};
struct LNode { LNode* next; LNode* prev; struct LVal* val; };
struct LList { LNode* head; void clear(); };
struct LAlloc {
    V1 V1 V1
    virtual LNode* Alloc(int);
    virtual void Free(LNode*);
};
struct LVar {
    V1 V1 V1
    virtual int Type();
    V64 V16 V4 V4 V4 V1 V1 V1
    virtual unsigned short* DataU16();
    V1 V1 V1
    virtual int* DataI32();
};
struct LProp {
    V4 V1
    virtual LVar* GetVar();
};
struct LCoh {
    V4 V4 V1
    virtual LProp* GetProp(unsigned);
};
struct LVal {
    V1 V1 V1
    virtual LCoh* GetCohort();
};
struct LSrc {
    V16
    virtual void GetAll(LList*);
};
struct LFw {
    V4 V1
    virtual void Query(unsigned, unsigned, LAlloc**);
};
struct LTmp { LAlloc* p; void Done(); };
extern LAlloc* DAT_00b207dc;
extern LSrc* DAT_00b43d8c;
extern "C" LFw* FUN_008793ec();
extern "C" char FUN_005ff510(LCoh*, unsigned, LVec*);
extern "C" void FUN_005fe6b0(LCoh*, unsigned, LVec*);
extern "C" void FUN_0090cf63(void*);
void __stdcall SetTripCapacity(LCoh*, int, int);
#pragma code_seg(".text$00714BE0")
char __stdcall FUN_00714be0(int)
{
    LVec va, vb;
    int tmp;
    va.b = 0;
    va.e = 0;
    va.c = 0;
    vb.b = 0;
    vb.e = 0;
    vb.c = 0;
    tmp = 0;
    va.fill_insert(0, 9, &tmp);
    {
        int* e = vb.e;
        int* b = vb.b;
        unsigned n = e - b;
        tmp = 0;
        if (n > 9)
        {
            vb.e = b + 9;
        }
        else
        {
            vb.fill_insert(e, 9 - n, &tmp);
        }
    }
    LList list;
    list.head = 0;
    if (!DAT_00b207dc)
    {
        LTmp t;
        t.p = 0;
        LFw* f = FUN_008793ec();
        if (f != 0)
        {
            f->Query(0x3ae4bea3, 0x3ae4beab, &t.p);
        }
        DAT_00b207dc = t.p;
        t.Done();
    }
    {
        LNode* n = DAT_00b207dc->Alloc(0xc);
        n->next = n;
        n->prev = n;
        list.head = n;
    }
    DAT_00b43d8c->GetAll(&list);
    {
        LNode* h = list.head;
        LNode* it = h->next;
        LNode* c_74 = h;
        if (it != c_74)
        {
            do
            {
                LCoh* coh = it->val->GetCohort();
                unsigned prop = 0xaa9ea81a;
                int k = 3;
                do
                {
                    if (FUN_005ff510(coh, prop, &va))
                    {
                        FUN_005fe6b0(coh, prop + 3, &va);
                    }
                    prop++;
                    FUN_005fe6b0(coh, prop, &vb);
                }
                while (--k);
                int idx = 4;
                int off32 = 0x10;
                int off16 = 8;
                int cnt = 4;
                do
                {
                    int value = 0;
                    LProp* pr = coh->GetProp(0x8a0b4100);
                    if (pr)
                    {
                        LVar* var = pr->GetVar();
                        if (var->Type() == 0x8004)
                        {
                            value = *(unsigned short*)((char*)var->DataU16() + off16);
                        }
                        else
                        {
                            value = *(int*)((char*)var->DataI32() + off32);
                        }
                    }
                    SetTripCapacity(coh, value, idx + 4);
                    SetTripCapacity(coh, 0, idx);
                    off16 += 2;
                    off32 += 4;
                    idx++;
                }
                while (--cnt);
                it = it->next;
            }
            while (it != c_74);
        }
    }
    list.clear();
    {
        LNode* head = list.head;
        if (DAT_00b207dc == 0)
        {
            LTmp t;
            t.p = 0;
            LFw* f = FUN_008793ec();
            if (f)
            {
                f->Query(0x3ae4bea3, 0x3ae4beab, &t.p);
            }
            DAT_00b207dc = t.p;
            t.Done();
        }
        DAT_00b207dc->Free(head);
    }
    if (vb.b)
    {
        FUN_0090cf63(vb.b);
    }
    if (va.b)
    {
        FUN_0090cf63(va.b);
    }
    return 1;
}
#pragma code_seg()



