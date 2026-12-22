#include <list>
#include <set>
#include <stddef.h>
#include <new>
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct cIGZUnknown { V1 virtual void AddRef(); virtual void Release(); };
struct City_006D01E0 : cIGZUnknown { V16 V16 V4 V4 virtual bool IsEstablished(); };
struct Grid_006D01E0 { V4 V4 V1 V1 V1 virtual City_006D01E0** At(int, int); };
struct Info { V4 V1 virtual void GetPos(int*, int*); V1 virtual void GetSize(int*, int*); };
struct Mgr_006D01E0 { V16 V16 V1 V1 V1 virtual Grid_006D01E0* GetGrid(); virtual Info* GetInfo(); };
extern Mgr_006D01E0* DAT_00b43c94_006D01E0;
struct Sa_006D01E0 { V4 V1 virtual int Create(unsigned clsid, unsigned iid, void *out); };
struct Sb_006D01E0 { V1 V1 V1 virtual void *Alloc(int n); virtual void Free(void *p); };
struct Hold_006D01E0 { Sb_006D01E0 *p; ~Hold_006D01E0(); };
Sa_006D01E0 *__cdecl RZGetFramework();
extern Sb_006D01E0 *DAT_00b207e0_006D01E0;
template <class T> class NeighborAlloc_006D01E0
{
public:
	typedef T value_type; typedef T *pointer; typedef const T *const_pointer;
	typedef T &reference; typedef const T &const_reference;
	typedef size_t size_type; typedef ptrdiff_t difference_type;
	template <class U> struct rebind { typedef NeighborAlloc_006D01E0<U> other; };
	NeighborAlloc_006D01E0() {}
	NeighborAlloc_006D01E0(const NeighborAlloc_006D01E0 &) {}
	template <class U> NeighborAlloc_006D01E0(const NeighborAlloc_006D01E0<U> &) {}
	pointer address(reference x) const { return &x; }
	const_pointer address(const_reference x) const { return &x; }
	static void Init() {
		if (DAT_00b207e0_006D01E0 == 0) {
			Hold_006D01E0 loc;
			loc.p = DAT_00b207e0_006D01E0;
			Sa_006D01E0 *s = RZGetFramework();
			if (s != 0)
				s->Create(0x3ae4bea3, 0x3ae4beab, &loc);
			DAT_00b207e0_006D01E0 = loc.p;
		}
	}
	T *allocate(size_type n, const void * = 0) {
		Init();
		return (T *)DAT_00b207e0_006D01E0->Alloc(n * sizeof(T));
	}
	void deallocate(T *p, size_type) { Init(); DAT_00b207e0_006D01E0->Free(p); }
	size_type max_size() const { return 0x0fffffff; }
	void construct(T *p, const T &v) { new (p) T(v); }
	void destroy(T *p) { p->~T(); }
};
template <class T, class U> inline bool operator==(const NeighborAlloc_006D01E0<T> &, const NeighborAlloc_006D01E0<U> &) { return true; }
template <class T, class U> inline bool operator!=(const NeighborAlloc_006D01E0<T> &, const NeighborAlloc_006D01E0<U> &) { return false; }
struct Ref_006D01E0 {
    City_006D01E0* p;
    Ref_006D01E0(City_006D01E0* c) : p(c) { if (p) p->AddRef(); }
    Ref_006D01E0(const Ref_006D01E0& o) : p(o.p) { if (p) p->AddRef(); }
    ~Ref_006D01E0() { if (p) p->Release(); }
};
typedef std::list<Ref_006D01E0, NeighborAlloc_006D01E0<Ref_006D01E0> > CList_006D01E0;
typedef std::set<cIGZUnknown*> CSet_006D01E0;
__forceinline void AddCity_006D01E0(CSet_006D01E0& cities, Grid_006D01E0* grid, int x, int z, bool all)
{
    City_006D01E0** c = grid->At(x, z);
    if (c && *c && (all || (*c)->IsEstablished()))
        cities.insert(*c);
}
#pragma code_seg(".text$006D01E0")
void __stdcall GetNeighborCities_006D01E0(CList_006D01E0& out, bool all)
{
    out.clear();
    CSet_006D01E0 cities;
    Grid_006D01E0* grid = DAT_00b43c94_006D01E0->GetGrid();
    Info* info = DAT_00b43c94_006D01E0->GetInfo();
    int x, z, w, h;
    info->GetPos(&x, &z);
    info->GetSize(&w, &h);
    int i;
    for (i = 0; i < w; i++)
    {
        int cx = x + i;
        AddCity_006D01E0(cities, grid, cx, z - 1, all);
        AddCity_006D01E0(cities, grid, cx, z + h, all);
    }
    for (i = 0; i < h; i++)
    {
        int cz = z + i;
        AddCity_006D01E0(cities, grid, x - 1, cz, all);
        AddCity_006D01E0(cities, grid, x + w, cz, all);
    }
    for (CSet_006D01E0::iterator it = cities.begin(); it != cities.end(); ++it)
        out.push_back(Ref_006D01E0((City_006D01E0*)*it));
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
