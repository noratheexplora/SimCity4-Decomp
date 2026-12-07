#include <list>
#include <stddef.h>
#include <new>
struct Srv_00421AB0_00421AB0 { virtual void s0_00421AB0(); virtual void s1(); virtual void s2(); virtual void s3_00421AB0(); virtual void s4_00421AB0();
    virtual int Create(unsigned clsid, unsigned iid, void *out); };
struct Mem_00421AB0_00421AB0 { virtual void m0_00421AB0(); virtual void m1_00421AB0(); virtual void m2_00421AB0(); virtual void *Alloc(int n); virtual void Free(void *p); };
struct Hold_00421AB0_00421AB0 { Mem_00421AB0_00421AB0 *p; ~Hold_00421AB0_00421AB0(); };
Srv_00421AB0_00421AB0 *__cdecl RZGetFramework_00421AB0_00421AB0();
extern Mem_00421AB0_00421AB0 *DAT_00b20d58_00421AB0_00421AB0;
extern Mem_00421AB0_00421AB0 *DAT_00b207dc_00421AB0_00421AB0;
template <class T, Mem_00421AB0_00421AB0 **G> class A_00421AB0_00421AB0
{
public:
	typedef T value_type; typedef T *pointer; typedef const T *const_pointer;
	typedef T &reference; typedef const T &const_reference;
	typedef size_t size_type; typedef ptrdiff_t difference_type;
	template <class U> struct rebind { typedef A_00421AB0_00421AB0<U, G> other; };
	A_00421AB0_00421AB0() {}
	A_00421AB0_00421AB0(const A_00421AB0_00421AB0 &) {}
	template <class U> A_00421AB0_00421AB0(const A_00421AB0_00421AB0<U, G> &) {}
	pointer address(reference x) const { return &x; }
	const_pointer address(const_reference x) const { return &x; }
	static Mem_00421AB0_00421AB0 *Get() {
		if (*G == 0) {
			Hold_00421AB0_00421AB0 loc;
			loc.p = *G;
			Srv_00421AB0_00421AB0 *s = RZGetFramework_00421AB0_00421AB0();
			if (s != 0)
				s->Create(0x3ae4bea3, 0x3ae4beab, &loc);
			*G = loc.p;
		}
		return *G;
	}
	T *allocate(size_type n, const void * = 0) { return (T *)Get()->Alloc(n * sizeof(T)); }
	void deallocate(T *p, size_type) { Get()->Free(p); }
	size_type max_size() const { return 0x0fffffff; }
	void construct(T *p, const T &v) { new (p) T(v); }
	void destroy(T *p) { p->~T(); }
};
template <class T, class U, Mem_00421AB0_00421AB0 **G> inline bool operator==(const A_00421AB0_00421AB0<T, G> &, const A_00421AB0_00421AB0<U, G> &) { return true; }
template <class T, class U, Mem_00421AB0_00421AB0 **G> inline bool operator!=(const A_00421AB0_00421AB0<T, G> &, const A_00421AB0_00421AB0<U, G> &) { return false; }
struct Deal_00421AB0_00421AB0 { virtual void d0_00421AB0(); virtual void AddRef(); virtual void Release(); virtual void d3_00421AB0(); virtual void d4_00421AB0();
    virtual void d5_00421AB0(); virtual void d6_00421AB0(); virtual void d7_00421AB0(); virtual unsigned DealId(); };
struct Conn_00421AB0_00421AB0 { virtual void c0_00421AB0(); virtual void AddRef(); virtual void Release(); virtual void c3_00421AB0(); virtual void c4_00421AB0();
    virtual int Kind(); };
template <class T> struct AR_00421AB0_00421AB0 {
    T *p;
    AR_00421AB0_00421AB0(T *q) : p(q) { if (p) p->AddRef(); }
    AR_00421AB0_00421AB0(const AR_00421AB0_00421AB0 &o) : p(o.p) { if (p) p->AddRef(); }
    ~AR_00421AB0_00421AB0() { if (p) p->Release(); }
    T *operator->() const { return p; }
};
typedef std::list<AR_00421AB0_00421AB0<Deal_00421AB0_00421AB0>, A_00421AB0_00421AB0<AR_00421AB0_00421AB0<Deal_00421AB0_00421AB0>, &DAT_00b20d58_00421AB0_00421AB0> > DealList_00421AB0_00421AB0;
typedef std::list<AR_00421AB0_00421AB0<Conn_00421AB0_00421AB0>, A_00421AB0_00421AB0<AR_00421AB0_00421AB0<Conn_00421AB0_00421AB0>, &DAT_00b207dc_00421AB0_00421AB0> > ConnList_00421AB0_00421AB0;
struct DL_00421AB0_00421AB0 : DealList_00421AB0_00421AB0 { void Clear_00421660(); };
struct Vars_00421AB0_00421AB0 { virtual void v0_00421AB0(); virtual void v1_00421AB0(); virtual void v2_00421AB0(); virtual void v3(); virtual void v4(); virtual void v5_00421AB0();
    virtual void v6_00421AB0(); virtual void v7_00421AB0(); virtual void v8_00421AB0(); virtual void v9_00421AB0(); virtual void v10_00421AB0(); virtual void v11_00421AB0(); virtual void v12_00421AB0();
    virtual void Set(const char *, double); };
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct Nb_00421AB0_00421AB0 { V16 virtual void GetConnections(ConnList_00421AB0_00421AB0 *); V1 V1 V1 V4 V1 virtual void GetAllDeals(DealList_00421AB0_00421AB0 *, int);
    V4 virtual void GetDeals(unsigned, DealList_00421AB0_00421AB0 *); };
