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
//@@block 00714E60
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct AllocSvc { V1 V1 V1 virtual void* alloc(int); virtual void dealloc(void*); };
struct SP { AllocSvc* p; void rel(); };
struct Com { V4 V1 virtual void get(int, int, SP*); };
extern AllocSvc* g_alloc714;
Com* __stdcall GZCOM_();
__forceinline AllocSvc* getAlloc_() {
    AllocSvc* a = g_alloc714;
    if (!a) {
        SP x;
        x.p = 0;
        Com* c = GZCOM_();
        if (c) c->get(0x3ae4bea3, 0x3ae4beab, &x);
        g_alloc714 = x.p;
        x.rel();
        a = g_alloc714;
    }
    return a;
}
struct LObj { V4 V1 virtual void pos(int*, int*); V4 V4 V1 V1 V1 virtual int val(int); };
struct LstNode { LstNode* next; LstNode* prev; LObj* val; };
struct IList { LstNode* head; void clear_(); };
struct Cfg { V4 V4 V1 virtual float v(); };
struct CfgSvc { V4 V1 V1 virtual Cfg* get(int, int); };
struct LstSvc { V16 V4 V1 virtual void list(IList*, int); };
extern CfgSvc* g_cfg714;
extern LstSvc* g_lst714;
char __cdecl GetProp(void*, int, int*);
void __cdecl TripF(int);
struct TNode { TNode* p0; TNode* parent; TNode* l; TNode* r; unsigned short key; short pad; void* val; };
__forceinline TNode* tinc_(TNode* n) {
    TNode* e = n;
    TNode* c = e->r;
    if (c) {
        e = c;
        c = e->l;
        while (c) { e = c; c = e->l; }
    } else {
        c = e->parent;
        while (e == c->r) { e = c; c = c->parent; }
        if (e->r != c) e = c;
    }
    return e;
}
struct Ent { unsigned short a; unsigned short b; int w; };
struct Side { Ent* b; Ent* e; Ent* c; };
struct CRow { char* b; char* e; char* c; };
struct Traffic {
    V16 V1 V1 V1
    virtual void set(void*, int, int);
    virtual int test(void*, int);
    char p4[0x48];
    CRow* cells;
    char p50[0x38];
    Side sides[4];
    TNode* map;
    int pbc, pc0;
    void* defObj;
    char pc8[0xcc];
    int w;
    int h;
    char p19c[0x14];
    int counts[4];
    char HasMapExit(int, int);
    void Run();
};
#pragma code_seg(".text$00714E60")
void Traffic::Run()
{
    IList l;
    l.head = 0;
    LstNode* head = (LstNode*)getAlloc_()->alloc(0xc);
    head->next = head;
    LstNode* c_135 = head;
    c_135->prev = c_135;
    CfgSvc* cs = g_cfg714;
    l.head = c_135;
    unsigned cap0 = (int)cs->get(0x2010, 0x10000)->v();
    unsigned cap1 = (int)cs->get(0x2020, 0x10000)->v();
    unsigned cap2 = (int)cs->get(0x2030, 0x10000)->v();
    unsigned t0 = 0;
    unsigned t1 = 0;
    g_lst714->list(&l, 0);
    unsigned t2 = 0;
    LstNode* end = l.head;
    LstNode* n;
    for (n = end->next; n != end; n = n->next)
    {
        LObj* o = n->val;
        t0 += o->val(0x2010);
        t1 += o->val(0x2020);
        t2 += o->val(0x2030);
    }
    LstNode *n_s1 = l.head->next;
    if (n_s1 != end)
    {
        do
        {
            LObj* c_14 = n_s1->val;
            int px, py;
            c_14->pos(&px, &py);
            TNode* hd = map;
            TNode* it = hd->l;
            void* prop = 0;
            while (it != map)
            {
                void* cand = it->val;
                int a, b;
                if (GetProp(cand, 0x4a23576b, &a) && GetProp(cand, 0x4a23576c, &b) && px == a && py == b)
                {
                    prop = cand;
                    break;
                }
                TNode* it_ip60 = tinc_(it);
            }
            if (prop != 0)
            {
                int r0 = c_14->val(0x2010);
                int a_77 = (int)((double)r0 / (double)t0 * (double)cap0);
                set(prop, 0, a_77);
                TripF(4);
                int r1 = c_14->val(0x2020);
                int a_139 = (int)((double)r1 / (double)t1 * (double)cap1);
                set(prop, 1, a_139);
                TripF(5);
                int r2 = c_14->val(0x2030);
                int a_174 = (int)((double)r2 / (double)t2 * (double)cap2);
                void* c_180 = *(void* volatile*)&prop;
                set(c_180, 2, a_174);
                TripF(6);
                int a_175 = -1;
                set(c_180, 3, a_175);
                TripF(7);
            }
            n_s1 = n_s1->next;
        }
        while (n_s1 != end);
    }
    LstNode* c_109 = *(LstNode* volatile*)&end;
    int x = (int)c_109;
    int y;
    TripF(7);
    for (int side = 0; side < 4; ++side)
    {
        int i;
        i = 0;
        if (w > 0)
        {
            Side* sd = &sides[side];
            do
            {
                Ent* en = &sd->b[i];
                if (en->a != 0)
                {
                    switch (side)
                    {
                        case 0:
                        x = -1;
                        y = i;
                        break;
                        x = i;
                        case 1:
                        y = -1;
                        break;
                        case 2:
                        x = w + 1;
                        y = i;
                        break;
                        case 3:
                        y = h + 1;
                        x = i;
                        break;
                    }
                    if (HasMapExit(x, y))
                    {
                        void* tgt;
                        if (0 != en->b)
                        {
                            TNode* hd = map;
                            TNode* c = hd->parent;
                            TNode* lb = hd;
                            TNode* volatile c_468 = *(TNode* volatile*)&map;
                            if (c)
                            {
                                unsigned short kk = en->b;
                                do
                                {
                                    if (c->key >= kk)
                                    {
                                        lb = c;
                                        c = c->l;
                                    }
                                    else
                                    {
                                        c = c->r;
                                    }
                                }
                                while (c);
                            }
                            if (lb == hd || en->b < lb->key)
                            {
                                lb = hd;
                            }
                            if (lb != c_468)
                            {
                                tgt = lb->val;
                            }
                            else
                            {
                                tgt = defObj;
                                en->b = 0;
                            }
                        }
                        else
                        {
                            tgt = defObj;
                        }
                        int j = 0;
                        int* cp = counts;
                        if (j < 4)
                        {
                            do
                            {
                                if (test(tgt, j))
                                {
                                    cells[x + 1].b[y + 1] |= (char)(1 << j);
                                    ++*cp;
                                }
                                ++j, ++cp;
                            }
                            while (4 > j);
                        }
                    }
                }
                ++i;
            }
            while (i < w);
        }
    }
    l.clear_();
    LstNode* del = l.head;
    getAlloc_()->dealloc(del);
}
#pragma code_seg()
