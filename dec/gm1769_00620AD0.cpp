//@@block 00620AD0
#include <map>
extern void *VT_a881c0[];
extern void *VT_aa8314[];
extern void *VT_aa82fc[];
template <class T> struct W_prmw { T v; W_prmw() {} W_prmw(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw &operator=(T x) { v = x; return *this; } };
struct Unk620 { virtual void b0(); int rc; Unk620(); };
struct Base620 { virtual void a0(); };
struct V68_620 { int d[0x1a]; };
struct V6C_620 { int d[0x1b]; };
#include <vector>
#include <new>
template <class T> struct GA620 {
  void *svc;
  typedef T value_type; typedef T* pointer; typedef const T* const_pointer; typedef T& reference; typedef const T& const_reference;
  typedef size_t size_type; typedef ptrdiff_t difference_type;
  template <class U> struct rebind { typedef GA620<U> other; };
  GA620() : svc(0) {} GA620(const GA620 &o) : svc(o.svc) {} template <class U> GA620(const GA620<U> &o) : svc(o.svc) {}
  T* allocate(size_t n, const void* = 0); void deallocate(T* p, size_t n);
  size_t max_size() const { return size_t(-1) / sizeof(T); }
  void construct(T* p, const T& v) { new(p) T(v); } void destroy(T* p) { p->~T(); }
};
template <class T, class U> inline bool operator==(const GA620<T>&, const GA620<U>&) { return true; }
//<<
typedef std::vector<int, GA620<int> > Pair620;
struct S620 : Base620, Unk620 {
    W_prmw<int> fc;
    std::map<int, V68_620> m1;
    std::map<int, V6C_620> m2;
    Pair620 p1;
    Pair620 p2;
    unsigned char b48, b49, b4a, b4b, b4c, b4d, b4e, b4f, b50, b51;
    short w52;
    W_prmw<unsigned char> b54;
    S620();
    virtual void a0(); virtual void b0();
};
#pragma code_seg(".text$00620AD0")
S620::S620() : fc(0)
{
    b48 = 1;
    b49 = 0;
    b4a = 3;
    b4b = 1;
    b4c = 1;
    b4d = 0;
    b4e = 3;
    b4f = 1;
    b50 = 0;
    b51 = 0;
    w52 = 0;
    b54 = 0;
}
#pragma code_seg()
//>>
