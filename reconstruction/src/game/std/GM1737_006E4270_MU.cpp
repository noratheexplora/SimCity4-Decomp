// @place 006E4270 ??$_M_insert_dispatch@U?$_List_iterator@HU?$_Const_traits@H@_STL@@@_STL@@@?$list@HV?$A6E4_006E4270@H@@@_STL@@QAEXU?$_List_iterator@HU?$_Nonconst_traits@H@_STL@@@1@U?$_List_iterator@HU?$_Const_traits@H@_STL@@@1@1ABU__false_type@1@@Z
#include <list>
#include <stddef.h>
#include <new>
typedef unsigned int u32_006E4270;
struct G6E4O_6E4_006E4270 { virtual void a0_006E4270(); virtual void AddRef(); };
struct G6E4Sa_6E4_006E4270 { virtual void s0_006E4270(); virtual void s1(); virtual void s2(); virtual void s3_006E4270(); virtual void s4_006E4270();
    virtual int Create(u32_006E4270 clsid, u32_006E4270 iid, void *out); };
struct G6E4Sb_6E4_006E4270 { virtual void s0_006E4270(); virtual void s1(); virtual void s2(); virtual void *Alloc(int n); virtual void Free(void *p); };
struct G6E4Hold_6E4_006E4270 { G6E4Sb_6E4_006E4270 *p; ~G6E4Hold_6E4_006E4270(); };
G6E4Sa_6E4_006E4270 *__cdecl G6E4GetSrv_8793EC_006E4270();
extern G6E4Sb_6E4_006E4270 *DAT_00b207e4_006E4270;
template <class T> class A6E4_006E4270
{
public:
	typedef T value_type; typedef T *pointer; typedef const T *const_pointer;
	typedef T &reference; typedef const T &const_reference;
	typedef size_t size_type; typedef ptrdiff_t difference_type;
	template <class U> struct rebind { typedef A6E4_006E4270<U> other; };
	A6E4_006E4270() {}
	A6E4_006E4270(const A6E4_006E4270 &) {}
	template <class U> A6E4_006E4270(const A6E4_006E4270<U> &) {}
	pointer address(reference x) const { return &x; }
	const_pointer address(const_reference x) const { return &x; }
	T *allocate(size_type n, const void * = 0) {
		if (DAT_00b207e4_006E4270 == 0) {
			G6E4Hold_6E4_006E4270 loc;
			loc.p = DAT_00b207e4_006E4270;
			G6E4Sa_6E4_006E4270 *s = G6E4GetSrv_8793EC_006E4270();
			if (s != 0)
				s->Create(0x3ae4bea3, 0x3ae4beab, &loc);
			DAT_00b207e4_006E4270 = loc.p;
		}
		return (T *)DAT_00b207e4_006E4270->Alloc(n * sizeof(T));
	}
	void deallocate(T *p, size_type) { DAT_00b207e4_006E4270->Free(p); }
	size_type max_size() const { return 0x0fffffff; }
	void construct(T *p, const T &v) { new (p) T(v); }
	void destroy(T *p) { p->~T(); }
};
template <class T, class U> inline bool operator==(const A6E4_006E4270<T> &, const A6E4_006E4270<U> &) { return true; }
template <class T, class U> inline bool operator!=(const A6E4_006E4270<T> &, const A6E4_006E4270<U> &) { return false; }
typedef std::list<int, A6E4_006E4270<int> > L6E4_006E4270;
template void L6E4_006E4270::_M_insert_dispatch<L6E4_006E4270::const_iterator>(L6E4_006E4270::iterator, L6E4_006E4270::const_iterator, L6E4_006E4270::const_iterator, const _STL::__false_type &);

