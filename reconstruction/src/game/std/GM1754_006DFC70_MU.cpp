#include <list>
#include <stddef.h>
#include <new>
typedef unsigned int u32_006DFC70;
struct G6DCO_6DC_006DFC70 { virtual void a0_006DFC70(); virtual void AddRef(); };
struct G6DCSa_6DC_006DFC70 { virtual void s0_006DFC70(); virtual void s1(); virtual void s2(); virtual void s3_006DFC70(); virtual void s4_006DFC70();
    virtual int Create(u32_006DFC70 clsid, u32_006DFC70 iid, void *out); };
struct G6DCSb_6DC_006DFC70 { virtual void s0_006DFC70(); virtual void s1(); virtual void s2(); virtual void *Alloc(int n); virtual void Free(void *p); };
struct G6DCHold_6DC_006DFC70 { G6DCSb_6DC_006DFC70 *p; ~G6DCHold_6DC_006DFC70(); /* 0x411870 */ };
G6DCSa_6DC_006DFC70 *__cdecl G6DCGetSrv_8793EC_006DFC70();
extern G6DCSb_6DC_006DFC70 *DAT_00b207e4_006DFC70;
template <class T> class A6DC_006DFC70
{
public:
	typedef T value_type; typedef T *pointer; typedef const T *const_pointer;
	typedef T &reference; typedef const T &const_reference;
	typedef size_t size_type; typedef ptrdiff_t difference_type;
	template <class U> struct rebind { typedef A6DC_006DFC70<U> other; };
	A6DC_006DFC70() {}
	A6DC_006DFC70(const A6DC_006DFC70 &) {}
	template <class U> A6DC_006DFC70(const A6DC_006DFC70<U> &) {}
	pointer address(reference x) const { return &x; }
	const_pointer address(const_reference x) const { return &x; }
	T *allocate(size_type n, const void * = 0) {
		if (DAT_00b207e4_006DFC70 == 0) {
			G6DCHold_6DC_006DFC70 loc;
			loc.p = DAT_00b207e4_006DFC70;
			G6DCSa_6DC_006DFC70 *s = G6DCGetSrv_8793EC_006DFC70();
			if (s != 0)
				s->Create(0x3ae4bea3, 0x3ae4beab, &loc);
			DAT_00b207e4_006DFC70 = loc.p;
		}
		return (T *)DAT_00b207e4_006DFC70->Alloc(n * sizeof(T));
	}
	void deallocate(T *p, size_type) { DAT_00b207e4_006DFC70->Free(p); }
	size_type max_size() const { return 0x0fffffff; }
	void construct(T *p, const T &v) { new (p) T(v); }
	void destroy(T *p) { p->~T(); }
};
template <class T, class U> inline bool operator==(const A6DC_006DFC70<T> &, const A6DC_006DFC70<U> &) { return true; }
template <class T, class U> inline bool operator!=(const A6DC_006DFC70<T> &, const A6DC_006DFC70<U> &) { return false; }
typedef std::list<G6DCO_6DC_006DFC70 *, A6DC_006DFC70<G6DCO_6DC_006DFC70 *> > OL6DC_006DFC70;
struct Clr6DFC_006DFC70 { void Clear00413e60(); };
struct G169_006DFC70_006DFC70 {
    int F(OL6DC_006DFC70 *dst, OL6DC_006DFC70 *src);
};
#pragma code_seg(".text$006DFC70")
int G169_006DFC70_006DFC70::F(OL6DC_006DFC70 *dst, OL6DC_006DFC70 *src)
{
    int n = 0;
    ((Clr6DFC_006DFC70 *)dst)->Clear00413e60();
    for (OL6DC_006DFC70::iterator it = src->begin(); it != src->end(); ++it) {
        G6DCO_6DC_006DFC70 *o = *it;
        o->AddRef();
        dst->push_back(o);
        n++;
    }
    return n;
}
#pragma code_seg()
