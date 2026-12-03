#include <vector>
#include <list>
#include <string>
#include "cRZString.h"
//@@block 0051ECA0
extern "C" void *FUN_0090cf54_0051ECA0(unsigned);
extern "C" void FUN_0090cf63_0051ECA0(void *);
extern "C" unsigned long FUN_009f038b_0051ECA0(const char *, char **, int);
extern "C" char FUN_005fce90_0051ECA0(void *, std::vector<cRZString> *, int);
//<<
struct T {
    void *L; cRZString s; int x18; bool end;
    T(void *, int);
    void Begin();
    void Next();
};
struct Guid_0051ECA0 { unsigned a, b, c; Guid_0051ECA0(unsigned x, unsigned y, unsigned z) : a(x), b(y), c(z) {} };
template <class T> struct GAl_0051ECA0 {
  typedef T value_type; typedef T* pointer; typedef const T* const_pointer; typedef T& reference; typedef const T& const_reference;
  typedef size_t size_type; typedef ptrdiff_t difference_type;
  template <class U> struct rebind { typedef GAl_0051ECA0<U> other; };
  GAl_0051ECA0() {} GAl_0051ECA0(const GAl_0051ECA0 &) {} template <class U> GAl_0051ECA0(const GAl_0051ECA0<U> &) {}
  T *allocate(size_t n, const void * = 0) { return (T *)FUN_0090cf54_0051ECA0(n * sizeof(T)); }
  void deallocate(T *p, size_t) { FUN_0090cf63_0051ECA0(p); }
  size_t max_size() const { return size_t(-1) / sizeof(T); }
  void construct(T *p, const T &v) { new (p) T(v); } void destroy(T *p) { p->~T(); }
};
template <class T, class U> inline bool operator==(const GAl_0051ECA0<T>&, const GAl_0051ECA0<U>&) { return true; }
template <class T, class U> inline bool operator!=(const GAl_0051ECA0<T>&, const GAl_0051ECA0<U>&) { return false; }
typedef std::list<Guid_0051ECA0, GAl_0051ECA0<Guid_0051ECA0> > GList_0051ECA0;
struct Sys_0051ECA0 {
    char p0[0x18]; void *L;
    bool Read(short idx, GList_0051ECA0 *out);
};
#pragma code_seg(".text$0051ECA0")
bool Sys_0051ECA0::Read(short idx, GList_0051ECA0 *out)
{
    out->clear();
    T t(L, idx);
    t.Begin();
    for (; !t.end; t.Next()) {
        std::vector<cRZString> v;
        FUN_005fce90_0051ECA0(L, &v, -1);
        unsigned a = FUN_009f038b_0051ECA0(v[0].ToChar(), 0, 16);
        unsigned b = FUN_009f038b_0051ECA0(v[1].ToChar(), 0, 16);
        unsigned c = FUN_009f038b_0051ECA0(v[2].ToChar(), 0, 16);
        out->push_back(Guid_0051ECA0(a, b, c));
    }
    return true;
}
#pragma code_seg()
//>>
