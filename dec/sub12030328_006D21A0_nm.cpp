// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4NeighborsSimulator_VT {        // vtable 00ab1ee0, 39 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int RequestCreateConnection(int, int, int, int);   // +0x14
    virtual int CreateConnection(int, int, int, int);   // +0x18
    virtual int DeleteConnection(int, int, int);   // +0x1c
    virtual int DeleteOccupantConnection(int);   // +0x20
    virtual int DeleteAllConnectionsOfType(int);   // +0x24
    virtual int HasConnection(int, int, int);   // +0x28
    virtual int FindConnection(int, int, int);   // +0x2c
    virtual int FindCityOnOtherSideOfConnection(int, int);   // +0x30
    virtual int FindConnectionOnOtherSide(int);   // +0x34
    virtual int FindConnectionOnOtherSide_14(int, int, int);   // +0x38
    virtual int FindUnvisitedConnection(int, int);   // +0x3c
    virtual int GetAllConnections(int);   // +0x40
    virtual int GetConnectionsOfType(int, int);   // +0x44
    virtual int GetConnectionsOfTypeToCity(int, int, int);   // +0x48
    virtual int GetConnectionsToCity(int, int);   // +0x4c
    virtual int GetAdjacentCities(int, int);   // +0x50
    virtual int GetConnectedCities(int, int);   // +0x54
    virtual int GetAllConnectedCities(int, int);   // +0x58
    virtual int FindConnectionSuitableForDeal(int, int);   // +0x5c
    virtual int ProposeDeal(int, int, int);   // +0x60
    virtual int ProposeDeals(int, int);   // +0x64
    virtual int AddDeal(int);   // +0x68
    virtual int SetUIDisableFlag(int);   // +0x6c
    virtual int FindDealsAll(int);   // +0x70
    virtual int FindDeals(int, int, int);   // +0x74
    virtual int FindDeals_30(int, int);   // +0x78
    virtual int MarkDealsDirty();   // +0x7c
    virtual int GetTotalMonthlyNeighborDealIncome();   // +0x80
    virtual int GetTotalMonthlyNeighborDealExpense();   // +0x84
    virtual int UpdateCommodityStats(int);   // +0x88
    virtual int GetDealCost(int, int, int, int);   // +0x8c
    virtual int GetDealMaxAmount(int, int);   // +0x90
    virtual int GetEngine();   // +0x94
    virtual int slot38(int);   // +0x98
};
struct cISC4NeighborsSimulator_VT {        // interface of cSC4NeighborsSimulator, 38 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int RequestCreateConnection(int, int, int, int);   // +0x14
    virtual int CreateConnection(int, int, int, int);   // +0x18
    virtual int DeleteConnection(int, int, int);   // +0x1c
    virtual int DeleteOccupantConnection(int);   // +0x20
    virtual int DeleteAllConnectionsOfType(int);   // +0x24
    virtual int HasConnection(int, int, int);   // +0x28
    virtual int FindConnection(int, int, int);   // +0x2c
    virtual int FindCityOnOtherSideOfConnection(int, int);   // +0x30
    virtual int FindConnectionOnOtherSide(int);   // +0x34
    virtual int FindConnectionOnOtherSide_14(int, int, int);   // +0x38
    virtual int FindUnvisitedConnection(int, int);   // +0x3c
    virtual int GetAllConnections(int);   // +0x40
    virtual int GetConnectionsOfType(int, int);   // +0x44
    virtual int GetConnectionsOfTypeToCity(int, int, int);   // +0x48
    virtual int GetConnectionsToCity(int, int);   // +0x4c
    virtual int GetAdjacentCities(int, int);   // +0x50
    virtual int GetConnectedCities(int, int);   // +0x54
    virtual int GetAllConnectedCities(int, int);   // +0x58
    virtual int FindConnectionSuitableForDeal(int, int);   // +0x5c
    virtual int ProposeDeal(int, int, int);   // +0x60
    virtual int ProposeDeals(int, int);   // +0x64
    virtual int AddDeal(int);   // +0x68
    virtual int SetUIDisableFlag(int);   // +0x6c
    virtual int FindDealsAll(int);   // +0x70
    virtual int FindDeals(int, int, int);   // +0x74
    virtual int FindDeals_30(int, int);   // +0x78
    virtual int MarkDealsDirty();   // +0x7c
    virtual int GetTotalMonthlyNeighborDealIncome();   // +0x80
    virtual int GetTotalMonthlyNeighborDealExpense();   // +0x84
    virtual int UpdateCommodityStats(int);   // +0x88
    virtual int GetDealCost(int, int, int, int);   // +0x8c
    virtual int GetDealMaxAmount(int, int);   // +0x90
    virtual int GetEngine();   // +0x94
};
// ---- end generated types ----
//@@block 006D21A0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16

