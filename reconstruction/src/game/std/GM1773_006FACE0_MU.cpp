//@@block 006FACE0
#include <list>
#include <vector>
#include <stddef.h>
#include <new>
typedef unsigned int u32_006FACE0;
struct O_6FA_006FACE0 { virtual void a0_006FACE0(); virtual void AddRef(); virtual void a2(); virtual void a3_006FACE0(); virtual void a4_006FACE0(); virtual void a5_006FACE0(); virtual void a6_006FACE0(); virtual void a7_006FACE0();
    virtual void a8(); virtual void a9_006FACE0(); virtual void a10_006FACE0(); virtual void a11_006FACE0(); virtual void a12_006FACE0(); virtual void a13_006FACE0(); virtual void a14_006FACE0(); virtual void a15_006FACE0();
    virtual void a16_006FACE0(); virtual void a17_006FACE0(); virtual void a18_006FACE0(); virtual void a19_006FACE0(); virtual void a20_006FACE0(); virtual void a21_006FACE0(); virtual bool Match(u32_006FACE0 t); };
struct Sa_6FA_006FACE0 { virtual void s0_006FACE0(); virtual void s1(); virtual void s2(); virtual void s3_006FACE0(); virtual void s4_006FACE0();
    virtual int Create(u32_006FACE0 clsid, u32_006FACE0 iid, void *out); };
struct Sb_6FA_006FACE0 { virtual void s0_006FACE0(); virtual void s1(); virtual void s2(); virtual void *Alloc(int n); virtual void Free(void *p); };
struct Hold_6FA_006FACE0 { Sb_6FA_006FACE0 *p; ~Hold_6FA_006FACE0(); };
Sa_6FA_006FACE0 *__cdecl GetSrv_8793EC_6FA_006FACE0();
extern Sb_6FA_006FACE0 *DAT_00b207e4_006FACE0;
template <class T> class A6FA_006FACE0
{
public:
	typedef T value_type; typedef T *pointer; typedef const T *const_pointer;
	typedef T &reference; typedef const T &const_reference;
	typedef size_t size_type; typedef ptrdiff_t difference_type;
	template <class U> struct rebind { typedef A6FA_006FACE0<U> other; };
	A6FA_006FACE0() {}
	A6FA_006FACE0(const A6FA_006FACE0 &) {}
	template <class U> A6FA_006FACE0(const A6FA_006FACE0<U> &) {}
	pointer address(reference x) const { return &x; }
	const_pointer address(const_reference x) const { return &x; }
	T *allocate(size_type n, const void * = 0) {
		if (DAT_00b207e4_006FACE0 == 0) {
			Hold_6FA_006FACE0 loc;
			loc.p = DAT_00b207e4_006FACE0;
			Sa_6FA_006FACE0 *s = GetSrv_8793EC_6FA_006FACE0();
			if (s != 0)
				s->Create(0x3ae4bea3, 0x3ae4beab, &loc);
			DAT_00b207e4_006FACE0 = loc.p;
		}
		return (T *)DAT_00b207e4_006FACE0->Alloc(n * sizeof(T));
	}
	void deallocate(T *p, size_type) { DAT_00b207e4_006FACE0->Free(p); }
	size_type max_size() const { return 0x0fffffff; }
	void construct(T *p, const T &v) { new (p) T(v); }
	void destroy(T *p) { p->~T(); }
};
template <class T, class U> inline bool operator==(const A6FA_006FACE0<T> &, const A6FA_006FACE0<U> &) { return true; }
template <class T, class U> inline bool operator!=(const A6FA_006FACE0<T> &, const A6FA_006FACE0<U> &) { return false; }
typedef std::list<O_6FA_006FACE0 *, A6FA_006FACE0<O_6FA_006FACE0 *> > OL6FA_006FACE0;
#pragma code_seg(".text$006FACE0")
void __stdcall FUN_006face0_006FACE0(OL6FA_006FACE0 *src, OL6FA_006FACE0 *dst, std::vector<u32_006FACE0> *filter)
{
    OL6FA_006FACE0::iterator e = src->end();
    for (OL6FA_006FACE0::iterator it = src->begin(); it != e; ++it)
    {
        O_6FA_006FACE0 *o = *it;
        bool found = false;
        if (filter)
        {
            for (unsigned i = 0; i < filter->size(); ++i)
            {
                if (found)
                    break;
                if (o->Match((*filter)[i]))
                    found = true;
            }
            if (!found)
                continue;
        }
        o->AddRef();
        dst->push_back(o);
    }
}
#pragma code_seg()
