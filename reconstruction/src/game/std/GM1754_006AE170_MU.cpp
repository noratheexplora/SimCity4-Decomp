#include <list>
#include <stddef.h>
#include <new>
typedef unsigned int u32_006AE170;
struct G6DCO_6DC_006AE170 { virtual void a0_006AE170(); virtual void AddRef(); };
struct G6DCSa_6DC_006AE170 { virtual void s0_006AE170(); virtual void s1(); virtual void s2(); virtual void s3_006AE170(); virtual void s4_006AE170();
    virtual int Create(u32_006AE170 clsid, u32_006AE170 iid, void *out); };
struct G6DCSb_6DC_006AE170 { virtual void s0_006AE170(); virtual void s1(); virtual void s2(); virtual void *Alloc(int n); virtual void Free(void *p); };
struct G6DCHold_6DC_006AE170 { G6DCSb_6DC_006AE170 *p; ~G6DCHold_6DC_006AE170(); /* 0x411870 */ };
G6DCSa_6DC_006AE170 *__cdecl G6DCGetSrv_8793EC_006AE170();
extern G6DCSb_6DC_006AE170 *DAT_00b207e4_006AE170;
template <class T> class A6DC_006AE170
{
public:
	typedef T value_type; typedef T *pointer; typedef const T *const_pointer;
	typedef T &reference; typedef const T &const_reference;
	typedef size_t size_type; typedef ptrdiff_t difference_type;
	template <class U> struct rebind { typedef A6DC_006AE170<U> other; };
	A6DC_006AE170() {}
	A6DC_006AE170(const A6DC_006AE170 &) {}
	template <class U> A6DC_006AE170(const A6DC_006AE170<U> &) {}
	pointer address(reference x) const { return &x; }
	const_pointer address(const_reference x) const { return &x; }
	T *allocate(size_type n, const void * = 0) {
		if (DAT_00b207e4_006AE170 == 0) {
			G6DCHold_6DC_006AE170 loc;
			loc.p = DAT_00b207e4_006AE170;
			G6DCSa_6DC_006AE170 *s = G6DCGetSrv_8793EC_006AE170();
			if (s != 0)
				s->Create(0x3ae4bea3, 0x3ae4beab, &loc);
			DAT_00b207e4_006AE170 = loc.p;
		}
		return (T *)DAT_00b207e4_006AE170->Alloc(n * sizeof(T));
	}
	void deallocate(T *p, size_type) { DAT_00b207e4_006AE170->Free(p); }
	size_type max_size() const { return 0x0fffffff; }
	void construct(T *p, const T &v) { new (p) T(v); }
	void destroy(T *p) { p->~T(); }
};
template <class T, class U> inline bool operator==(const A6DC_006AE170<T> &, const A6DC_006AE170<U> &) { return true; }
template <class T, class U> inline bool operator!=(const A6DC_006AE170<T> &, const A6DC_006AE170<U> &) { return false; }
#define V1_006AE170(a) virtual void a();
#define V4(a) V1_006AE170(a##0) V1_006AE170(a##1) V1_006AE170(a##2) V1_006AE170(a##3)
#define V16_006AE170(a) V4(a##0) V4(a##1) V4(a##2) V4(a##3)
typedef std::list<G6DCO_6DC_006AE170 *, A6DC_006AE170<G6DCO_6DC_006AE170 *> > OL6DC_006AE170;
struct C6AE_006AE170 {
    V16_006AE170(a) V1_006AE170(b0) V1_006AE170(b1) virtual bool Accept(G6DCO_6DC_006AE170 *o);
    char pad[0x84]; OL6DC_006AE170 items;
    int Collect(OL6DC_006AE170 *out);
};
#pragma code_seg(".text$006AE170")
int C6AE_006AE170::Collect(OL6DC_006AE170 *out)
{
    int n = 0;
    OL6DC_006AE170::iterator e = items.end();
    for (OL6DC_006AE170::iterator i = items.begin(); i != e; ++i) {
        G6DCO_6DC_006AE170 *o = *i;
        if (Accept(o)) {
            o->AddRef();
            out->push_back(o);
            n++;
        }
    }
    return n;
}
#pragma code_seg()