struct G626Alloc { V1 V1 V1 virtual void* alloc(int n); virtual void dealloc(void* p); };
struct G626Fw { V4 V1 virtual void GetSystemService(unsigned a, unsigned b, void* out); };
struct G626SvcTmp { void* p; void release(); };
extern "C" G626Fw* FUN_008793ec();
extern G626Alloc* DAT_00b207e0;
extern G626Alloc* DAT_00b20d58;

__forceinline G626Alloc* G626A1()
{
    if (DAT_00b207e0 == 0) {
        G626SvcTmp t;
        t.p = 0;
        G626Fw* f = FUN_008793ec();
        if (f != 0)
            f->GetSystemService(0x3ae4bea3, 0x3ae4beab, &t);
        DAT_00b207e0 = (G626Alloc*)t.p;
        t.release();
    }
    return DAT_00b207e0;
}
__forceinline G626Alloc* G626A2()
{
    if (DAT_00b20d58 == 0) {
        G626SvcTmp t;
        t.p = 0;
        G626Fw* f = FUN_008793ec();
        if (f != 0)
            f->GetSystemService(0x3ae4bea3, 0x3ae4beab, &t);
        DAT_00b20d58 = (G626Alloc*)t.p;
        t.release();
    }
    return DAT_00b20d58;
}

struct G626City {
    V1 V1 virtual void Release();
    V16 V16 V4 V4 V4 V1
    V1 V1 virtual double fc8();
    V16 V1 V1 virtual void f114(void* p);
    V1 virtual void f11c();
};
struct G626Node { G626Node* next; G626Node* prev; G626City* val; };
struct G626It {
    G626Node* n;
    __forceinline G626It(G626Node* x) : n(x) {}
    __forceinline G626It(const G626It& o) : n(o.n) {}
};
struct G626DealList {
    G626Node* head;
    void clear();
    __forceinline void init()
    {
        head = 0;
        G626Node* x = (G626Node*)G626A2()->alloc(0xc);
        x->next = x;
        x->prev = x;
        head = x;
    }
    __forceinline bool empty() { return head->next == head; }
    __forceinline void destroy()
    {
        clear();
        G626Node* p = head;
        G626A2()->dealloc(p);
    }
};
struct G626CityList {
    G626Node* head;
    void destroy();
    G626It erase(G626It where);
    __forceinline G626It begin() { return G626It(head->next); }
    __forceinline void pop_front() { erase(begin()); }
    __forceinline void init()
    {
        head = 0;
        G626Node* x = (G626Node*)G626A1()->alloc(0xc);
        x->next = x;
        x->prev = x;
        head = x;
    }
    __forceinline bool empty() { return head->next == head; }
};
struct G626Entry { unsigned a; unsigned b; unsigned c; float limit; };
struct G626Holder { };
struct G626HolderSrc { V4 V1 V1 virtual G626Holder* f18(); };
struct G626Game { V16 V16 V4 virtual G626City* f90(); };
extern G626Game* DAT_00b43c94;
extern void* DAT_00b43cec;
extern "C" char FUN_005fd4f0(G626Holder* h, unsigned id, void* out);

__forceinline const double& G626Min(const double& a, const double& b) { return a < b ? a : b; }

