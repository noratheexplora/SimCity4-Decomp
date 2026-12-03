#include <list>
#include <stddef.h>
#include <new>
extern "C" double sqrt(double);
#pragma intrinsic(sqrt)
void *FUN_005e55e0_004F0C20(unsigned n);
void *FUN_0090cf54_004F0C20(unsigned n);
template <class T> class A4F0_004F0C20
{
public:
	typedef T value_type; typedef T *pointer; typedef const T *const_pointer;
	typedef T &reference; typedef const T &const_reference;
	typedef size_t size_type; typedef ptrdiff_t difference_type;
	template <class U> struct rebind { typedef A4F0_004F0C20<U> other; };
	A4F0_004F0C20() {}
	A4F0_004F0C20(const A4F0_004F0C20 &) {}
	template <class U> A4F0_004F0C20(const A4F0_004F0C20<U> &) {}
	pointer address(reference x) const { return &x; }
	const_pointer address(const_reference x) const { return &x; }
	T *allocate(size_type n, const void * = 0) { return (T *)FUN_0090cf54_004F0C20(n * sizeof(T)); }
	void deallocate(T *p, size_type) { }
	size_type max_size() const { return 0x0fffffff; }
	void construct(T *p, const T &v) { new (p) T(v); }
	void destroy(T *p) { p->~T(); }
};
template <class T, class U> inline bool operator==(const A4F0_004F0C20<T> &, const A4F0_004F0C20<U> &) { return true; }
template <class T, class U> inline bool operator!=(const A4F0_004F0C20<T> &, const A4F0_004F0C20<U> &) { return false; }
struct V3_004F0C20 { float x, y, z; V3_004F0C20(const float *p) : x(p[0]), y(p[1]), z(p[2]) {} };
struct Clu_004F0C20 {
    std::list<int, A4F0_004F0C20<int> > l; unsigned n; unsigned maxn_004F0C20; V3_004F0C20 pos; float r; bool f1c_004F0C20;
    static void *operator new(size_t s) { return FUN_005e55e0_004F0C20(s); }
    Clu_004F0C20(const float *p, float rr) : n(0), maxn_004F0C20(0), pos(p), r(rr), f1c_004F0C20(false) {}
    void Inc() { ++n; maxn_004F0C20 = std::max(maxn_004F0C20, n); }
};
typedef std::list<Clu_004F0C20 *, A4F0_004F0C20<Clu_004F0C20 *> > CL_004F0C20;
struct CluMgr_004F0C20 {
    char pad[0x1c]; CL_004F0C20 list; int count; float defR;
    void Add(float *p, float r);
};
#pragma code_seg(".text$004F0C20")
void CluMgr_004F0C20::Add(float *p, float r)
{
    CL_004F0C20::iterator e = list.end();
    for (CL_004F0C20::iterator it = list.begin(); it != e; ++it) {
        Clu_004F0C20 *c = *it;
        float dx = c->pos.x - p[0];
        float dy = c->pos.y - p[1];
        float dz = c->pos.z - p[2];
        if ((float)sqrt(dz * dz + dy * dy + dx * dx) < r + c->r) {
            c->Inc();
            return;
        }
    }
    Clu_004F0C20 *c = new Clu_004F0C20(p, defR);
    c->Inc();
    list.push_front(c);
    count++;
}

#pragma code_seg()
