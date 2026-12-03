// flags: o1
// vector<u32, A<u32,1>>::resize(n, x) (framework allocator #2).
typedef unsigned int u32;
#include <vector>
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

typedef std::vector<u32, A<u32, 1> > cVecU32;
template class std::vector<u32, A<u32, 1> >;

struct cVecU32R : public cVecU32
{
	void ResizeV(unsigned n, const u32 &x);   // 0x0093E89E
};

#pragma code_seg(".text$0093E89E")
void cVecU32R::ResizeV(unsigned n, const u32 &x)
{
	if (n < size())
		erase(begin() + n, end());
	else
		insert(end(), n - size(), x);
}
#pragma code_seg()
