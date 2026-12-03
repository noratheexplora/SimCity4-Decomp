#include <list>
//@@block 004F9150
extern "C" void *FUN_0090cf54_004F9150(unsigned);
extern "C" void FUN_0090cf63_004F9150(void *);
template <class T> struct GAl_9150_004F9150 {
  typedef T value_type; typedef T* pointer; typedef const T* const_pointer; typedef T& reference; typedef const T& const_reference;
  typedef size_t size_type; typedef ptrdiff_t difference_type;
  template <class U> struct rebind { typedef GAl_9150_004F9150<U> other; };
  GAl_9150_004F9150() {} GAl_9150_004F9150(const GAl_9150_004F9150 &) {} template <class U> GAl_9150_004F9150(const GAl_9150_004F9150<U> &) {}
  T *allocate(size_t n, const void * = 0) { return (T *)FUN_0090cf54_004F9150(n * sizeof(T)); }
  void deallocate(T *p, size_t) { FUN_0090cf63_004F9150(p); }
  size_t max_size() const { return size_t(-1) / sizeof(T); }
  void construct(T *p, const T &v) { new (p) T(v); } void destroy(T *p) { p->~T(); }
};
template <class T, class U> inline bool operator==(const GAl_9150_004F9150<T>&, const GAl_9150_004F9150<U>&) { return true; }
template <class T, class U> inline bool operator!=(const GAl_9150_004F9150<T>&, const GAl_9150_004F9150<U>&) { return false; }
struct Obj_9150_004F9150 { virtual void q0_004F9150(); virtual void AddRef(); virtual void Release(); };
struct AR_9150_004F9150 {
    Obj_9150_004F9150 *p;
    AR_9150_004F9150 &operator=(const AR_9150_004F9150 &o) {
        if (&o != this) {
            Obj_9150_004F9150 *old = p;
            Obj_9150_004F9150 *n = o.p;
            if (n != old) {
                if (n) n->AddRef();
                p = n;
                if (old) old->Release();
            }
        }
        return *this;
    }
    void Reset() { if (p) { Obj_9150_004F9150 *t = p; p = 0; t->Release(); } }
};
struct N_9150_004F9150;
typedef std::list<N_9150_004F9150 *, GAl_9150_004F9150<N_9150_004F9150 *> > L_9150_004F9150;
struct N_9150_004F9150 {
    char pad[0xc]; AR_9150_004F9150 m0c; AR_9150_004F9150 m10; char pad2[0x4c - 0x14];
    L_9150_004F9150 lst; N_9150_004F9150 *m50;
    void F_004F9050();
    void F_004F9150();
};
#pragma code_seg(".text$004F9150")
void N_9150_004F9150::F_004F9150()
{
    N_9150_004F9150 *c = lst.front();
    lst.pop_front();
    L_9150_004F9150::iterator e = lst.end();
    for (L_9150_004F9150::iterator it = lst.begin(); it != e; ++it)
        (*it)->m50 = c;
    c->m0c = m0c;
    AR_9150_004F9150 &s = m10;
    c->m10 = s;
    c->lst.swap(lst);
    c->m50 = 0;
    m0c.Reset();
    s.Reset();
    c->F_004F9050();
}
#pragma code_seg()
