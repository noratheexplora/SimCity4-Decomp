#include <string.h>
typedef unsigned int u32_0070DE70;
#define V4_0070DE70(n) virtual void n##0(); virtual void n##1(); virtual void n##2(); virtual void n##3();
#define V16_0070DE70(n) V4_0070DE70(n##a) V4_0070DE70(n##b) V4_0070DE70(n##c) V4_0070DE70(n##d)
struct SubF_0070DE70 { virtual void p0_0070DE70(); virtual void p1(); virtual void p2_0070DE70(); virtual int Kind();
  V16_0070DE70(a) V16_0070DE70(b) V16_0070DE70(c) V16_0070DE70(d) V16_0070DE70(e) V4_0070DE70(g) V4_0070DE70(h) virtual void p92_0070DE70(); virtual void p93_0070DE70(); virtual void p94_0070DE70(); virtual void p95_0070DE70(); virtual void p96_0070DE70(); virtual void p97_0070DE70();
  virtual void Set188(unsigned short *v, int n); virtual unsigned short *A18c(); virtual void p100_0070DE70(); virtual void p101_0070DE70(); virtual void Set198(u32_0070DE70 *v, int n); virtual u32_0070DE70 *A19c(); };
struct Item_0070DE70 { virtual void p0_0070DE70(); virtual void AddRef(); virtual void Release(); virtual void p3_0070DE70(); virtual void SetID(u32_0070DE70); virtual SubF_0070DE70 *Sub(); Item_0070DE70 *Init(int); };
struct Holder_0070DE70 { virtual void p0_0070DE70(); virtual void p1(); virtual void p2_0070DE70(); virtual void p3_0070DE70(); virtual void p4_0070DE70(); virtual void p5_0070DE70(); virtual void p6_0070DE70(); virtual void p7_0070DE70(); virtual void p8_0070DE70(); virtual Item_0070DE70 *Get(u32_0070DE70 id);
  virtual void p10_0070DE70(); virtual void p11_0070DE70(); virtual void p12_0070DE70(); virtual void p13_0070DE70(); virtual void p14_0070DE70(); virtual void Add(Item_0070DE70 *, int); };
void *__cdecl Alloc_005fd840_0070DE70(unsigned);
#pragma code_seg(".text$0070DE70")
static void __declspec(noinline) SetVal(Holder_0070DE70 *h, int idx, u32_0070DE70 val)
{
    Item_0070DE70 *it = h->Get(0x8a0b4100);
    if (it == 0) {
        void *mem = Alloc_005fd840_0070DE70(0x1c);
        if (mem) it = ((Item_0070DE70 *)mem)->Init(0); else it = 0;
        it->AddRef();
        SubF_0070DE70 *s0 = it->Sub();
        unsigned short init[12];
        memset(init, 0, sizeof(init));
        s0->Set188(init, 12);
        it->SetID(0x8a0b4100);
        h->Add(it, 0);
        it->Release();
    }
    SubF_0070DE70 *s = it->Sub();
    if (s->Kind() == 0x8004) {
        unsigned short *a = s->A18c();
        if (val < 0xffff) { a[idx] = (unsigned short)val; return; }
        u32_0070DE70 b[12];
        for (int i = 0; i < 12; i++) b[i] = a[i];
        s->Set198(b, 12);
    }
    s->A19c()[idx] = val;
}
#pragma code_seg()
#pragma code_seg(".text$0070DF70")
void __stdcall F0070DF70_0070DE70(Holder_0070DE70 *h, int idx, u32_0070DE70 val)
{
    SetVal(h, idx, val);
}
#pragma code_seg()
#include <stddef.h>
#include <new>
#include <list>
#include <vector>
typedef unsigned int uint32_t;
struct cIGZFramework {
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual bool GetSystemService(uint32_t clsid, uint32_t iid, void **out);
};
cIGZFramework *RZGetFramework();
struct cIGZAllocatorService {
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08();
	virtual void *Alloc(uint32_t n);
	virtual void Free(void *p);
};
struct AllocHold { cIGZAllocatorService *p; ~AllocHold(); };   // 0x411870
extern cIGZAllocatorService *DAT_00b207dc;   // 0xB207DC

