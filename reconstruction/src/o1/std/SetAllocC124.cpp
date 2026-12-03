// flags: o1
// std::set<unsigned> with the framework's singleton allocator (allocator
// object fetched by FUN_0093AF7E from the global at 0xB633BC), several
// comparator types.
#include <set>
#include <functional>

typedef unsigned int u32;

struct cF99AllocI
{
	virtual void a0() = 0;
	virtual void a1() = 0;
	virtual void a2() = 0;
	virtual void *Alloc(u32 n) = 0;   // +0xC
	virtual void Free(void *p) = 0;   // +0x10
};
struct cF99SvcRef
{
	cF99AllocI *p;
	cF99SvcRef();     // 0x00411840
	~cF99SvcRef();    // 0x00411870
};
extern cF99AllocI *g_allocC;   // 0x00B633BC

#pragma code_seg(".text$0093AF7E")
cF99AllocI *GetAllocC()
{
	if (!g_allocC)
	{
		cF99SvcRef r;
		g_allocC = r.p;
	}
	return g_allocC;
}
#pragma code_seg()

cF99AllocI *GetAllocC();

template <class T> struct cAllocC
{
	typedef T value_type;
	typedef T *pointer;
	typedef const T *const_pointer;
	typedef T &reference;
	typedef const T &const_reference;
	typedef unsigned size_type;
	typedef int difference_type;
	template <class U> struct rebind { typedef cAllocC<U> other; };
	cAllocC() {}
	template <class U> cAllocC(const cAllocC<U> &) {}
	pointer address(reference x) const { return &x; }
	const_pointer address(const_reference x) const { return &x; }
	pointer allocate(size_type n, const void * = 0) { return (pointer)GetAllocC()->Alloc(n * sizeof(T)); }
	void deallocate(pointer p, size_type) { GetAllocC()->Free(p); }
	size_type max_size() const { return (size_type)-1 / sizeof(T); }
	void construct(pointer p, const T &v) { new (p) T(v); }
	void destroy(pointer p) { p->~T(); }
};
#ifdef _STLP_NO_MEMBER_TEMPLATE_CLASSES
namespace _STL {
template <class _T1, class _T2> inline cAllocC<_T2>& __stl_alloc_rebind(cAllocC<_T1>& __a, const _T2*) { return (cAllocC<_T2>&)__a; }
template <class _T1, class _T2> inline cAllocC<_T2> __stl_alloc_create(const cAllocC<_T1>&, const _T2*) { return cAllocC<_T2>(); }
}
#endif

template <class T, class U> bool operator==(const cAllocC<T> &, const cAllocC<U> &) { return true; }
template <class T, class U> bool operator!=(const cAllocC<T> &, const cAllocC<U> &) { return false; }

struct cIdLessA { bool operator()(const u32 &a, const u32 &b) const { return a < b; } };
struct cIdLessB { bool operator()(const u32 &a, const u32 &b) const { return a < b; } };
struct cIdLessC { bool operator()(const u32 &a, const u32 &b) const { return a < b; } };
struct cIdLessD { bool operator()(const u32 &a, const u32 &b) const { return a < b; } };

template class std::set<u32, cIdLessA, cAllocC<u32> >;
// @place 0093C064 ?erase@?$_Rb_tree@IIU?$_Identity@I@_STL@@UcIdLessA@@U?$cAllocC@I@@@_STL@@QAEXU?$_Rb_tree_iterator@IU?$_Nonconst_traits@I@_STL@@@2@@Z
// @place 0093BB06 ??0?$_Rb_tree_base@IU?$cAllocC@I@@@_STL@@QAE@ABU?$cAllocC@I@@@Z
// @place 0093BB39 ?_M_erase@?$_Rb_tree@IIU?$_Identity@I@_STL@@UcIdLessA@@U?$cAllocC@I@@@_STL@@AAEXPAU?$_Rb_tree_node@I@2@@Z
// @place 0093B6CE ?_M_create_node@?$_Rb_tree@IIU?$_Identity@I@_STL@@UcIdLessA@@U?$cAllocC@I@@@_STL@@IAEPAU?$_Rb_tree_node@I@2@ABI@Z
// @place 0093E773 ??0?$_Rb_tree@IIU?$_Identity@I@_STL@@UcIdLessA@@U?$cAllocC@I@@@_STL@@QAE@ABV01@@Z
// @place 0093DE67 ??1?$_Rb_tree@IIU?$_Identity@I@_STL@@UcIdLessA@@U?$cAllocC@I@@@_STL@@QAE@XZ
