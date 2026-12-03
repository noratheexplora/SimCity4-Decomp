#include <list>
//@@block 0071BE50
extern "C" void *FUN_0090cf54_0071BE50(unsigned);
extern "C" void FUN_0090cf63_0071BE50(void *);
template <class T> struct GAl838_0071BE50 {
  typedef T value_type; typedef T* pointer; typedef const T* const_pointer; typedef T& reference; typedef const T& const_reference;
  typedef size_t size_type; typedef ptrdiff_t difference_type;
  template <class U> struct rebind { typedef GAl838_0071BE50<U> other; };
  GAl838_0071BE50() {} GAl838_0071BE50(const GAl838_0071BE50 &) {} template <class U> GAl838_0071BE50(const GAl838_0071BE50<U> &) {}
  T *allocate(size_t n, const void * = 0) { return (T *)FUN_0090cf54_0071BE50(n * sizeof(T)); }
  void deallocate(T *p, size_t) { FUN_0090cf63_0071BE50(p); }
  size_t max_size() const { return size_t(-1) / sizeof(T); }
  void construct(T *p, const T &v) { new (p) T(v); } void destroy(T *p) { p->~T(); }
};
template <class T, class U> inline bool operator==(const GAl838_0071BE50<T>&, const GAl838_0071BE50<U>&) { return true; }
template <class T, class U> inline bool operator!=(const GAl838_0071BE50<T>&, const GAl838_0071BE50<U>&) { return false; }
struct PV838_0071BE50 {
    unsigned char *b, *e, *c;
    PV838_0071BE50() : b(0), e(0), c(0) {}
    PV838_0071BE50 &operator=(const PV838_0071BE50 &o); // 0x461210
};
struct VecU8_838_0071BE50 : PV838_0071BE50 {
    ~VecU8_838_0071BE50() { if (b) FUN_0090cf63_0071BE50(b); }
};
struct Val8_838_0071BE50 {
    unsigned short key, f2, f4;
    float f8;
    PV838_0071BE50 v;
    unsigned short f18, f1a, f1c, f1e;
    Val8_838_0071BE50() {}
    Val8_838_0071BE50(const Val8_838_0071BE50 &o); // 0x713f30
};
typedef std::list<Val8_838_0071BE50, GAl838_0071BE50<Val8_838_0071BE50> > L838_0071BE50;
inline void Erase838_0071BE50(L838_0071BE50::iterator it) {
    std::_List_node<Val8_838_0071BE50> *n = (std::_List_node<Val8_838_0071BE50> *)it._M_node;
    std::_List_node_base *nx = n->_M_next, *pv = n->_M_prev;
    pv->_M_next = nx;
    nx->_M_prev = pv;
    if (n->_M_data.v.b) FUN_0090cf63_0071BE50(n->_M_data.v.b);
    FUN_0090cf63_0071BE50(n);
}
struct Pt8_838_0071BE50 { unsigned char f0, f1, f2, f3, f4, f5; char pad[10]; L838_0071BE50 links; };
struct PF8_838_0071BE50 { bool F(int, int, int, int, int *, VecU8_838_0071BE50 *, VecU8_838_0071BE50 *); }; // 0x725170
struct W8_838_0071BE50 { char pad[0x108]; PF8_838_0071BE50 *f108; void Link(Pt8_838_0071BE50 *a, Pt8_838_0071BE50 *b); };
#pragma code_seg(".text$0071BE50")
void W8_838_0071BE50::Link(Pt8_838_0071BE50 *a, Pt8_838_0071BE50 *b)
{
    int dist = 0;
    VecU8_838_0071BE50 v1;
    VecU8_838_0071BE50 v2;
    L838_0071BE50::iterator ia = a->links.end();
    L838_0071BE50::iterator ib = b->links.end();
    unsigned short kb = (unsigned short)((b->f0 << 8) | b->f1);
    for (L838_0071BE50::iterator i = a->links.begin(); i != a->links.end(); ++i)
        if ((*i).key == kb) { ia = i; break; }
    unsigned short ka = (unsigned short)((a->f0 << 8) | a->f1);
    for (L838_0071BE50::iterator j = b->links.begin(); j != b->links.end(); ++j)
        if ((*j).key == ka) { ib = j; break; }
    PF8_838_0071BE50 *pf = f108;
    if (pf->F(a->f4, a->f5, b->f4, b->f5, &dist, &v1, &v2)) {
        Val8_838_0071BE50 *e;
        if (ia == a->links.end()) {
            a->links.push_back(Val8_838_0071BE50());
            e = &a->links.back();
            e->f1c = 0;
            e->f18 = 0;
            e->f1e = 0;
            e->f1a = 0;
        } else
            e = &*ia;
        e->key = kb;
        e->f8 = dist * 0.01f;
        e->f2 = b->f2;
        e->f4 = b->f3;
        e->v = v1;
        if (ib == b->links.end()) {
            b->links.push_back(Val8_838_0071BE50());
            e = &b->links.back();
            e->f1c = 0;
            e->f18 = 0;
            e->f1e = 0;
            e->f1a = 0;
        } else
            e = &*ib;
        e->key = ka;
        e->f8 = dist * 0.01f;
        e->f2 = a->f2;
        e->f4 = a->f3;
        e->v = v2;
    } else {
        if (ia != a->links.end())
            Erase838_0071BE50(ia);
        if (ib != b->links.end())
            Erase838_0071BE50(ib);
    }
}
#pragma code_seg()
