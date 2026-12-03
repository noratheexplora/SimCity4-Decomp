#include <list>
extern "C" double sqrt(double);
#pragma intrinsic(sqrt)
extern "C" void *FUN_0090cf54_004F10C0(unsigned);
extern "C" void FUN_0090cf63_004F10C0(void *);
template <class T> struct GAl10_004F10C0 {
  typedef T value_type; typedef T* pointer; typedef const T* const_pointer; typedef T& reference; typedef const T& const_reference;
  typedef size_t size_type; typedef ptrdiff_t difference_type;
  template <class U> struct rebind { typedef GAl10_004F10C0<U> other; };
  GAl10_004F10C0() {} GAl10_004F10C0(const GAl10_004F10C0 &) {} template <class U> GAl10_004F10C0(const GAl10_004F10C0<U> &) {}
  T *allocate(size_t n, const void * = 0) { return (T *)FUN_0090cf54_004F10C0(n * sizeof(T)); }
  void deallocate(T *p, size_t) { FUN_0090cf63_004F10C0(p); }
  size_t max_size() const { return size_t(-1) / sizeof(T); }
  void construct(T *p, const T &v) { new (p) T(v); } void destroy(T *p) { p->~T(); }
};
template <class T, class U> inline bool operator==(const GAl10_004F10C0<T>&, const GAl10_004F10C0<U>&) { return true; }
template <class T, class U> inline bool operator!=(const GAl10_004F10C0<T>&, const GAl10_004F10C0<U>&) { return false; }
void* __cdecl New10_004F10C0(unsigned);   // 0x5e55e0
struct Grp10_004F10C0;
template <class T> struct W_prmw_004F10C0 { T v; W_prmw_004F10C0() {} W_prmw_004F10C0(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } };
struct Inst10_004F10C0 { int m0; Grp10_004F10C0* grp; float x, y, z, r; };
struct Grp10_004F10C0 {
    std::list<Inst10_004F10C0*, GAl10_004F10C0<Inst10_004F10C0*> > l;
    unsigned cnt; unsigned mx;
    float x, y; W_prmw_004F10C0<float> z; float r;
    bool b;
    Grp10_004F10C0(const Inst10_004F10C0* in, float rr) : cnt(0), mx(0), x(in->x), y(in->y), z(in->z), r(rr), b(false) {}
    void* operator new(unsigned n) { return New10_004F10C0(n); }
};
struct cGroupLayer_004F10C0 {
    char p[0x1c];
    std::list<Grp10_004F10C0*, GAl10_004F10C0<Grp10_004F10C0*> > groups;
    int cnt;
    float r;
    void InsertInstance(Inst10_004F10C0*);
};
#pragma code_seg(".text$004F10C0")
void cGroupLayer_004F10C0::InsertInstance(Inst10_004F10C0* in)
{
    std::list<Grp10_004F10C0*, GAl10_004F10C0<Grp10_004F10C0*> >::iterator e = groups.end();
    for (std::list<Grp10_004F10C0*, GAl10_004F10C0<Grp10_004F10C0*> >::iterator it = groups.begin(); it != e; ++it)
    {
        Grp10_004F10C0* g = *it;
        float dx = g->x - in->x;
        float dy = g->y - in->y;
        float dz = g->z - in->z;
        float d = sqrt(dx * dx + dy * dy + dz * dz);
        if (d < g->r + in->r)
        {
            in->grp = g;
            g->l.push_front(in);
            g->cnt++;
            g->mx = std::max(g->mx, g->cnt);
            return;
        }
    }
    Grp10_004F10C0* g = new Grp10_004F10C0(in, r);
    g->cnt++;
    g->mx = std::max(g->mx, g->cnt);
    groups.push_front(g);
    cnt++;
}
#pragma code_seg()
