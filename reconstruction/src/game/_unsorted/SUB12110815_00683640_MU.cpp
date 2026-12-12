// @place 00683640 ??0?$vector@UE683@@V?$A683_00683640@UE683@@@@@_STL@@QAE@ABV01@@Z
#include <vector>
#include <stddef.h>
#include <new>
struct Pool683_00683640 { void *Alloc(unsigned n); void Free(void *p); };
extern Pool683_00683640 g683_00683640;
template <class T> class A683_00683640
{
public:
	typedef T value_type; typedef T *pointer; typedef const T *const_pointer;
	typedef T &reference; typedef const T &const_reference;
	typedef size_t size_type; typedef ptrdiff_t difference_type;
	template <class U> struct rebind { typedef A683_00683640<U> other; };
	A683_00683640() {}
	A683_00683640(const A683_00683640 &) {}
	template <class U> A683_00683640(const A683_00683640<U> &) {}
	pointer address(reference x) const { return &x; }
	const_pointer address(const_reference x) const { return &x; }
	T *allocate(size_type n, const void * = 0) { return (T *)g683_00683640.Alloc(n * sizeof(T)); }
	void deallocate(T *p, size_type) { g683_00683640.Free(p); }
	size_type max_size() const { return 0x0fffffff; }
	void construct(T *p, const T &v) { new (p) T(v); }
	void destroy(T *p) { p->~T(); }
};
template <class T, class U> inline bool operator==(const A683_00683640<T> &, const A683_00683640<U> &) { return true; }
template <class T, class U> inline bool operator!=(const A683_00683640<T> &, const A683_00683640<U> &) { return false; }
struct E683_00683640 { int a, b, c; E683_00683640(const E683_00683640 &o) : a(o.a), b(o.b), c(o.c) {} };
typedef std::vector<E683_00683640, A683_00683640<E683_00683640> > V683_00683640;

template V683_00683640::vector(const V683_00683640 &);
// submitted: t1-a; model opus
