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
//@@block 006D0100
#define V1(a) virtual void a();
#define V4(a) V1(a##0) V1(a##1) V1(a##2) V1(a##3)
struct Sa_0100 { V4(s) V1(s4) virtual int Create(unsigned c, unsigned i, void *out); };
struct Sb_0100 { V1(a0) V1(a1) V1(a2) virtual void *Alloc(int n); };
struct Hold_0100 { Sb_0100 *p; ~Hold_0100(); };
Sa_0100 *__cdecl GetSrv_0100();
extern Sb_0100 *g_alloc_0100;
struct U_0100 { V1(u0) virtual void AddRef(); virtual void Release(); V4(ua) V1(u7) V1(u8) virtual int Id(); };
struct Nd_0100 { Nd_0100 *next, *prev; U_0100 *val; };
struct L_0100 { Nd_0100 *h; void clear(); };
struct T_0100 {
    char pad[0x1c];
    Nd_0100 *list;
    void Collect(int id, L_0100 *out);
};
#pragma code_seg(".text$006D0100")
void T_0100::Collect(int id, L_0100 *out)
{
    out->clear();
    for (Nd_0100 *n = list->next; n != list; n = n->next)
    {
        U_0100 *u = n->val;
        if (u->Id() == id)
        {
            u->AddRef();
            Nd_0100 *pos = out->h;
            if (!g_alloc_0100)
            {
                Hold_0100 hd;
                hd.p = 0;
                Sa_0100 *s = GetSrv_0100();
                if (s)
                    s->Create(0x3ae4bea3, 0x3ae4beab, &hd.p);
                g_alloc_0100 = hd.p;
            }
            Nd_0100 *nn = (Nd_0100 *)g_alloc_0100->Alloc(0xc);
            if (&nn->val)
            {
                nn->val = u;
                u->AddRef();
            }
            Nd_0100 *pr = pos->prev;
            nn->next = pos;
            nn->prev = pr;
            pr->next = nn;
            pos->prev = nn;
            u->Release();
        }
    }
}
#pragma code_seg()




