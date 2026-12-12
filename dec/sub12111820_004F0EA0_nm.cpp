#include <list>
extern "C" double sqrt(double);
#pragma intrinsic(sqrt)
extern "C" void *FUN_0090cf54_004F0EA0(unsigned);
extern "C" void FUN_0090cf63_004F0EA0(void *);
template <class T> struct GAl10_004F0EA0 {
  typedef T value_type; typedef T* pointer; typedef const T* const_pointer; typedef T& reference; typedef const T& const_reference;
  typedef size_t size_type; typedef ptrdiff_t difference_type;
  template <class U> struct rebind { typedef GAl10_004F0EA0<U> other; };
  GAl10_004F0EA0() {} GAl10_004F0EA0(const GAl10_004F0EA0 &) {} template <class U> GAl10_004F0EA0(const GAl10_004F0EA0<U> &) {}
  T *allocate(size_t n, const void * = 0) { return (T *)FUN_0090cf54_004F0EA0(n * sizeof(T)); }
  void deallocate(T *p, size_t) { FUN_0090cf63_004F0EA0(p); }
  size_t max_size() const { return size_t(-1) / sizeof(T); }
  void construct(T *p, const T &v) { new (p) T(v); } void destroy(T *p) { p->~T(); }
};
template <class T, class U> inline bool operator==(const GAl10_004F0EA0<T>&, const GAl10_004F0EA0<U>&) { return true; }
template <class T, class U> inline bool operator!=(const GAl10_004F0EA0<T>&, const GAl10_004F0EA0<U>&) { return false; }
void* __cdecl New10_004F0EA0(unsigned);   // 0x5e55e0
struct Grp10_004F0EA0;
template <class T> struct W_prmw_004F0EA0 { T v; W_prmw_004F0EA0() {} W_prmw_004F0EA0(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } };
struct Inst10_004F0EA0 { int m0; Grp10_004F0EA0* grp; float x, y, z, r; };
struct Grp10_004F0EA0 {
    std::list<Inst10_004F0EA0*, GAl10_004F0EA0<Inst10_004F0EA0*> > l;
    unsigned cnt; unsigned mx;
    float x, y; float z; float r;
    bool b;
    Grp10_004F0EA0(const Inst10_004F0EA0* in, float rr) : cnt(0), mx(0), x(in->x), y(in->y), z(in->z), r(rr), b(false) {}
    Grp10_004F0EA0(const Grp10_004F0EA0* g, float rr) : cnt(0), mx(0), x(g->x), y(g->y), z(g->z), r(rr), b(false) {}
    void* operator new(unsigned n) { return New10_004F0EA0(n); }
};
typedef std::list<Grp10_004F0EA0*, GAl10_004F0EA0<Grp10_004F0EA0*> > GList_004F0EA0;
struct cGroupLayer_004F0EA0 {
    char p[0x1c];
    GList_004F0EA0 groups;
    int cnt;
    float r;
    void Purge(char keep);
    void Merge(cGroupLayer_004F0EA0* a, cGroupLayer_004F0EA0* b, char swap);
};
#pragma code_seg(".text$004F0EA0")
void cGroupLayer_004F0EA0::Merge(cGroupLayer_004F0EA0* a, cGroupLayer_004F0EA0* b, char swap)
{
    if (swap) { cGroupLayer_004F0EA0* t = a; a = b; b = t; }
    Purge(0);
    GList_004F0EA0::iterator e0 = a->groups.end();
    for (GList_004F0EA0::iterator i0 = a->groups.begin(); i0 != e0; ++i0)
        (*i0)->b = false;
    int n = a->cnt;
    GList_004F0EA0::iterator be = b->groups.end();
    for (GList_004F0EA0::iterator it = b->groups.begin(); n != 0 && it != be; ++it)
    {
        Grp10_004F0EA0* g2 = *it;
        GList_004F0EA0::iterator ae = a->groups.end();
        for (GList_004F0EA0::iterator jt = a->groups.begin(); n != 0 && jt != ae; ++jt)
        {
            Grp10_004F0EA0* g = *jt;
            if (!g->b)
            {
                float dx = g->x - g2->x;
                float dy = g->y - g2->y;
                float dz = g->z - g2->z;
                float d = sqrt(dx * dx + dy * dy + dz * dz);
                if (d < g2->r + g->r)
                {
                    Grp10_004F0EA0* ng = new Grp10_004F0EA0(g, g->r);
                    ng->cnt++;
                    ng->mx = std::max(ng->mx, ng->cnt);
                    groups.push_front(ng);
                    g->b = true;
                    n--;
                }
            }
        }
    }
}
#pragma code_seg()
// submitted: p1-a; model opus
// improves: 004F0EA0
