#include <list>
// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4NeighborsSimulator_VT_006D0100_006D0100 {        // vtable 00ab1ee0, 39 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int RequestCreateConnection_006D0100_006D0100(int, int, int, int);   // +0x14
    virtual int CreateConnection_006D0100_006D0100(int, int, int, int);   // +0x18
    virtual int DeleteConnection_006D0100_006D0100(int, int, int);   // +0x1c
    virtual int DeleteOccupantConnection_006D0100_006D0100(int);   // +0x20
    virtual int DeleteAllConnectionsOfType_006D0100_006D0100(int);   // +0x24
    virtual int HasConnection_006D0100_006D0100(int, int, int);   // +0x28
    virtual int FindConnection_006D0100_006D0100(int, int, int);   // +0x2c
    virtual int FindCityOnOtherSideOfConnection_006D0100_006D0100(int, int);   // +0x30
    virtual int FindConnectionOnOtherSide_006D0100_006D0100(int);   // +0x34
    virtual int FindConnectionOnOtherSide_14_006D0100_006D0100(int, int, int);   // +0x38
    virtual int FindUnvisitedConnection_006D0100_006D0100(int, int);   // +0x3c
    virtual int GetAllConnections_006D0100_006D0100(int);   // +0x40
    virtual int GetConnectionsOfType_006D0100_006D0100(int, int);   // +0x44
    virtual int GetConnectionsOfTypeToCity_006D0100_006D0100(int, int, int);   // +0x48
    virtual int GetConnectionsToCity_006D0100_006D0100(int, int);   // +0x4c
    virtual int GetAdjacentCities_006D0100_006D0100(int, int);   // +0x50
    virtual int GetConnectedCities_006D0100_006D0100(int, int);   // +0x54
    virtual int GetAllConnectedCities_006D0100_006D0100(int, int);   // +0x58
    virtual int FindConnectionSuitableForDeal_006D0100_006D0100(int, int);   // +0x5c
    virtual int ProposeDeal_006D0100_006D0100(int, int, int);   // +0x60
    virtual int ProposeDeals_006D0100_006D0100(int, int);   // +0x64
    virtual int AddDeal_006D0100_006D0100(int);   // +0x68
    virtual int SetUIDisableFlag_006D0100_006D0100(int);   // +0x6c
    virtual int FindDealsAll_006D0100_006D0100(int);   // +0x70
    virtual int FindDeals_006D0100_006D0100(int, int, int);   // +0x74
    virtual int FindDeals_30_006D0100_006D0100(int, int);   // +0x78
    virtual int MarkDealsDirty_006D0100_006D0100();   // +0x7c
    virtual int GetTotalMonthlyNeighborDealIncome_006D0100_006D0100();   // +0x80
    virtual int GetTotalMonthlyNeighborDealExpense_006D0100_006D0100();   // +0x84
    virtual int UpdateCommodityStats_006D0100_006D0100(int);   // +0x88
    virtual int GetDealCost_006D0100_006D0100(int, int, int, int);   // +0x8c
    virtual int GetDealMaxAmount_006D0100_006D0100(int, int);   // +0x90
    virtual int GetEngine_006D0100_006D0100();   // +0x94
    virtual int slot38_006D0100_006D0100(int);   // +0x98
};
struct cISC4NeighborsSimulator_VT_006D0100_006D0100 {        // interface of cSC4NeighborsSimulator, 38 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int RequestCreateConnection_006D0100_006D0100(int, int, int, int);   // +0x14
    virtual int CreateConnection_006D0100_006D0100(int, int, int, int);   // +0x18
    virtual int DeleteConnection_006D0100_006D0100(int, int, int);   // +0x1c
    virtual int DeleteOccupantConnection_006D0100_006D0100(int);   // +0x20
    virtual int DeleteAllConnectionsOfType_006D0100_006D0100(int);   // +0x24
    virtual int HasConnection_006D0100_006D0100(int, int, int);   // +0x28
    virtual int FindConnection_006D0100_006D0100(int, int, int);   // +0x2c
    virtual int FindCityOnOtherSideOfConnection_006D0100_006D0100(int, int);   // +0x30
    virtual int FindConnectionOnOtherSide_006D0100_006D0100(int);   // +0x34
    virtual int FindConnectionOnOtherSide_14_006D0100_006D0100(int, int, int);   // +0x38
    virtual int FindUnvisitedConnection_006D0100_006D0100(int, int);   // +0x3c
    virtual int GetAllConnections_006D0100_006D0100(int);   // +0x40
    virtual int GetConnectionsOfType_006D0100_006D0100(int, int);   // +0x44
    virtual int GetConnectionsOfTypeToCity_006D0100_006D0100(int, int, int);   // +0x48
    virtual int GetConnectionsToCity_006D0100_006D0100(int, int);   // +0x4c
    virtual int GetAdjacentCities_006D0100_006D0100(int, int);   // +0x50
    virtual int GetConnectedCities_006D0100_006D0100(int, int);   // +0x54
    virtual int GetAllConnectedCities_006D0100_006D0100(int, int);   // +0x58
    virtual int FindConnectionSuitableForDeal_006D0100_006D0100(int, int);   // +0x5c
    virtual int ProposeDeal_006D0100_006D0100(int, int, int);   // +0x60
    virtual int ProposeDeals_006D0100_006D0100(int, int);   // +0x64
    virtual int AddDeal_006D0100_006D0100(int);   // +0x68
    virtual int SetUIDisableFlag_006D0100_006D0100(int);   // +0x6c
    virtual int FindDealsAll_006D0100_006D0100(int);   // +0x70
    virtual int FindDeals_006D0100_006D0100(int, int, int);   // +0x74
    virtual int FindDeals_30_006D0100_006D0100(int, int);   // +0x78
    virtual int MarkDealsDirty_006D0100_006D0100();   // +0x7c
    virtual int GetTotalMonthlyNeighborDealIncome_006D0100_006D0100();   // +0x80
    virtual int GetTotalMonthlyNeighborDealExpense_006D0100_006D0100();   // +0x84
    virtual int UpdateCommodityStats_006D0100_006D0100(int);   // +0x88
    virtual int GetDealCost_006D0100_006D0100(int, int, int, int);   // +0x8c
    virtual int GetDealMaxAmount_006D0100_006D0100(int, int);   // +0x90
    virtual int GetEngine_006D0100_006D0100();   // +0x94
};
// ---- end generated types ----
//@@block 006D0100
#define V1_006D0100_006D0100(a) virtual void a();
#define V4_006D0100_006D0100(a) V1_006D0100_006D0100(a##0) V1_006D0100_006D0100(a##1) V1_006D0100_006D0100(a##2) V1_006D0100_006D0100(a##3)
struct Sa_0760_006D0100_006D0100 { V4_006D0100_006D0100(s) V1_006D0100_006D0100(s4) virtual int Create(unsigned c, unsigned i, void *out); };
struct Sb_0760_006D0100_006D0100 { V1_006D0100_006D0100(a0) V1_006D0100_006D0100(a1) V1_006D0100_006D0100(a2) virtual void *Alloc(int n); };
struct Hold_0760_006D0100_006D0100 { Sb_0760_006D0100_006D0100 *p; ~Hold_0760_006D0100_006D0100(); };
Sa_0760_006D0100_006D0100 *__cdecl GetSrv_0760_006D0100_006D0100();
extern Sb_0760_006D0100_006D0100 *g_alloc_0760_006D0100_006D0100;
struct U_0760_006D0100_006D0100 { V1_006D0100_006D0100(u0) virtual void AddRef(); virtual void Release(); V4_006D0100_006D0100(ua) V1_006D0100_006D0100(u7) V1_006D0100_006D0100(u8) virtual int Id(); };
struct AR_0760_006D0100_006D0100 { U_0760_006D0100_006D0100 *p; AR_0760_006D0100_006D0100(U_0760_006D0100_006D0100 *q) : p(q) { p->AddRef(); } AR_0760_006D0100_006D0100(const AR_0760_006D0100_006D0100 &o) : p(o.p) { p->AddRef(); } ~AR_0760_006D0100_006D0100() { p->Release(); } };
template <class T> struct A_0760_006D0100_006D0100 {
    typedef T value_type; typedef T *pointer; typedef const T *const_pointer; typedef T &reference; typedef const T &const_reference;
    typedef unsigned size_type; typedef int difference_type;
    template <class U> struct rebind { typedef A_0760_006D0100_006D0100<U> other; };
    A_0760_006D0100_006D0100() {} A_0760_006D0100_006D0100(const A_0760_006D0100_006D0100 &) {} template <class U> A_0760_006D0100_006D0100(const A_0760_006D0100_006D0100<U> &) {} ~A_0760_006D0100_006D0100() {}
    T *allocate(size_type n, const void * = 0) {
        if (!g_alloc_0760_006D0100_006D0100)
        {
            Hold_0760_006D0100_006D0100 hd;
            hd.p = 0;
            Sa_0760_006D0100_006D0100 *s = GetSrv_0760_006D0100_006D0100();
            if (s)
                s->Create(0x3ae4bea3, 0x3ae4beab, &hd.p);
            g_alloc_0760_006D0100_006D0100 = hd.p;
        }
        return (T *)g_alloc_0760_006D0100_006D0100->Alloc(n * sizeof(T));
    }
    void deallocate(pointer p, size_type n);
    size_type max_size() const { return 0x3fffffff; }
    void construct(pointer p, const T &v) { new (p) T(v); }
    void destroy(pointer p) { p->~T(); }
};
template <class T, class U> inline bool operator==(const A_0760_006D0100_006D0100<T> &, const A_0760_006D0100_006D0100<U> &) { return true; }
template <class T, class U> inline bool operator!=(const A_0760_006D0100_006D0100<T> &, const A_0760_006D0100_006D0100<U> &) { return false; }
typedef std::list<AR_0760_006D0100_006D0100, A_0760_006D0100_006D0100<AR_0760_006D0100_006D0100> > L_0760_006D0100_006D0100;
void Clear_0760_006D0100_006D0100(L_0760_006D0100_006D0100 *l);
struct Nd_0760_006D0100_006D0100 { Nd_0760_006D0100_006D0100 *next, *prev; U_0760_006D0100_006D0100 *val; };
struct T_0760_006D0100_006D0100 {
    char pad[0x1c];
    Nd_0760_006D0100_006D0100 *list;
    void Collect(int id, L_0760_006D0100_006D0100 *out);
};
#pragma code_seg(".text$006D0100")
void T_0760_006D0100_006D0100::Collect(int id, L_0760_006D0100_006D0100 *out)
{
    out->clear();
    for (Nd_0760_006D0100_006D0100 *n = list->next; n != list; n = n->next)
    {
        U_0760_006D0100_006D0100 *u = n->val;
        if (u->Id() == id)
            out->push_back(AR_0760_006D0100_006D0100(u));
    }
}
#pragma code_seg()




// submitted: c1-a; model opus
