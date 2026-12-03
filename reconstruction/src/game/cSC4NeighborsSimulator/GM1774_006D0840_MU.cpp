//@@block 006D0840
#include <list>
#include <stddef.h>
#include <new>
typedef unsigned int u32_006D0840;
struct I_6D08_006D0840 {
    virtual void i0_006D0840(); virtual void AddRef(); virtual void Release(); virtual void i3_006D0840(); virtual void i4_006D0840();
    virtual void i5_006D0840(); virtual void i6_006D0840();
    virtual unsigned GetB();
    virtual unsigned GetA();
};
struct Sa_6D08_006D0840 { virtual void s0_006D0840(); virtual void s1(); virtual void s2(); virtual void s3_006D0840(); virtual void s4_006D0840();
    virtual int Create(u32_006D0840 clsid, u32_006D0840 iid, void *out); };
struct Sb_6D08_006D0840 { virtual void s0_006D0840(); virtual void s1(); virtual void s2(); virtual void *Alloc(int n); virtual void Free(void *p); };
struct Hold_6D08_006D0840 { Sb_6D08_006D0840 *p; ~Hold_6D08_006D0840(); };
Sa_6D08_006D0840 *__cdecl GetSrv_6D08_8793EC_006D0840();
extern Sb_6D08_006D0840 *DAT_00b20d58_006D0840;
template <class T> class A6D08_006D0840
{
public:
	typedef T value_type; typedef T *pointer; typedef const T *const_pointer;
	typedef T &reference; typedef const T &const_reference;
	typedef size_t size_type; typedef ptrdiff_t difference_type;
	template <class U> struct rebind { typedef A6D08_006D0840<U> other; };
	A6D08_006D0840() {}
	A6D08_006D0840(const A6D08_006D0840 &) {}
	template <class U> A6D08_006D0840(const A6D08_006D0840<U> &) {}
	pointer address(reference x) const { return &x; }
	const_pointer address(const_reference x) const { return &x; }
	T *allocate(size_type n, const void * = 0) {
		if (DAT_00b20d58_006D0840 == 0) {
			Hold_6D08_006D0840 loc;
			loc.p = DAT_00b20d58_006D0840;
			Sa_6D08_006D0840 *s = GetSrv_6D08_8793EC_006D0840();
			if (s != 0)
				s->Create(0x3ae4bea3, 0x3ae4beab, &loc);
			DAT_00b20d58_006D0840 = loc.p;
		}
		return (T *)DAT_00b20d58_006D0840->Alloc(n * sizeof(T));
	}
	void deallocate(T *p, size_type) { DAT_00b20d58_006D0840->Free(p); }
	size_type max_size() const { return 0x0fffffff; }
	void construct(T *p, const T &v) { new (p) T(v); }
	void destroy(T *p) { p->~T(); }
};
template <class T, class U> inline bool operator==(const A6D08_006D0840<T> &, const A6D08_006D0840<U> &) { return true; }
template <class T, class U> inline bool operator!=(const A6D08_006D0840<T> &, const A6D08_006D0840<U> &) { return false; }
struct AR_6D08_006D0840 {
    I_6D08_006D0840 *p;
    AR_6D08_006D0840(I_6D08_006D0840 *q) : p(q) { if (p) p->AddRef(); }
    AR_6D08_006D0840(const AR_6D08_006D0840 &o) : p(o.p) { if (p) p->AddRef(); }
    ~AR_6D08_006D0840() { if (p) p->Release(); }
};
typedef std::list<AR_6D08_006D0840, A6D08_006D0840<AR_6D08_006D0840> > OL0_6D08_006D0840;
struct OL_6D08_006D0840 : OL0_6D08_006D0840 { void Clear_00421660(); };
typedef std::list<I_6D08_006D0840 *, A6D08_006D0840<I_6D08_006D0840 *> > SL_6D08_006D0840;
struct X_6D08_006D0840 {
    char pad[0x20];
    SL_6D08_006D0840 l;
    void F(unsigned a, unsigned b, OL_6D08_006D0840 *out);
};
#pragma code_seg(".text$006D0840")
void X_6D08_006D0840::F(unsigned a, unsigned b, OL_6D08_006D0840 *out)
{
    out->Clear_00421660();
    for (SL_6D08_006D0840::iterator it = l.begin(); it != l.end(); ++it) {
        I_6D08_006D0840 *item = *it;
        if (item->GetA() == a && item->GetB() == b)
            out->push_back(AR_6D08_006D0840(item));
    }
}
#pragma code_seg()
