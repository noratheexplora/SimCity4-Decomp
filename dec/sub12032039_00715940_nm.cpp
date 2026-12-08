//@@block 00715940
#include <list>
#include <vector>
#include <stddef.h>
#include <new>
typedef unsigned int u32;
struct Sa689 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
	virtual int Create(u32 clsid, u32 iid, void *out); };
struct Sb689 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void *Alloc(int n); virtual void Free(void *p); };
struct Hold689 { Sb689 *p; ~Hold689(); };   // 0x00411870
Sa689 *__cdecl GetSrv_8793EC_689();
extern Sb689 *g_alloc689;   // 0x00B207E4
template <class T> class GZA689
{
public:
	typedef T value_type; typedef T *pointer; typedef const T *const_pointer;
	typedef T &reference; typedef const T &const_reference;
	typedef size_t size_type; typedef ptrdiff_t difference_type;
	template <class U> struct rebind { typedef GZA689<U> other; };
	GZA689() {}
	GZA689(const GZA689 &) {}
	template <class U> GZA689(const GZA689<U> &) {}
	pointer address(reference x) const { return &x; }
	const_pointer address(const_reference x) const { return &x; }
	static void Init() {
		if (g_alloc689 == 0) {
			Hold689 loc;
			loc.p = g_alloc689;
			Sa689 *s = GetSrv_8793EC_689();
			if (s != 0)
				s->Create(0x3ae4bea3, 0x3ae4beab, &loc);
			g_alloc689 = loc.p;
		}
	}
	T *allocate(size_type n, const void * = 0) {
		Init();
		return (T *)g_alloc689->Alloc(n * sizeof(T));
	}
	void deallocate(T *p, size_type) { Init(); g_alloc689->Free(p); }
	size_type max_size() const { return 0x0fffffff; }
	void construct(T *p, const T &v) { new (p) T(v); }
	void destroy(T *p) { p->~T(); }
};
template <class T, class U> inline bool operator==(const GZA689<T> &, const GZA689<U> &) { return true; }
template <class T, class U> inline bool operator!=(const GZA689<T> &, const GZA689<U> &) { return false; }

struct Key689 { int a, b, c; Key689() {} Key689(const Key689 &o) : a(o.a), b(o.b), c(o.c) {} };
struct Cell689 { unsigned char b0, b1, b2, b3; };
struct Stamp689
{
	virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6();
	virtual std::vector<Cell689> GetCells(int a, const Key689 *k, int mask, int rot, float scale);
};
struct Lot689
{
	virtual void s0(); virtual void s1(); virtual void Release(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8();
	virtual bool IsType(int t);
	virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
	virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
	virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
	virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
	virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47();
	virtual void v48();
	virtual Stamp689 *GetStamp();
};
struct Occ689 { virtual bool QueryInterface(u32 iid, void **out); virtual void s1(); virtual void Release(); };
typedef std::list<Occ689 *, GZA689<Occ689 *> > OccList689;
struct Grid689
{
	virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
	virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
	virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
	virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
	virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
	virtual void v40();
	virtual void GetOccupants(OccList689 *out, const int *from, const int *to, u32 type, int flags);
};
extern Grid689 *g_grid689;   // 0x00B43D0C
struct St689
{
	virtual void s0(); virtual void s1(); virtual void s2();
	virtual Key689 **GetKey(u32 id, int flags);
	virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13();
	virtual u32 GetIDs(int a, int dir, std::vector<u32> *out);
};
extern int g_dirX689[];   // 0x00AB325C
extern int g_dirZ689[];   // 0x00AB326C
struct Tile689 { char pad[0x24]; unsigned short masks[5]; };
struct C689
{
	char pad[0x58];
	Tile689 *tiles;
	void f(int x, int z, St689 *st, int dir, int layer);
};
#pragma code_seg(".text$00715940")
void C689::f(int x, int z, St689 *st, int dir, int layer)
{
	std::vector<u32> ids;
	u32 n = st->GetIDs(1, dir, &ids);
	std::vector<Key689> keys;
	keys.reserve(n);
	for (u32 i = 0; i < n; i++)
	{
		if ((int)(unsigned char)ids[i] == layer)
		{
			Key689 **k = st->GetKey(ids[i], 0);
			if (k)
				keys.push_back(**k);
		}
	}
	if (!keys.empty())
	{
		int count = keys.size();
		int pos[2];
		pos[0] = g_dirX689[dir] + x;
		pos[1] = g_dirZ689[dir] + z;
		OccList689 occs;
		g_grid689->GetOccupants(&occs, pos, pos, 0xc772bf98, -1);
		OccList689::iterator it = occs.begin();
		OccList689::iterator end = occs.end();
		for (; it != end; ++it)
		{
			Occ689 *occ = *it;
			Lot689 *lot;
			if (occ->QueryInterface(0xa821ef94, (void **)&lot))
			{
				if (lot->IsType(0x1f4f))
				{
					Stamp689 *stamp = lot->GetStamp();
					if (stamp)
					{
						int rot = (dir + 2) % 4;
						u32 mask = 0;
						for (int j = 0; j < count; j++)
						{
							std::vector<Cell689> cells = stamp->GetCells(1, &keys[j], 0xff, rot, 4.0f);
							for (std::vector<Cell689>::iterator c = cells.begin(); c != cells.end(); ++c)
								mask |= 1 << c->b1;
						}
						Tile689 &t = tiles[(x << 8) | z];
						t.masks[dir] = (unsigned short)((t.masks[dir] & ~(0xf << (layer * 4))) | (mask << (char)(layer << 2)));
					}
				}
				lot->Release();
			}
			occ->Release();
		}
	}
}
#pragma code_seg()


// submitted: wave20-c; model claude-opus-5-5
// fixes-bug: best draft used volatile and released the occupant before QueryInterface (orig releases it after)
// improves: 00715940
