//@@block 004A9580
#include <list>
#include <vector>
#include <stddef.h>
#include <new>
typedef unsigned int u32_004A9580;
struct Sa9580_004A9580 { virtual void s0_004A9580(); virtual void s1(); virtual void s2(); virtual void s3_004A9580(); virtual void s4_004A9580();
	virtual int Create(u32_004A9580 clsid, u32_004A9580 iid, void *out); };
struct Sb9580_004A9580 { virtual void s0_004A9580(); virtual void s1(); virtual void s2(); virtual void *Alloc(int n); virtual void Free(void *p); };
struct Hold9580_004A9580 { Sb9580_004A9580 *p; ~Hold9580_004A9580(); };   // 0x00411870
Sa9580_004A9580 *__cdecl GetSrv_8793EC_9580_004A9580();
extern Sb9580_004A9580 *g_alloc9580_004A9580;   // 0x00B207DC
template <class T> class GZA9580_004A9580
{
public:
	typedef T value_type; typedef T *pointer; typedef const T *const_pointer;
	typedef T &reference; typedef const T &const_reference;
	typedef size_t size_type; typedef ptrdiff_t difference_type;
	template <class U> struct rebind { typedef GZA9580_004A9580<U> other; };
	GZA9580_004A9580() {}
	GZA9580_004A9580(const GZA9580_004A9580 &) {}
	template <class U> GZA9580_004A9580(const GZA9580_004A9580<U> &) {}
	pointer address(reference x) const { return &x; }
	const_pointer address(const_reference x) const { return &x; }
	static void Init() {
		if (g_alloc9580_004A9580 == 0) {
			Hold9580_004A9580 loc;
			loc.p = g_alloc9580_004A9580;
			Sa9580_004A9580 *s = GetSrv_8793EC_9580_004A9580();
			if (s != 0)
				s->Create(0x3ae4bea3, 0x3ae4beab, &loc);
			g_alloc9580_004A9580 = loc.p;
		}
	}
	T *allocate(size_type n, const void * = 0) {
		Init();
		return (T *)g_alloc9580_004A9580->Alloc(n * sizeof(T));
	}
	void deallocate(T *p, size_type) { Init(); g_alloc9580_004A9580->Free(p); }
	size_type max_size() const { return 0x0fffffff; }
	void construct(T *p, const T &v) { new (p) T(v); }
	void destroy(T *p) { p->~T(); }
};
template <class T, class U> inline bool operator==(const GZA9580_004A9580<T> &, const GZA9580_004A9580<U> &) { return true; }
template <class T, class U> inline bool operator!=(const GZA9580_004A9580<T> &, const GZA9580_004A9580<U> &) { return false; }

struct Item9580_004A9580 { virtual void s0_004A9580(); virtual void s1(); virtual void s2(); virtual void s3_004A9580(); virtual void s4_004A9580();
	virtual u32_004A9580 GetID(); virtual void GetPos(int *x, int *z); };
struct Occ9580_004A9580
{
	virtual void v00_004A9580(); virtual void v01_004A9580(); virtual void v02_004A9580(); virtual void v03_004A9580(); virtual void v04_004A9580(); virtual void v05_004A9580(); virtual void v06_004A9580(); virtual void v07_004A9580();
	virtual void v08_004A9580(); virtual void v09_004A9580(); virtual void v10_004A9580(); virtual void v11_004A9580(); virtual void v12_004A9580(); virtual void v13_004A9580(); virtual void v14_004A9580(); virtual void v15_004A9580();
	virtual void v16_004A9580(); virtual void v17_004A9580(); virtual void v18_004A9580(); virtual void v19_004A9580(); virtual void v20_004A9580(); virtual void v21_004A9580(); virtual void v22_004A9580(); virtual void v23_004A9580();
	virtual void v24_004A9580(); virtual void v25_004A9580(); virtual void v26_004A9580(); virtual void v27_004A9580(); virtual void v28_004A9580(); virtual void v29_004A9580(); virtual void v30_004A9580(); virtual void v31_004A9580();
	virtual void v32_004A9580(); virtual void v33_004A9580(); virtual void v34_004A9580(); virtual void v35_004A9580(); virtual void v36_004A9580(); virtual void v37_004A9580(); virtual void v38_004A9580(); virtual void v39_004A9580();
	virtual void v40_004A9580(); virtual void v41_004A9580(); virtual void v42_004A9580();
	virtual bool Test();
};
struct Grid9580_004A9580
{
	virtual void v00_004A9580(); virtual void v01_004A9580(); virtual void v02_004A9580(); virtual void v03_004A9580(); virtual void v04_004A9580(); virtual void v05_004A9580(); virtual void v06_004A9580(); virtual void v07_004A9580();
	virtual void v08_004A9580(); virtual void v09_004A9580(); virtual void v10_004A9580(); virtual void v11_004A9580();
	virtual Occ9580_004A9580 *Get(int x, int z);
};
extern Grid9580_004A9580 *g_grid9580_004A9580;   // 0x00B43D8C
struct Rec9580_004A9580 { u32_004A9580 id; int x; int z; bool flag; };
typedef std::list<Item9580_004A9580 *, GZA9580_004A9580<Item9580_004A9580 *> > ItemList9580_004A9580;
struct S_004A9580_004A9580
{
	virtual void v00_004A9580(); virtual void v01_004A9580(); virtual void v02_004A9580(); virtual void v03_004A9580(); virtual void v04_004A9580(); virtual void v05_004A9580(); virtual void v06_004A9580(); virtual void v07_004A9580();
	virtual void v08_004A9580(); virtual void v09_004A9580(); virtual void v10_004A9580(); virtual void v11_004A9580(); virtual void v12_004A9580(); virtual void v13_004A9580(); virtual void v14_004A9580(); virtual void v15_004A9580();
	virtual void v16_004A9580(); virtual void v17_004A9580(); virtual void v18_004A9580(); virtual void v19_004A9580(); virtual void v20_004A9580();
	virtual void GetList_004A9580(ItemList9580_004A9580 *l);
	char pad[0x94 - 4];
	std::vector<Rec9580_004A9580, GZA9580_004A9580<Rec9580_004A9580> > recs;
	void F();
};
#pragma code_seg(".text$004A9580")
void S_004A9580_004A9580::F()
{
	Grid9580_004A9580 *grid = g_grid9580_004A9580;
	ItemList9580_004A9580 items;
	GetList_004A9580(&items);
	for (ItemList9580_004A9580::iterator it = items.begin(); it != items.end(); ++it)
	{
		Item9580_004A9580 *item = *it;
		int x, z;
		item->GetPos(&x, &z);
		Occ9580_004A9580 *o = grid->Get(x, z);
		if (o && o->Test())
		{
			Rec9580_004A9580 r;
			r.id = item->GetID();
			r.x = x;
			r.z = z;
			r.flag = false;
			recs.push_back(r);
		}
	}
}
#pragma code_seg()
// submitted: wave20-c; model claude-opus-5-5
