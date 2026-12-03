#include <list>
#include <stddef.h>
#include <new>
typedef unsigned int u32_006DC7D0;
struct G6DCO_6DC_006DC7D0 { virtual void a0_006DC7D0(); virtual void AddRef(); };
struct G6DCSa_6DC_006DC7D0 { virtual void s0_006DC7D0(); virtual void s1(); virtual void s2(); virtual void s3_006DC7D0(); virtual void s4_006DC7D0();
    virtual int Create(u32_006DC7D0 clsid, u32_006DC7D0 iid, void *out); };
struct G6DCSb_6DC_006DC7D0 { virtual void s0_006DC7D0(); virtual void s1(); virtual void s2(); virtual void *Alloc(int n); virtual void Free(void *p); };
struct G6DCHold_6DC_006DC7D0 { G6DCSb_6DC_006DC7D0 *p; ~G6DCHold_6DC_006DC7D0(); };
G6DCSa_6DC_006DC7D0 *__cdecl G6DCGetSrv_8793EC_006DC7D0();
extern G6DCSb_6DC_006DC7D0 *DAT_00b207e4_006DC7D0;
template <class T> class A6DC_006DC7D0
{
public:
	typedef T value_type; typedef T *pointer; typedef const T *const_pointer;
	typedef T &reference; typedef const T &const_reference;
	typedef size_t size_type; typedef ptrdiff_t difference_type;
	template <class U> struct rebind { typedef A6DC_006DC7D0<U> other; };
	A6DC_006DC7D0() {}
	A6DC_006DC7D0(const A6DC_006DC7D0 &) {}
	template <class U> A6DC_006DC7D0(const A6DC_006DC7D0<U> &) {}
	pointer address(reference x) const { return &x; }
	const_pointer address(const_reference x) const { return &x; }
	T *allocate(size_type n, const void * = 0) {
		if (DAT_00b207e4_006DC7D0 == 0) {
			G6DCHold_6DC_006DC7D0 loc;
			loc.p = DAT_00b207e4_006DC7D0;
			G6DCSa_6DC_006DC7D0 *s = G6DCGetSrv_8793EC_006DC7D0();
			if (s != 0)
				s->Create(0x3ae4bea3, 0x3ae4beab, &loc);
			DAT_00b207e4_006DC7D0 = loc.p;
		}
		return (T *)DAT_00b207e4_006DC7D0->Alloc(n * sizeof(T));
	}
	void deallocate(T *p, size_type) { DAT_00b207e4_006DC7D0->Free(p); }
	size_type max_size() const { return 0x0fffffff; }
	void construct(T *p, const T &v) { new (p) T(v); }
	void destroy(T *p) { p->~T(); }
};
template <class T, class U> inline bool operator==(const A6DC_006DC7D0<T> &, const A6DC_006DC7D0<U> &) { return true; }
template <class T, class U> inline bool operator!=(const A6DC_006DC7D0<T> &, const A6DC_006DC7D0<U> &) { return false; }
struct E6DC_006DC7D0 { char pad[0x2c]; G6DCO_6DC_006DC7D0 *v; };
typedef std::list<G6DCO_6DC_006DC7D0 *, A6DC_006DC7D0<G6DCO_6DC_006DC7D0 *> > OL6DC_006DC7D0;
typedef std::list<E6DC_006DC7D0, A6DC_006DC7D0<E6DC_006DC7D0> > SL6DC_006DC7D0;
struct G6DC_6DC_006DC7D0 {
    char pad[0xbc];
    SL6DC_006DC7D0 l;
    void F(OL6DC_006DC7D0 *out);
};
#pragma code_seg(".text$006DC7D0")
void G6DC_6DC_006DC7D0::F(OL6DC_006DC7D0 *out)
{
    SL6DC_006DC7D0::iterator e = l.end();
    for (SL6DC_006DC7D0::iterator it = l.begin(); it != e; ++it) {
        (*it).v->AddRef();
        out->push_back((*it).v);
    }
}
#pragma code_seg()
