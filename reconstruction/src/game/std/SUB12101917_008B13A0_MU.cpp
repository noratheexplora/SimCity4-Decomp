#include <map>
#include <set>
#include <vector>
#include <stddef.h>
#include <new>
typedef unsigned int uint32_t;
struct cIFw_008B13A0 { virtual void s0_008B13A0(); virtual void s1(); virtual void s2(); virtual void s3_008B13A0(); virtual void s4_008B13A0();
	virtual int GetSystemService(uint32_t clsid, uint32_t iid, void *out); };
struct cIMem_008B13A0 { virtual void s0_008B13A0(); virtual void s1(); virtual void s2(); virtual void *Alloc(int n); virtual void Free(void *p); };
struct cMemHold_008B13A0 { cIMem_008B13A0 *p; ~cMemHold_008B13A0(); };
cIFw_008B13A0 *__cdecl RZGetFramework();
extern cIMem_008B13A0 *gMemSvc_008B13A0;
__forceinline cIMem_008B13A0 *GetMem_008B13A0()
{
	if (gMemSvc_008B13A0 == 0) {
		cMemHold_008B13A0 loc;
		loc.p = gMemSvc_008B13A0;
		cIFw_008B13A0 *s = RZGetFramework();
		if (s != 0)
			s->GetSystemService(0x3ae4bea3, 0x3ae4beab, &loc);
		gMemSvc_008B13A0 = loc.p;
	}
	return gMemSvc_008B13A0;
}
template <class T> class cRZAlloc_008B13A0
{
public:
	typedef T value_type; typedef T *pointer; typedef const T *const_pointer;
	typedef T &reference; typedef const T &const_reference;
	typedef size_t size_type; typedef ptrdiff_t difference_type;
	template <class U> struct rebind { typedef cRZAlloc_008B13A0<U> other; };
	cRZAlloc_008B13A0() {}
	cRZAlloc_008B13A0(const cRZAlloc_008B13A0 &) {}
	template <class U> cRZAlloc_008B13A0(const cRZAlloc_008B13A0<U> &) {}
	pointer address(reference x) const { return &x; }
	const_pointer address(const_reference x) const { return &x; }
	T *allocate(size_type n, const void * = 0) { return (T *)GetMem_008B13A0()->Alloc(n * sizeof(T)); }
	void deallocate(T *p, size_type) { GetMem_008B13A0()->Free(p); }
	size_type max_size() const { return 0x0fffffff; }
	void construct(T *p, const T &v) { new (p) T(v); }
	void destroy(T *p) { p->~T(); }
};
template <class T, class U> inline bool operator==(const cRZAlloc_008B13A0<T> &, const cRZAlloc_008B13A0<U> &) { return true; }
template <class T, class U> inline bool operator!=(const cRZAlloc_008B13A0<T> &, const cRZAlloc_008B13A0<U> &) { return false; }
typedef std::vector<int, cRZAlloc_008B13A0<int> > tIntVec_008B13A0;
typedef std::map<int, void *, std::less<int>, cRZAlloc_008B13A0<std::pair<const int, void *> > > tMap_008B13A0;
struct Obj12_008B13A0
{
	char pad[0x3c];
	tMap_008B13A0 items;
	void GetKeys(tIntVec_008B13A0 *out);
};
#pragma code_seg(".text$008B13A0")
void Obj12_008B13A0::GetKeys(tIntVec_008B13A0 *out)
{
	for (tMap_008B13A0::iterator it = items.begin(); it != items.end(); ++it)
	{
		int key = it->first;
		out->push_back(key);
	}
}
#pragma code_seg()
// submitted: f1-d; model claude-fable-5-2
