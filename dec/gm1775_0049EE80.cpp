#include <list>
#include <vector>
//@@block 0049EE80
extern "C" void *FUN_0090cf54(unsigned);
extern "C" void FUN_0090cf63(void *);
void *__cdecl New49(unsigned n);
template <class T> struct GAl49 {
  typedef T value_type; typedef T* pointer; typedef const T* const_pointer; typedef T& reference; typedef const T& const_reference;
  typedef size_t size_type; typedef ptrdiff_t difference_type;
  template <class U> struct rebind { typedef GAl49<U> other; };
  GAl49() {} GAl49(const GAl49 &) {} template <class U> GAl49(const GAl49<U> &) {}
  T *allocate(size_t n, const void * = 0) { return (T *)FUN_0090cf54(n * sizeof(T)); }
  void deallocate(T *p, size_t) { FUN_0090cf63(p); }
  size_t max_size() const { return size_t(-1) / sizeof(T); }
  void construct(T *p, const T &v) { new (p) T(v); } void destroy(T *p) { p->~T(); }
};
template <class T, class U> inline bool operator==(const GAl49<T>&, const GAl49<U>&) { return true; }
template <class T, class U> inline bool operator!=(const GAl49<T>&, const GAl49<U>&) { return false; }
struct L49 : std::list<int, GAl49<int> > {
    void *operator new(size_t n) { return New49(n); }
    void operator delete(void *p) { FUN_0090cf63(p); }
};

struct C49 {
    char p0[0x38]; std::vector<std::vector<L49*> > rows;
    L49 *Get(int x, int y, bool create);
};
#pragma code_seg(".text$0049EE80")
L49 *C49::Get(int x, int y, bool create)
{
    if (x < 0) x = 0;
    if (y < 0) y = 0;
    if (x >= 0xc0) x = 0xbf;
    if (y >= 0xc0) y = 0xbf;
    L49 *r = rows[x][y];
    if (r == 0 && create) {
        r = new L49;
        rows[x][y] = r;
    }
    return r;
}
#pragma code_seg()
