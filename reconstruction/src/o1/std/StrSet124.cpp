// flags: o1
// STL containers with the framework's singleton allocators A<T,N>.
#include <set>
#include <list>
#include <map>
#include <string>
#include <vector>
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
cF99AllocI *GetAllocA();   // 0x00933CE3
cF99AllocI *GetAllocB();   // 0x00933D0F
cF99AllocI *GetAllocC();   // 0x0093AF7E
template <int N> inline cF99AllocI *GetAlloc();
template <> inline cF99AllocI *GetAlloc<0>() { return GetAllocA(); }
template <> inline cF99AllocI *GetAlloc<1>() { return GetAllocB(); }
template <> inline cF99AllocI *GetAlloc<2>() { return GetAllocC(); }

template <class T, int N> struct A
{
	typedef T value_type;
	typedef T *pointer;
	typedef const T *const_pointer;
	typedef T &reference;
	typedef const T &const_reference;
	typedef unsigned size_type;
	typedef int difference_type;
	template <class U> struct rebind { typedef A<U, N> other; };
	A() {}
	template <class U> A(const A<U, N> &) {}
	pointer address(reference x) const { return &x; }
	const_pointer address(const_reference x) const { return &x; }
	pointer allocate(size_type n, const void * = 0) { return (pointer)GetAlloc<N>()->Alloc(n * sizeof(T)); }
	void deallocate(pointer p, size_type) { GetAlloc<N>()->Free(p); }
	size_type max_size() const { return (size_type)-1 / sizeof(T); }
	void construct(pointer p, const T &v) { new (p) T(v); }
	void destroy(pointer p) { p->~T(); }
};
#ifdef _STLP_NO_MEMBER_TEMPLATE_CLASSES
namespace _STL {
template <class _T1, class _T2, int _N> inline A<_T2, _N>& __stl_alloc_rebind(A<_T1, _N>& __a, const _T2*) { return (A<_T2, _N>&)__a; }
template <class _T1, class _T2, int _N> inline A<_T2, _N> __stl_alloc_create(const A<_T1, _N>&, const _T2*) { return A<_T2, _N>(); }
}
#endif

template <class T, class U, int N> bool operator==(const A<T, N> &, const A<U, N> &) { return true; }
template <class T, class U, int N> bool operator!=(const A<T, N> &, const A<U, N> &) { return false; }

typedef std::basic_string<char, std::char_traits<char>, A<char, 0> > strA;
typedef std::basic_string<char, std::char_traits<char>, A<char, 1> > strB;
typedef std::basic_string<char, std::char_traits<char>, A<char, 2> > strC;

template class std::set<strB, std::less<strB>, A<strB, 0> >;
template class std::basic_string<char, std::char_traits<char>, A<char, 1> >;
// @place 00933E4B ??0?$_Rb_tree_base@V?$basic_string@DV?$char_traits@D@_STL@@U?$A@D$00@@@_STL@@U?$A@V?$basic_string@DV?$char_traits@D@_STL@@U?$A@D$00@@@_STL@@$0A@@@@_STL@@QAE@ABU?$A@V?$basic_string@DV?$char_traits@D@_STL@@U?$A@D$00@@@_STL@@$0A@@@@Z
// @place 00933EC9 ?_M_allocate_block@?$_String_base@DU?$A@D$00@@@_STL@@QAEXI@Z
// @place 00933F29 ??$_M_range_initialize@PBD@?$basic_string@DV?$char_traits@D@_STL@@U?$A@D$00@@@_STL@@AAEXPBD0ABUforward_iterator_tag@1@@Z
// @place 00934207 ??_G?$basic_string@DV?$char_traits@D@_STL@@U?$A@D$00@@@_STL@@QAEPAXI@Z
// @place 00934630 ?erase@?$_Rb_tree@V?$basic_string@DV?$char_traits@D@_STL@@U?$A@D$00@@@_STL@@V12@U?$_Identity@V?$basic_string@DV?$char_traits@D@_STL@@U?$A@D$00@@@_STL@@@2@U?$less@V?$basic_string@DV?$char_traits@D@_STL@@U?$A@D$00@@@_STL@@@2@U?$A@V?$basic_string@DV?$char_traits@D@_STL@@U?$A@D$00@@@_STL@@$0A@@@@_STL@@QAEXU?$_Rb_tree_iterator@V?$basic_string@DV?$char_traits@D@_STL@@U?$A@D$00@@@_STL@@U?$_Nonconst_traits@V?$basic_string@DV?$char_traits@D@_STL@@U?$A@D$00@@@_STL@@@2@@2@@Z
// @place 0093466F ?_M_erase@?$_Rb_tree@V?$basic_string@DV?$char_traits@D@_STL@@U?$A@D$00@@@_STL@@V12@U?$_Identity@V?$basic_string@DV?$char_traits@D@_STL@@U?$A@D$00@@@_STL@@@2@U?$less@V?$basic_string@DV?$char_traits@D@_STL@@U?$A@D$00@@@_STL@@@2@U?$A@V?$basic_string@DV?$char_traits@D@_STL@@U?$A@D$00@@@_STL@@$0A@@@@_STL@@AAEXPAU?$_Rb_tree_node@V?$basic_string@DV?$char_traits@D@_STL@@U?$A@D$00@@@_STL@@@2@@Z
// @place 009346AC ?_M_create_node@?$_Rb_tree@V?$basic_string@DV?$char_traits@D@_STL@@U?$A@D$00@@@_STL@@V12@U?$_Identity@V?$basic_string@DV?$char_traits@D@_STL@@U?$A@D$00@@@_STL@@@2@U?$less@V?$basic_string@DV?$char_traits@D@_STL@@U?$A@D$00@@@_STL@@@2@U?$A@V?$basic_string@DV?$char_traits@D@_STL@@U?$A@D$00@@@_STL@@$0A@@@@_STL@@IAEPAU?$_Rb_tree_node@V?$basic_string@DV?$char_traits@D@_STL@@U?$A@D$00@@@_STL@@@2@ABV?$basic_string@DV?$char_traits@D@_STL@@U?$A@D$00@@@2@@Z
// @place 009348B5 ??1?$_Rb_tree@V?$basic_string@DV?$char_traits@D@_STL@@U?$A@D$00@@@_STL@@V12@U?$_Identity@V?$basic_string@DV?$char_traits@D@_STL@@U?$A@D$00@@@_STL@@@2@U?$less@V?$basic_string@DV?$char_traits@D@_STL@@U?$A@D$00@@@_STL@@@2@U?$A@V?$basic_string@DV?$char_traits@D@_STL@@U?$A@D$00@@@_STL@@$0A@@@@_STL@@QAE@XZ
// @place 0093DE67 ??1?$_Rb_tree@V?$basic_string@DV?$char_traits@D@_STL@@U?$A@D$00@@@_STL@@V12@U?$_Identity@V?$basic_string@DV?$char_traits@D@_STL@@U?$A@D$00@@@_STL@@@2@U?$less@V?$basic_string@DV?$char_traits@D@_STL@@U?$A@D$00@@@_STL@@@2@U?$A@V?$basic_string@DV?$char_traits@D@_STL@@U?$A@D$00@@@_STL@@$0A@@@@_STL@@QAE@XZ
