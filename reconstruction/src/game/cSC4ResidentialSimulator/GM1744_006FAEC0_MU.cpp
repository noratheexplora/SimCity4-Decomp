#include <list>
#include <stddef.h>
#include <new>
typedef unsigned int u32_006FAEC0;
struct G6FAO_6FA_006FAEC0 { virtual void a0_006FAEC0(); virtual void AddRef(); };
struct G6FASa_6FA_006FAEC0 { virtual void s0_006FAEC0(); virtual void s1(); virtual void s2(); virtual void s3_006FAEC0(); virtual void s4_006FAEC0();
    virtual int Create(u32_006FAEC0 clsid, u32_006FAEC0 iid, void *out); };
struct G6FASb_6FA_006FAEC0 { virtual void s0_006FAEC0(); virtual void s1(); virtual void s2(); virtual void *Alloc(int n); virtual void Free(void *p); };
struct G6FAHold_6FA_006FAEC0 { G6FASb_6FA_006FAEC0 *p; ~G6FAHold_6FA_006FAEC0(); };
G6FASa_6FA_006FAEC0 *__cdecl G6FAGetSrv_8793EC_006FAEC0();
extern G6FASb_6FA_006FAEC0 *DAT_00b207e4_006FAEC0;
template <class T> class A6FA_006FAEC0
{
public:
	typedef T value_type; typedef T *pointer; typedef const T *const_pointer;
	typedef T &reference; typedef const T &const_reference;
	typedef size_t size_type; typedef ptrdiff_t difference_type;
	template <class U> struct rebind { typedef A6FA_006FAEC0<U> other; };
	A6FA_006FAEC0() {}
	A6FA_006FAEC0(const A6FA_006FAEC0 &) {}
	template <class U> A6FA_006FAEC0(const A6FA_006FAEC0<U> &) {}
	pointer address(reference x) const { return &x; }
	const_pointer address(const_reference x) const { return &x; }
	T *allocate(size_type n, const void * = 0) {
		if (DAT_00b207e4_006FAEC0 == 0) {
			G6FAHold_6FA_006FAEC0 loc;
			loc.p = DAT_00b207e4_006FAEC0;
			G6FASa_6FA_006FAEC0 *s = G6FAGetSrv_8793EC_006FAEC0();
			if (s != 0)
				s->Create(0x3ae4bea3, 0x3ae4beab, &loc);
			DAT_00b207e4_006FAEC0 = loc.p;
		}
		return (T *)DAT_00b207e4_006FAEC0->Alloc(n * sizeof(T));
	}
	void deallocate(T *p, size_type) { DAT_00b207e4_006FAEC0->Free(p); }
	size_type max_size() const { return 0x0fffffff; }
	void construct(T *p, const T &v) { new (p) T(v); }
	void destroy(T *p) { p->~T(); }
};
template <class T, class U> inline bool operator==(const A6FA_006FAEC0<T> &, const A6FA_006FAEC0<U> &) { return true; }
template <class T, class U> inline bool operator!=(const A6FA_006FAEC0<T> &, const A6FA_006FAEC0<U> &) { return false; }
typedef std::list<G6FAO_6FA_006FAEC0 *, A6FA_006FAEC0<G6FAO_6FA_006FAEC0 *> > OL6FA_006FAEC0;
struct G6FA_6FA_006FAEC0 {
    char pad[0x1a4];
    OL6FA_006FAEC0 a;
    char pad2[0x1c0 - 0x1a8];
    OL6FA_006FAEC0 b;
    void F(OL6FA_006FAEC0 *out);
};
#pragma code_seg(".text$006FAEC0")
void G6FA_6FA_006FAEC0::F(OL6FA_006FAEC0 *out)
{
    OL6FA_006FAEC0::iterator it, e = b.end();
    for (it = b.begin(); it != e; ++it) {
        G6FAO_6FA_006FAEC0 *o = *it;
        o->AddRef();
        out->push_back(o);
    }
    e = a.end();
    for (it = a.begin(); it != e; ++it) {
        G6FAO_6FA_006FAEC0 *o = *it;
        o->AddRef();
        out->push_back(o);
    }

}
#pragma code_seg()
