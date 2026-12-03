// flags: o1
// std::set<u32, less, A<u32,2>> (framework allocator #3, getter 0x0093AF7E):
// insert_unique and _M_copy.  The original's STLport passes __x (not __y) to
// _M_insert for the begin() case, and has _M_clone_node inlined into _M_copy,
// so these members are written out.
typedef unsigned int u32;
#define protected public
#define private public
#include <set>
#include <list>
#include <vector>
#include <utility>
#undef protected
#undef private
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

typedef std::set<u32, std::less<u32>, A<u32, 2> > cU32Set;
typedef cU32Set::_Rep_type cU32Rep;

template class std::set<u32, std::less<u32>, A<u32, 2> >;

struct cU32Tree : public cU32Rep
{
	std::pair<iterator, bool> InsertU(const value_type &v);   // 0x0093BB6C
	_Link_type CopyU(_Link_type x, _Link_type p);             // 0x0093E7F2
};

#pragma code_seg(".text$0093BB6C")
std::pair<cU32Tree::iterator, bool> cU32Tree::InsertU(const value_type &v)
{
	_Link_type y = this->_M_header._M_data;
	_Link_type x = _M_root();
	bool comp = true;
	while (x != 0)
	{
		y = x;
		comp = _M_key_compare(std::_Identity<value_type>()(v), _S_key(x));
		x = comp ? _S_left(x) : _S_right(x);
	}
	iterator j = iterator(y);
	if (comp)
	{
		if (j == begin())
			return std::pair<iterator, bool>(_M_insert(x, y, v), true);
		--j;
	}
	if (_M_key_compare(_S_key(j._M_node), std::_Identity<value_type>()(v)))
		return std::pair<iterator, bool>(_M_insert(x, y, v), true);
	return std::pair<iterator, bool>(j, false);
}

#pragma code_seg(".text$0093E7F2")
cU32Tree::_Link_type cU32Tree::CopyU(_Link_type x, _Link_type p)
{
	_Link_type top = _M_create_node(x->_M_value_field);
	top->_M_color = x->_M_color;
	top->_M_left = 0;
	top->_M_right = 0;
	top->_M_parent = p;
	if (x->_M_right)
		top->_M_right = CopyU((_Link_type)x->_M_right, top);
	p = top;
	x = (_Link_type)x->_M_left;
	while (x != 0)
	{
		_Link_type y = _M_create_node(x->_M_value_field);
		y->_M_color = x->_M_color;
		y->_M_left = 0;
		y->_M_right = 0;
		p->_M_left = y;
		y->_M_parent = p;
		if (x->_M_right)
			y->_M_right = CopyU((_Link_type)x->_M_right, y);
		p = y;
		x = (_Link_type)x->_M_left;
	}
	return top;
}
#pragma code_seg()