struct G626Sim {
    V16 V4
    virtual void GetCities(G626CityList* l, int n);
    V1 V1
    virtual int f5c(unsigned id, G626City* c);
    V4 V1
    virtual void f74(unsigned id, G626City* c, G626DealList* l);
    V4
    virtual void f88(void* p);
    virtual double f8c(unsigned id, double x, G626City* c);
    virtual double f90(unsigned id, G626City* c);
    virtual G626HolderSrc* f94();

    char pad4[8];
    bool m0c;
    char padd[0x13];
    char m20[0x1c];
    bool m3c;
    bool m3d;

    char create_deal(unsigned id, int z, G626City* c, G626DealList* out, bool commit);
    bool ProposeDeals(G626DealList& out, bool commit);
};

#pragma code_seg(".text$006D21A0")
bool G626Sim::ProposeDeals(G626DealList& out, bool commit)
{
    if (m0c)
    {
        f88(DAT_00b43cec);
        out.clear();
        G626City* self = DAT_00b43c94->f90();
        G626Entry t[4] = {
            { 0x4773ffe0, 0x4773ffe1, 1 },
            { 0x4773ffe2, 0x4773ffe3, 2 },
            { 0x4773ffe4, 0x4773ffe5, 3 },
            { 0, 0 },
        };
        G626Holder* h = f94()->f18();
        FUN_005fd4f0(h, 0xea46932c, &t[0].limit);
        FUN_005fd4f0(h, 0x6a469337, &t[1].limit);
        FUN_005fd4f0(h, 0x8a46933d, &t[2].limit);
        float f30 = 1.0f;
        FUN_005fd4f0(h, 0xca469346, &f30);
        f30 = f30 + 1.0f;
        float f34 = 0;
        FUN_005fd4f0(h, 0xea4ae9ef, &f34);
        float f24 = 1.0f;
        FUN_005fd4f0(h, 0xca46931f, &f24);
        G626CityList cities;
        cities.init();
        GetCities(&cities, 0);
        while (!cities.empty())
        {
            G626City* city = cities.head->next->val;
            for (G626Entry* e = t; e->a != 0; )
            {
                G626DealList la;
                la.init();
                G626DealList lb;
                lb.init();
                if (f5c(e->a, city) != 0)
                {
                    f74(e->a, city, &la);
                    if (la.empty())
                    {
                        double funds = self->fc8();
                        double cost = f90(e->a, city);
                        double x = G626Min(e->limit, cost);
                        if (x >= e->limit)
                        {
                            cost = f8c(e->a, x, city);
                            if (f34 < funds && funds > cost && f24 * cost < funds)
                            {
                                create_deal(e->a, 0, city, &out, commit);
                            }
                        }
                    }
                }
                if (f5c(e->b, city) != 0)
                {
                    f74(e->b, city, &lb);
                    if (lb.empty())
                    {
                        double funds = city->fc8();
                        double cost = f90(e->b, city);
                        double x = G626Min(e->limit, cost);
                        if (x >= e->limit)
                        {
                            cost = f8c(e->b, x, city);
                            if (f34 < funds && funds > cost && f24 * cost < funds)
                            {
                                create_deal(e->b, 0, city, &out, commit);
                            }
                        }
                    }
                }
                ++e;
                lb.destroy();
                la.destroy();
            }
            cities.erase(cities.begin());
        }
        if (!out.empty() && commit)
        {
            m3c = true;
            G626CityList c2;
            c2.init();
            GetCities(&c2, 0);
            G626City* o = DAT_00b43c94->f90();
            while (!c2.empty())
            {
                G626City* last = c2.head->prev->val;
                if (last != 0)
                {
                    last->f114(m20);
                    last->f11c();
                }
                G626Node* n = c2.head->prev;
                G626Node* nx = n->next;
                G626Node* pv = n->prev;
                pv->next = nx;
                nx->prev = pv;
                G626City* c_40 = n->val;
                if (c_40 != 0)
                {
                    c_40->Release();
                }
                G626A1()->dealloc(n);
            }
            o->f114(m20);
            o->f11c();
            m3c = false;
            m3d = false;
            c2.destroy();
        }
        cities.destroy();
    }
    return true;
}
#pragma code_seg()



// submitted: wave15-d; model claude-opus-5-5
// improves: 006D21A0
