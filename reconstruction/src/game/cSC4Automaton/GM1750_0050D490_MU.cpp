#include <list>
#include <algorithm>
#include <stddef.h>
#include <new>
void *FUN_0090cf54_0050D490(unsigned n);
template <class T> class A50D_0050D490
{
public:
	typedef T value_type; typedef T *pointer; typedef const T *const_pointer;
	typedef T &reference; typedef const T &const_reference;
	typedef size_t size_type; typedef ptrdiff_t difference_type;
	template <class U> struct rebind { typedef A50D_0050D490<U> other; };
	A50D_0050D490() {}
	A50D_0050D490(const A50D_0050D490 &) {}
	template <class U> A50D_0050D490(const A50D_0050D490<U> &) {}
	pointer address(reference x) const { return &x; }
	const_pointer address(const_reference x) const { return &x; }
	T *allocate(size_type n, const void * = 0) { return (T *)FUN_0090cf54_0050D490(n * sizeof(T)); }
	void deallocate(T *p, size_type) { }
	size_type max_size() const { return 0x0fffffff; }
	void construct(T *p, const T &v) { new (p) T(v); }
	void destroy(T *p) { p->~T(); }
};
template <class T, class U> inline bool operator==(const A50D_0050D490<T> &, const A50D_0050D490<U> &) { return true; }
template <class T, class U> inline bool operator!=(const A50D_0050D490<T> &, const A50D_0050D490<U> &) { return false; }
struct IU_50D_0050D490 { virtual int QI_0050D490(unsigned, void **); virtual unsigned AddRef(); virtual unsigned Release(); };
struct R_50D_0050D490 {
    IU_50D_0050D490 *p;
    R_50D_0050D490(IU_50D_0050D490 *x) : p(x) { if (p) p->AddRef(); }
    R_50D_0050D490(const R_50D_0050D490 &o) : p(o.p) { if (p) p->AddRef(); }
    ~R_50D_0050D490() { if (p) p->Release(); }
    bool operator==(IU_50D_0050D490 *x) const { return p == x; }
};
typedef std::list<R_50D_0050D490, A50D_0050D490<R_50D_0050D490> > L50D_0050D490;
struct C_50D_0050D490 {
    char pad[0x188];
    L50D_0050D490 l;
    void Add(IU_50D_0050D490 *p);
};
#pragma code_seg(".text$0050D490")
void C_50D_0050D490::Add(IU_50D_0050D490 *p)
{
    if (p) {
        if (std::find(l.begin(), l.end(), p) == l.end())
            l.push_back(R_50D_0050D490(p));
    }
}
#pragma code_seg()