template <class T> class ListAlloc
{
public:
	typedef T value_type; typedef T *pointer; typedef const T *const_pointer;
	typedef T &reference; typedef const T &const_reference;
	typedef size_t size_type; typedef ptrdiff_t difference_type;
	template <class U> struct rebind { typedef ListAlloc<U> other; };
	ListAlloc() {}
	ListAlloc(const ListAlloc &) {}
	template <class U> ListAlloc(const ListAlloc<U> &) {}
	pointer address(reference x) const { return &x; }
	const_pointer address(const_reference x) const { return &x; }
	static cIGZAllocatorService *Service()
	{
		if (DAT_00b207dc == 0)
		{
			AllocHold hold;
			hold.p = 0;
			cIGZFramework *framework = RZGetFramework();
			if (framework)
				framework->GetSystemService(0x3ae4bea3, 0x3ae4beab, (void **)&hold.p);
			DAT_00b207dc = hold.p;
		}
		return DAT_00b207dc;
	}
	T *allocate(size_type n, const void * = 0) { return (T *)Service()->Alloc(n * sizeof(T)); }
	void deallocate(T *p, size_type) { Service()->Free(p); }
	size_type max_size() const { return 0x0fffffff; }
	void construct(T *p, const T &v) { new (p) T(v); }
	void destroy(T *p) { p->~T(); }
};
template <class T, class U> inline bool operator==(const ListAlloc<T> &, const ListAlloc<U> &) { return true; }
template <class T, class U> inline bool operator!=(const ListAlloc<T> &, const ListAlloc<U> &) { return false; }

typedef std::vector<uint32_t> tValueArray;
bool GetPropertyValues(Holder_0070DE70 *holder, uint32_t id, tValueArray &values);         // 0x005FF510
void SetPropertyValues(Holder_0070DE70 *holder, uint32_t id, const tValueArray &values);   // 0x005FE6B0

class cISC4NeighborConnection
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08();
	virtual Holder_0070DE70 *AsPropertyHolder();    // +0x0c
};
typedef std::list<cISC4NeighborConnection *, ListAlloc<cISC4NeighborConnection *> > tConnectionList;
class cISC4NeighborsSimulator
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
	virtual void GetAllConnections(tConnectionList &connections);   // +0x40
};
extern cISC4NeighborsSimulator *DAT_00b43d8c;

// Counterpart of SetVal, one value of the traffic property 0x8a0b4100; the member at 0x0070DF90 has the same body. Both
// callers that expand it, 0x00714BE0 and 0x0070E4F0, need the array pointers as locals, like the one in SetVal.
inline uint32_t GetVal(Holder_0070DE70 *holder, int index)
{
	Item_0070DE70 *property = holder->Get(0x8a0b4100);
	if (!property)
		return 0;
	SubF_0070DE70 *value = property->Sub();
	if (value->Kind() == 0x8004)
	{
		unsigned short *values = value->A18c();
		return values[index];
	}
	uint32_t *values = value->A19c();
	return values[index];
}

class cSC4LimitTimer;
class cSC4TrafficSimulator
{
public:
	bool WorkOnUpdateNeighborConnections(const cSC4LimitTimer &limit);
};

#pragma code_seg(".text$00714BE0")
bool cSC4TrafficSimulator::WorkOnUpdateNeighborConnections(const cSC4LimitTimer &)
{
	tValueArray volumes;
	tValueArray zeros;
	volumes.resize(9);
	zeros.resize(9);
	tConnectionList connections;
	DAT_00b43d8c->GetAllConnections(connections);
	for (tConnectionList::iterator it = connections.begin(), end = connections.end(); it != end; ++it)
	{
		Holder_0070DE70 *holder = (*it)->AsPropertyHolder();
		// Move this period's volumes of the three properties to the last period's and clear them.
		for (int i = 0; i < 3; i++)
		{
			if (GetPropertyValues(holder, 0xaa9ea81a + i, volumes))
				SetPropertyValues(holder, 0xaa9ea81d + i, volumes);
			SetPropertyValues(holder, 0xaa9ea81a + i, zeros);
		}
		for (int side = 0; side < 4; side++)
		{
			SetVal(holder, side + 8, GetVal(holder, side + 4));   // the new values become the old ones
			SetVal(holder, side + 4, 0);
		}
	}
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// merge-into: src/game/cSC4TrafficSimulator/SUB11301925_0070DE70_MU.cpp
// merge-vas: 00714BE0
