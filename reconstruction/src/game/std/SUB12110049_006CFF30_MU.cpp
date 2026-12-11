#include <list>
// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4NeighborsSimulator_VT_006CFF30_006CFF30 {        // vtable 00ab1ee0, 39 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int RequestCreateConnection_006CFF30_006CFF30(int, int, int, int);   // +0x14
    virtual int CreateConnection_006CFF30_006CFF30(int, int, int, int);   // +0x18
    virtual int DeleteConnection_006CFF30_006CFF30(int, int, int);   // +0x1c
    virtual int DeleteOccupantConnection_006CFF30_006CFF30(int);   // +0x20
    virtual int DeleteAllConnectionsOfType_006CFF30_006CFF30(int);   // +0x24
    virtual int HasConnection_006CFF30_006CFF30(int, int, int);   // +0x28
    virtual int FindConnection_006CFF30_006CFF30(int, int, int);   // +0x2c
    virtual int FindCityOnOtherSideOfConnection_006CFF30_006CFF30(int, int);   // +0x30
    virtual int FindConnectionOnOtherSide_006CFF30_006CFF30(int);   // +0x34
    virtual int FindConnectionOnOtherSide_14_006CFF30_006CFF30(int, int, int);   // +0x38
    virtual int FindUnvisitedConnection_006CFF30_006CFF30(int, int);   // +0x3c
    virtual int GetAllConnections_006CFF30_006CFF30(int);   // +0x40
    virtual int GetConnectionsOfType_006CFF30_006CFF30(int, int);   // +0x44
    virtual int GetConnectionsOfTypeToCity_006CFF30_006CFF30(int, int, int);   // +0x48
    virtual int GetConnectionsToCity_006CFF30_006CFF30(int, int);   // +0x4c
    virtual int GetAdjacentCities_006CFF30_006CFF30(int, int);   // +0x50
    virtual int GetConnectedCities_006CFF30_006CFF30(int, int);   // +0x54
    virtual int GetAllConnectedCities_006CFF30_006CFF30(int, int);   // +0x58
    virtual int FindConnectionSuitableForDeal_006CFF30_006CFF30(int, int);   // +0x5c
    virtual int ProposeDeal_006CFF30_006CFF30(int, int, int);   // +0x60
    virtual int ProposeDeals_006CFF30_006CFF30(int, int);   // +0x64
    virtual int AddDeal_006CFF30_006CFF30(int);   // +0x68
    virtual int SetUIDisableFlag_006CFF30_006CFF30(int);   // +0x6c
    virtual int FindDealsAll_006CFF30_006CFF30(int);   // +0x70
    virtual int FindDeals_006CFF30_006CFF30(int, int, int);   // +0x74
    virtual int FindDeals_30_006CFF30_006CFF30(int, int);   // +0x78
    virtual int MarkDealsDirty_006CFF30_006CFF30();   // +0x7c
    virtual int GetTotalMonthlyNeighborDealIncome_006CFF30_006CFF30();   // +0x80
    virtual int GetTotalMonthlyNeighborDealExpense_006CFF30_006CFF30();   // +0x84
    virtual int UpdateCommodityStats_006CFF30_006CFF30(int);   // +0x88
    virtual int GetDealCost_006CFF30_006CFF30(int, int, int, int);   // +0x8c
    virtual int GetDealMaxAmount_006CFF30_006CFF30(int, int);   // +0x90
    virtual int GetEngine_006CFF30_006CFF30();   // +0x94
    virtual int slot38_006CFF30_006CFF30(int);   // +0x98
};
struct cISC4NeighborsSimulator_VT_006CFF30_006CFF30 {        // interface of cSC4NeighborsSimulator, 38 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int RequestCreateConnection_006CFF30_006CFF30(int, int, int, int);   // +0x14
    virtual int CreateConnection_006CFF30_006CFF30(int, int, int, int);   // +0x18
    virtual int DeleteConnection_006CFF30_006CFF30(int, int, int);   // +0x1c
    virtual int DeleteOccupantConnection_006CFF30_006CFF30(int);   // +0x20
    virtual int DeleteAllConnectionsOfType_006CFF30_006CFF30(int);   // +0x24
    virtual int HasConnection_006CFF30_006CFF30(int, int, int);   // +0x28
    virtual int FindConnection_006CFF30_006CFF30(int, int, int);   // +0x2c
    virtual int FindCityOnOtherSideOfConnection_006CFF30_006CFF30(int, int);   // +0x30
    virtual int FindConnectionOnOtherSide_006CFF30_006CFF30(int);   // +0x34
    virtual int FindConnectionOnOtherSide_14_006CFF30_006CFF30(int, int, int);   // +0x38
    virtual int FindUnvisitedConnection_006CFF30_006CFF30(int, int);   // +0x3c
    virtual int GetAllConnections_006CFF30_006CFF30(int);   // +0x40
    virtual int GetConnectionsOfType_006CFF30_006CFF30(int, int);   // +0x44
    virtual int GetConnectionsOfTypeToCity_006CFF30_006CFF30(int, int, int);   // +0x48
    virtual int GetConnectionsToCity_006CFF30_006CFF30(int, int);   // +0x4c
    virtual int GetAdjacentCities_006CFF30_006CFF30(int, int);   // +0x50
    virtual int GetConnectedCities_006CFF30_006CFF30(int, int);   // +0x54
    virtual int GetAllConnectedCities_006CFF30_006CFF30(int, int);   // +0x58
    virtual int FindConnectionSuitableForDeal_006CFF30_006CFF30(int, int);   // +0x5c
    virtual int ProposeDeal_006CFF30_006CFF30(int, int, int);   // +0x60
    virtual int ProposeDeals_006CFF30_006CFF30(int, int);   // +0x64
    virtual int AddDeal_006CFF30_006CFF30(int);   // +0x68
    virtual int SetUIDisableFlag_006CFF30_006CFF30(int);   // +0x6c
    virtual int FindDealsAll_006CFF30_006CFF30(int);   // +0x70
    virtual int FindDeals_006CFF30_006CFF30(int, int, int);   // +0x74
    virtual int FindDeals_30_006CFF30_006CFF30(int, int);   // +0x78
    virtual int MarkDealsDirty_006CFF30_006CFF30();   // +0x7c
    virtual int GetTotalMonthlyNeighborDealIncome_006CFF30_006CFF30();   // +0x80
    virtual int GetTotalMonthlyNeighborDealExpense_006CFF30_006CFF30();   // +0x84
    virtual int UpdateCommodityStats_006CFF30_006CFF30(int);   // +0x88
    virtual int GetDealCost_006CFF30_006CFF30(int, int, int, int);   // +0x8c
    virtual int GetDealMaxAmount_006CFF30_006CFF30(int, int);   // +0x90
    virtual int GetEngine_006CFF30_006CFF30();   // +0x94
};
// ---- end generated types ----
//@@block 006CFF30
#define V1_006CFF30_006CFF30(a) virtual void a();
#define V4_006CFF30_006CFF30(a) V1_006CFF30_006CFF30(a##0) V1_006CFF30_006CFF30(a##1) V1_006CFF30_006CFF30(a##2) V1_006CFF30_006CFF30(a##3)
struct Sa_0760_006CFF30_006CFF30 { V4_006CFF30_006CFF30(s) V1_006CFF30_006CFF30(s4) virtual int Create(unsigned c, unsigned i, void *out); };
struct Sb_0760_006CFF30_006CFF30 { V1_006CFF30_006CFF30(a0) V1_006CFF30_006CFF30(a1) V1_006CFF30_006CFF30(a2) virtual void *Alloc(int n); };
struct Hold_0760_006CFF30_006CFF30 { Sb_0760_006CFF30_006CFF30 *p; ~Hold_0760_006CFF30_006CFF30(); };
Sa_0760_006CFF30_006CFF30 *__cdecl GetSrv_0760_006CFF30_006CFF30();
extern Sb_0760_006CFF30_006CFF30 *g_alloc_0760_006CFF30_006CFF30;
struct U_0760_006CFF30_006CFF30 { V1_006CFF30_006CFF30(u0) virtual void AddRef(); virtual void Release(); V1_006CFF30_006CFF30(ua0) V1_006CFF30_006CFF30(ua1) virtual int Id(); };
struct AR_0760_006CFF30_006CFF30 { U_0760_006CFF30_006CFF30 *p; AR_0760_006CFF30_006CFF30(U_0760_006CFF30_006CFF30 *q) : p(q) { p->AddRef(); } AR_0760_006CFF30_006CFF30(const AR_0760_006CFF30_006CFF30 &o) : p(o.p) { p->AddRef(); } ~AR_0760_006CFF30_006CFF30() { p->Release(); } };
template <class T> struct A_0760_006CFF30_006CFF30 {
    typedef T value_type; typedef T *pointer; typedef const T *const_pointer; typedef T &reference; typedef const T &const_reference;
    typedef unsigned size_type; typedef int difference_type;
    template <class U> struct rebind { typedef A_0760_006CFF30_006CFF30<U> other; };
    A_0760_006CFF30_006CFF30() {} A_0760_006CFF30_006CFF30(const A_0760_006CFF30_006CFF30 &) {} template <class U> A_0760_006CFF30_006CFF30(const A_0760_006CFF30_006CFF30<U> &) {} ~A_0760_006CFF30_006CFF30() {}
    T *allocate(size_type n, const void * = 0) {
        if (!g_alloc_0760_006CFF30_006CFF30)
        {
            Hold_0760_006CFF30_006CFF30 hd;
            hd.p = 0;
            Sa_0760_006CFF30_006CFF30 *s = GetSrv_0760_006CFF30_006CFF30();
            if (s)
                s->Create(0x3ae4bea3, 0x3ae4beab, &hd.p);
            g_alloc_0760_006CFF30_006CFF30 = hd.p;
        }
        return (T *)g_alloc_0760_006CFF30_006CFF30->Alloc(n * sizeof(T));
    }
    void deallocate(pointer p, size_type n);
    size_type max_size() const { return 0x3fffffff; }
    void construct(pointer p, const T &v) { new (p) T(v); }
    void destroy(pointer p) { p->~T(); }
};
template <class T, class U> inline bool operator==(const A_0760_006CFF30_006CFF30<T> &, const A_0760_006CFF30_006CFF30<U> &) { return true; }
template <class T, class U> inline bool operator!=(const A_0760_006CFF30_006CFF30<T> &, const A_0760_006CFF30_006CFF30<U> &) { return false; }
typedef std::list<AR_0760_006CFF30_006CFF30, A_0760_006CFF30_006CFF30<AR_0760_006CFF30_006CFF30> > L_0760_006CFF30_006CFF30;
void Clear_0760_006CFF30_006CFF30(L_0760_006CFF30_006CFF30 *l);
struct Nd_0760_006CFF30_006CFF30 { Nd_0760_006CFF30_006CFF30 *next, *prev; U_0760_006CFF30_006CFF30 *val; };
struct T_0760_006CFF30_006CFF30 {
    char pad[0x1c];
    Nd_0760_006CFF30_006CFF30 *list;
    void Collect(int id, L_0760_006CFF30_006CFF30 *out);
};
#pragma code_seg(".text$006CFF30")
void T_0760_006CFF30_006CFF30::Collect(int id, L_0760_006CFF30_006CFF30 *out)
{
    out->clear();
    for (Nd_0760_006CFF30_006CFF30 *n = list->next; n != list; n = n->next)
    {
        U_0760_006CFF30_006CFF30 *u = n->val;
        if (u->Id() == id)
            out->push_back(AR_0760_006CFF30_006CFF30(u));
    }
}
#pragma code_seg()




// submitted: c1-a; model opus
