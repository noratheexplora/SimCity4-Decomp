//@@block 006D01E0
#include <list>
#include <set>
#include <stddef.h>
#include <new>
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct Unk_006D01E0 { V1 virtual void AddRef(); virtual void Release(); };
struct City_006D01E0 : Unk_006D01E0 { V16 V16 V4 V4 virtual bool IsEstablished(); };
struct Grid_006D01E0 { V4 V4 V1 V1 V1 virtual City_006D01E0** At(int, int); };
struct Info_006D01E0 { V4 V1 virtual void GetPos(int*, int*); V1 virtual void GetSize(int*, int*); };
struct Mgr_006D01E0 { V16 V16 V1 V1 V1 virtual Grid_006D01E0* GetGrid(); virtual Info_006D01E0* GetInfo(); };
extern Mgr_006D01E0* DAT_00b43c94;
struct Sa_006D01E0 { V4 V1 virtual int Create(unsigned clsid, unsigned iid, void *out); };
struct Sb_006D01E0 { V1 V1 V1 virtual void *Alloc(int n); virtual void Free(void *p); };
struct Hold_006D01E0 { Sb_006D01E0 *p; ~Hold_006D01E0(); };
Sa_006D01E0 *__cdecl GetSrv_8793EC_006D01E0();
extern Sb_006D01E0 *DAT_00b207e0;
template <class T> class A_006D01E0
{
public:
	typedef T value_type; typedef T *pointer; typedef const T *const_pointer;
	typedef T &reference; typedef const T &const_reference;
	typedef size_t size_type; typedef ptrdiff_t difference_type;
	template <class U> struct rebind { typedef A_006D01E0<U> other; };
	A_006D01E0() {}
	A_006D01E0(const A_006D01E0 &) {}
	template <class U> A_006D01E0(const A_006D01E0<U> &) {}
	pointer address(reference x) const { return &x; }
	const_pointer address(const_reference x) const { return &x; }
	static void Init() {
		if (DAT_00b207e0 == 0) {
			Hold_006D01E0 loc;
			loc.p = DAT_00b207e0;
			Sa_006D01E0 *s = GetSrv_8793EC_006D01E0();
			if (s != 0)
				s->Create(0x3ae4bea3, 0x3ae4beab, &loc);
			DAT_00b207e0 = loc.p;
		}
	}
	T *allocate(size_type n, const void * = 0) {
		Init();
		return (T *)DAT_00b207e0->Alloc(n * sizeof(T));
	}
	void deallocate(T *p, size_type) { Init(); DAT_00b207e0->Free(p); }
	size_type max_size() const { return 0x0fffffff; }
	void construct(T *p, const T &v) { new (p) T(v); }
	void destroy(T *p) { p->~T(); }
};
template <class T, class U> inline bool operator==(const A_006D01E0<T> &, const A_006D01E0<U> &) { return true; }
template <class T, class U> inline bool operator!=(const A_006D01E0<T> &, const A_006D01E0<U> &) { return false; }
struct Ref_006D01E0 {
    City_006D01E0* p;
    Ref_006D01E0(City_006D01E0* c) : p(c) { if (p) p->AddRef(); }
    Ref_006D01E0(const Ref_006D01E0& o) : p(o.p) { if (p) p->AddRef(); }
    ~Ref_006D01E0() { if (p) p->Release(); }
};
typedef std::list<Ref_006D01E0, A_006D01E0<Ref_006D01E0> > CList_006D01E0;
typedef std::set<Unk_006D01E0*> CSet_006D01E0;
#pragma code_seg(".text$006D01E0")
void __stdcall GetNeighborCities(CList_006D01E0& out, bool all)
{
    out.clear();
    CSet_006D01E0 cities;
    Grid_006D01E0* grid = DAT_00b43c94->GetGrid();
    Info_006D01E0* info = DAT_00b43c94->GetInfo();
    int x, z, w, h;
    info->GetPos(&x, &z);
    info->GetSize(&w, &h);
    int i;
    for (i = 0; i < w; i++)
    {
        int cx = x + i;
        City_006D01E0** c = grid->At(cx, z - 1);
        if (c && *c && (all || (*c)->IsEstablished()))
            cities.insert(*c);
        c = grid->At(cx, z + h);
        if (c && *c && (all || (*c)->IsEstablished()))
            cities.insert(*c);
    }
    for (i = 0; i < h; i++)
    {
        int cz = z + i;
        City_006D01E0** c = grid->At(x - 1, cz);
        if (c && *c && (all || (*c)->IsEstablished()))
            cities.insert(*c);
        c = grid->At(x + w, cz);
        if (c && *c && (all || (*c)->IsEstablished()))
            cities.insert(*c);
    }
    for (CSet_006D01E0::iterator it = cities.begin(); it != cities.end(); ++it)
        out.push_back(Ref_006D01E0((City_006D01E0*)*it));
}
#pragma code_seg()
// submitted: wave25-a; model claude-opus-5-5
// fixes-bug: best draft (volatile) does not reset i to 0 before the second (vertical) loop (orig xor ebx,ebx at 0x6D031A) and its set-iterator successor loop never advances (while (c!=0) nx=c;). Rewritten with real std::set + std::list with the GZ allocator
// improves: 006D01E0
