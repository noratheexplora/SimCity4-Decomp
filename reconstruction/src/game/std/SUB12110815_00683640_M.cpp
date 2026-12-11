#include <vector>
#include <stddef.h>
#include <new>
struct Pool683 { void *Alloc(unsigned n); void Free(void *p); };
extern Pool683 g683;
template <class T> class A683
{
public:
	typedef T value_type; typedef T *pointer; typedef const T *const_pointer;
	typedef T &reference; typedef const T &const_reference;
	typedef size_t size_type; typedef ptrdiff_t difference_type;
	template <class U> struct rebind { typedef A683<U> other; };
	A683() {}
	A683(const A683 &) {}
	template <class U> A683(const A683<U> &) {}
	pointer address(reference x) const { return &x; }
	const_pointer address(const_reference x) const { return &x; }
	T *allocate(size_type n, const void * = 0) { return (T *)g683.Alloc(n * sizeof(T)); }
	void deallocate(T *p, size_type) { g683.Free(p); }
	size_type max_size() const { return 0x0fffffff; }
	void construct(T *p, const T &v) { new (p) T(v); }
	void destroy(T *p) { p->~T(); }
};
template <class T, class U> inline bool operator==(const A683<T> &, const A683<U> &) { return true; }
template <class T, class U> inline bool operator!=(const A683<T> &, const A683<U> &) { return false; }
struct E683 { int a, b, c; E683(const E683 &o) : a(o.a), b(o.b), c(o.c) {} };
typedef std::vector<E683, A683<E683> > V683;
// @place 00683640 ??0?$vector@UE683@@V?$A683@UE683@@@@@_STL@@QAE@ABV01@@Z
template V683::vector(const V683 &);
// submitted: t1-a; model opus
