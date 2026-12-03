// flags: o1
// std::wstring append(ptr, n) and a char-range string initializer for the
// framework-allocator string strB (A<char,1>).  The initializer calls the
// game-code copy of __copy_trivial at 0x006D6880 (the PBD variant calls the
// one at 0x00407A50), so it is written out and calls it under another name.
#include <string>
#define protected public
#define private public
#include <string>
#undef protected
#undef private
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

typedef std::basic_string<char, std::char_traits<char>, A<char, 1> > strB;
template class std::basic_string<char, std::char_traits<char>, A<char, 1> >;
template class std::basic_string<wchar_t>;

void *__cdecl F146CopyTrivialB(const void *f, const void *l, void *d);   // 0x006D6880

struct cStrB : public strB
{
	cStrB(const char *s);   // 0x0093415E
	void RangeInitPAD(char *first, char *last, const std::forward_iterator_tag &tag);   // 0x00933F57
};

#pragma code_seg(".text$00933F57")
void cStrB::RangeInitPAD(char *first, char *last, const std::forward_iterator_tag &)
{
	this->_M_allocate_block(last - first + 1);
	this->_M_finish = (char *)F146CopyTrivialB(first, last, this->_M_start);
	*this->_M_finish = 0;
}
#pragma code_seg(".text$0093415E")
cStrB::cStrB(const char *s) : strB(s)
{
}
#pragma code_seg()
// @place 00930818 ?append@?$basic_string@GV?$char_traits@G@_STL@@V?$allocator@G@2@@_STL@@QAEAAV12@PBGI@Z
