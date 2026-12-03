#include <list>
// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4NeighborsSimulator_VT_006D0760 {        // vtable 00ab1ee0, 39 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int RequestCreateConnection_006D0760(int, int, int, int);   // +0x14
    virtual int CreateConnection_006D0760(int, int, int, int);   // +0x18
    virtual int DeleteConnection_006D0760(int, int, int);   // +0x1c
    virtual int DeleteOccupantConnection_006D0760(int);   // +0x20
    virtual int DeleteAllConnectionsOfType_006D0760(int);   // +0x24
    virtual int HasConnection_006D0760(int, int, int);   // +0x28
    virtual int FindConnection_006D0760(int, int, int);   // +0x2c
    virtual int FindCityOnOtherSideOfConnection_006D0760(int, int);   // +0x30
    virtual int FindConnectionOnOtherSide_006D0760(int);   // +0x34
    virtual int FindConnectionOnOtherSide_14_006D0760(int, int, int);   // +0x38
    virtual int FindUnvisitedConnection_006D0760(int, int);   // +0x3c
    virtual int GetAllConnections_006D0760(int);   // +0x40
    virtual int GetConnectionsOfType_006D0760(int, int);   // +0x44
    virtual int GetConnectionsOfTypeToCity_006D0760(int, int, int);   // +0x48
    virtual int GetConnectionsToCity_006D0760(int, int);   // +0x4c
    virtual int GetAdjacentCities_006D0760(int, int);   // +0x50
    virtual int GetConnectedCities_006D0760(int, int);   // +0x54
    virtual int GetAllConnectedCities_006D0760(int, int);   // +0x58
    virtual int FindConnectionSuitableForDeal_006D0760(int, int);   // +0x5c
    virtual int ProposeDeal_006D0760(int, int, int);   // +0x60
    virtual int ProposeDeals_006D0760(int, int);   // +0x64
    virtual int AddDeal_006D0760(int);   // +0x68
    virtual int SetUIDisableFlag_006D0760(int);   // +0x6c
    virtual int FindDealsAll_006D0760(int);   // +0x70
    virtual int FindDeals_006D0760(int, int, int);   // +0x74
    virtual int FindDeals_30_006D0760(int, int);   // +0x78
    virtual int MarkDealsDirty_006D0760();   // +0x7c
    virtual int GetTotalMonthlyNeighborDealIncome_006D0760();   // +0x80
    virtual int GetTotalMonthlyNeighborDealExpense_006D0760();   // +0x84
    virtual int UpdateCommodityStats_006D0760(int);   // +0x88
    virtual int GetDealCost_006D0760(int, int, int, int);   // +0x8c
    virtual int GetDealMaxAmount_006D0760(int, int);   // +0x90
    virtual int GetEngine_006D0760();   // +0x94
    virtual int slot38_006D0760(int);   // +0x98
};
struct cISC4NeighborsSimulator_VT_006D0760 {        // interface of cSC4NeighborsSimulator, 38 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int RequestCreateConnection_006D0760(int, int, int, int);   // +0x14
    virtual int CreateConnection_006D0760(int, int, int, int);   // +0x18
    virtual int DeleteConnection_006D0760(int, int, int);   // +0x1c
    virtual int DeleteOccupantConnection_006D0760(int);   // +0x20
    virtual int DeleteAllConnectionsOfType_006D0760(int);   // +0x24
    virtual int HasConnection_006D0760(int, int, int);   // +0x28
    virtual int FindConnection_006D0760(int, int, int);   // +0x2c
    virtual int FindCityOnOtherSideOfConnection_006D0760(int, int);   // +0x30
    virtual int FindConnectionOnOtherSide_006D0760(int);   // +0x34
    virtual int FindConnectionOnOtherSide_14_006D0760(int, int, int);   // +0x38
    virtual int FindUnvisitedConnection_006D0760(int, int);   // +0x3c
    virtual int GetAllConnections_006D0760(int);   // +0x40
    virtual int GetConnectionsOfType_006D0760(int, int);   // +0x44
    virtual int GetConnectionsOfTypeToCity_006D0760(int, int, int);   // +0x48
    virtual int GetConnectionsToCity_006D0760(int, int);   // +0x4c
    virtual int GetAdjacentCities_006D0760(int, int);   // +0x50
    virtual int GetConnectedCities_006D0760(int, int);   // +0x54
    virtual int GetAllConnectedCities_006D0760(int, int);   // +0x58
    virtual int FindConnectionSuitableForDeal_006D0760(int, int);   // +0x5c
    virtual int ProposeDeal_006D0760(int, int, int);   // +0x60
    virtual int ProposeDeals_006D0760(int, int);   // +0x64
    virtual int AddDeal_006D0760(int);   // +0x68
    virtual int SetUIDisableFlag_006D0760(int);   // +0x6c
    virtual int FindDealsAll_006D0760(int);   // +0x70
    virtual int FindDeals_006D0760(int, int, int);   // +0x74
    virtual int FindDeals_30_006D0760(int, int);   // +0x78
    virtual int MarkDealsDirty_006D0760();   // +0x7c
    virtual int GetTotalMonthlyNeighborDealIncome_006D0760();   // +0x80
    virtual int GetTotalMonthlyNeighborDealExpense_006D0760();   // +0x84
    virtual int UpdateCommodityStats_006D0760(int);   // +0x88
    virtual int GetDealCost_006D0760(int, int, int, int);   // +0x8c
    virtual int GetDealMaxAmount_006D0760(int, int);   // +0x90
    virtual int GetEngine_006D0760();   // +0x94
};
// ---- end generated types ----
//@@block 006D0760
#define V1_006D0760(a) virtual void a();
#define V4_006D0760(a) V1_006D0760(a##0) V1_006D0760(a##1) V1_006D0760(a##2) V1_006D0760(a##3)
struct Sa_0760_006D0760 { V4_006D0760(s) V1_006D0760(s4) virtual int Create(unsigned c, unsigned i, void *out); };
struct Sb_0760_006D0760 { V1_006D0760(a0) V1_006D0760(a1) V1_006D0760(a2) virtual void *Alloc(int n); };
struct Hold_0760_006D0760 { Sb_0760_006D0760 *p; ~Hold_0760_006D0760(); };
Sa_0760_006D0760 *__cdecl GetSrv_0760_006D0760();
extern Sb_0760_006D0760 *g_alloc_0760_006D0760;
struct U_0760_006D0760 { V1_006D0760(u0) virtual void AddRef(); virtual void Release(); V4_006D0760(ua) V1_006D0760(u7) virtual int Id(); };
struct AR_0760_006D0760 { U_0760_006D0760 *p; AR_0760_006D0760(U_0760_006D0760 *q) : p(q) { p->AddRef(); } AR_0760_006D0760(const AR_0760_006D0760 &o) : p(o.p) { p->AddRef(); } ~AR_0760_006D0760() { p->Release(); } };
template <class T> struct A_0760_006D0760 {
    typedef T value_type; typedef T *pointer; typedef const T *const_pointer; typedef T &reference; typedef const T &const_reference;
    typedef unsigned size_type; typedef int difference_type;
    template <class U> struct rebind { typedef A_0760_006D0760<U> other; };
    A_0760_006D0760() {} A_0760_006D0760(const A_0760_006D0760 &) {} template <class U> A_0760_006D0760(const A_0760_006D0760<U> &) {} ~A_0760_006D0760() {}
    T *allocate(size_type n, const void * = 0) {
        if (!g_alloc_0760_006D0760)
        {
            Hold_0760_006D0760 hd;
            hd.p = 0;
            Sa_0760_006D0760 *s = GetSrv_0760_006D0760();
            if (s)
                s->Create(0x3ae4bea3, 0x3ae4beab, &hd.p);
            g_alloc_0760_006D0760 = hd.p;
        }
        return (T *)g_alloc_0760_006D0760->Alloc(n * sizeof(T));
    }
    void deallocate(pointer p, size_type n);
    size_type max_size() const { return 0x3fffffff; }
    void construct(pointer p, const T &v) { new (p) T(v); }
    void destroy(pointer p) { p->~T(); }
};
template <class T, class U> inline bool operator==(const A_0760_006D0760<T> &, const A_0760_006D0760<U> &) { return true; }
template <class T, class U> inline bool operator!=(const A_0760_006D0760<T> &, const A_0760_006D0760<U> &) { return false; }
typedef std::list<AR_0760_006D0760, A_0760_006D0760<AR_0760_006D0760> > L_0760_006D0760;
void Clear_0760_006D0760(L_0760_006D0760 *l);
struct Nd_0760_006D0760 { Nd_0760_006D0760 *next, *prev; U_0760_006D0760 *val; };
struct T_0760_006D0760 {
    char pad[0x20];
    Nd_0760_006D0760 *list;
    void Collect(int id, L_0760_006D0760 *out);
};
#pragma code_seg(".text$006D0760")
void T_0760_006D0760::Collect(int id, L_0760_006D0760 *out)
{
    out->clear();
    for (Nd_0760_006D0760 *n = list->next; n != list; n = n->next)
    {
        U_0760_006D0760 *u = n->val;
        if (u->Id() == id)
            out->push_back(AR_0760_006D0760(u));
    }
}
#pragma code_seg()




