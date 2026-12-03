//@@block 00613330
#include <vector>
#include <list>
#include <hash_map>
template <class T> struct gm1533_al61_00613330 {
    typedef T value_type; typedef T *pointer; typedef const T *const_pointer;
    typedef T &reference; typedef const T &const_reference;
    typedef unsigned size_type; typedef int difference_type;
    template <class U> struct rebind { typedef gm1533_al61_00613330<U> other; };
    gm1533_al61_00613330() {}
    template <class U> gm1533_al61_00613330(const gm1533_al61_00613330<U> &) {}
    T *allocate(size_type n, const void * = 0);
    void deallocate(T *, size_type);
    size_type max_size() const { return 0x3fffffff; }
    void construct(T *p, const T &v) { new (p) T(v); }
    void destroy(T *p) { p->~T(); }
    bool operator==(const gm1533_al61_00613330 &) const { return true; }
};
#ifdef _STLP_NO_MEMBER_TEMPLATE_CLASSES
namespace _STL {
template <class _T1, class _T2> inline gm1533_al61_00613330<_T2>& __stl_alloc_rebind(gm1533_al61_00613330<_T1>& __a, const _T2*) { return (gm1533_al61_00613330<_T2>&)__a; }
template <class _T1, class _T2> inline gm1533_al61_00613330<_T2> __stl_alloc_create(const gm1533_al61_00613330<_T1>&, const _T2*) { return gm1533_al61_00613330<_T2>(); }
}
#endif

struct __declspec(novtable) cISC4NetworkManager_00613330 { virtual void a0_00613330(); };
struct cIGZUnknown61_00613330 { virtual void b0_00613330(); };
struct cIGZSerializable61_00613330 { virtual void c0_00613330(); };
struct cSC4NetworkManager_00613330 : cISC4NetworkManager_00613330, cIGZUnknown61_00613330, cIGZSerializable61_00613330 {
    int m0c_00613330;
    bool m10_00613330, m11_00613330, m12_00613330;
    int minX, minZ, maxX, maxZ;
    std::vector<void *> v24;
    std::hash_map<unsigned long, std::vector<void *> > occs;
    std::vector<void *> v44, v50, v5c, v68;
    bool m74_00613330;
    std::list<void *, gm1533_al61_00613330<void *> > retrofit;
    std::vector<void *> v7c;
    int stats[13];
    virtual void a0_00613330();
    virtual void b0_00613330();
    virtual void c0_00613330();
    cSC4NetworkManager_00613330();
    void Reload_00613330();
};
#pragma code_seg(".text$00613330")
cSC4NetworkManager_00613330::cSC4NetworkManager_00613330()
    : m0c_00613330(0), m10_00613330(false), m11_00613330(false), m12_00613330(false), m74_00613330(false)
{
    for (int i = 0; i < 13; i++)
        stats[i] = 0;
    minZ = 0x7fffffff;
    minX = 0x7fffffff;
    maxX = -1;
    maxZ = -1;
    Reload_00613330();
}
#pragma code_seg()