struct Glob_00421AB0_00421AB0 { V16 V16 V1 V1 V1 virtual void Update(); };
extern Vars_00421AB0_00421AB0 *DAT_00b207c0_00421AB0_00421AB0;
extern Nb_00421AB0_00421AB0 *DAT_00b43d8c_00421AB0_00421AB0;
extern Glob_00421AB0_00421AB0 *DAT_00b43c94_00421AB0_00421AB0;
struct Adv2_00421AB0 {
  char pad[0xbc];
  unsigned flags;
  void update_neighbor_deal_variables();
};
#pragma code_seg(".text$00421AB0")

void Adv2_00421AB0::update_neighbor_deal_variables()
{
    Vars_00421AB0_00421AB0 *vars = DAT_00b207c0_00421AB0_00421AB0;
    Nb_00421AB0_00421AB0 *nb = DAT_00b43d8c_00421AB0_00421AB0;
    DAT_00b43c94_00421AB0_00421AB0->Update();
    DL_00421AB0_00421AB0 deals;
    deals.Clear_00421660();
    nb->GetDeals(0x4773ffe2, &deals);
    vars->Set("g_nd_count_buy_water", (double)deals.size());
    deals.Clear_00421660();
    nb->GetDeals(0x4773ffe3, &deals);
    vars->Set("g_nd_count_sell_water", (double)deals.size());
    deals.Clear_00421660();
    nb->GetDeals(0x4773ffe0, &deals);
    vars->Set("g_nd_count_buy_power", (double)deals.size());
    deals.Clear_00421660();
    nb->GetDeals(0x4773ffe1, &deals);
    vars->Set("g_nd_count_sell_power", (double)deals.size());
    deals.Clear_00421660();
    nb->GetDeals(0x4773ffe4, &deals);
    vars->Set("g_nd_count_export_garbage", (double)deals.size());
    deals.Clear_00421660();
    nb->GetDeals(0x4773ffe5, &deals);
    vars->Set("g_nd_count_import_garbage", (double)deals.size());

    ConnList_00421AB0_00421AB0 conns;
    nb->GetConnections(&conns);
    unsigned have = 0;
    while (!conns.empty() && have != 7) {
        switch (conns.back()->Kind()) {
        case 1:
        case 2:
            have |= 4;
            break;
        case 5:
            have |= 1;
            break;
        case 4:
            have |= 2;
            break;
        }
        conns.pop_back();
    }
    vars->Set("g_nd_connection_present_water", (have & 1) ? 1 : 0);
    vars->Set("g_nd_connection_present_power", (have & 2) ? 1 : 0);
    vars->Set("g_nd_connection_present_garbage", (have & 4) ? 1 : 0);

    unsigned sell = 0;
    unsigned buy = 0;
    deals.Clear_00421660();
    nb->GetAllDeals(&deals, 0);
    while (!deals.empty() && buy != 7 && sell != 7) {
        switch (deals.back()->DealId()) {
        case 0x4773ffe0: buy |= 2; break;
        case 0x4773ffe1: sell |= 2; break;
        case 0x4773ffe2: buy |= 1; break;
        case 0x4773ffe3: sell |= 1; break;
        case 0x4773ffe4: buy |= 4; break;
        case 0x4773ffe5: sell |= 4; break;
        }
        deals.pop_back();
    }
    deals.Clear_00421660();
    vars->Set("g_nd_can_buy_water", (buy & 1) ? 1 : 0);
    vars->Set("g_nd_can_buy_power", (buy & 2) ? 1 : 0);
    vars->Set("g_nd_can_export_garbage", (buy & 4) ? 1 : 0);
    vars->Set("g_nd_can_sell_water", (sell & 1) ? 1 : 0);
    vars->Set("g_nd_can_sell_power", (sell & 2) ? 1 : 0);
    vars->Set("g_nd_can_import_garbage", (sell & 4) ? 1 : 0);
    flags &= ~4u;
}
#pragma code_seg()
// submitted: wave18-d; model claude-opus-5-5
