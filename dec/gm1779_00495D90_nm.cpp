// NM 00495D90: OList : std::list<Ob2*,GZ alloc> with declared ~OList (0x413FE0) + !empty() guarded cached-end loop; only diff: store fa8 scheduled before pop edi (orig after); raw 17 -> 2
#include <list>
#include <stddef.h>
#include <new>
#define D1(n) virtual void n();
#define D4(n) D1(n##a) D1(n##b) D1(n##c) D1(n##d)
#define D16(n) D4(n##0) D4(n##1) D4(n##2) D4(n##3)
typedef unsigned int u32;
struct Sa { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual int Create(u32 clsid, u32 iid, void *out); };
struct Sb { virtual void s0(); virtual void s1(); virtual void s2(); virtual void *Alloc(int n); virtual void Free(void *p); };
struct Hold { Sb *p; ~Hold(); };
Sa *__cdecl GetSrv_8793EC();
extern Sb *DAT_00b207e4;
inline Sb *Srv_D90() {
    if (DAT_00b207e4 == 0) {
        Hold loc;
        loc.p = DAT_00b207e4;
        Sa *s = GetSrv_8793EC();
        if (s != 0)
            s->Create(0x3ae4bea3, 0x3ae4beab, &loc);
        DAT_00b207e4 = loc.p;
    }
    return DAT_00b207e4;
}
struct Ob2 { virtual void v0(); virtual void v1(); virtual void v2(); };
template <class T> class AD90
{
public:
	typedef T value_type; typedef T *pointer; typedef const T *const_pointer;
	typedef T &reference; typedef const T &const_reference;
	typedef size_t size_type; typedef ptrdiff_t difference_type;
	template <class U> struct rebind { typedef AD90<U> other; };
	AD90() {}
	AD90(const AD90 &) {}
	template <class U> AD90(const AD90<U> &) {}
	pointer address(reference x) const { return &x; }
	const_pointer address(const_reference x) const { return &x; }
	T *allocate(size_type n, const void * = 0) { return (T *)Srv_D90()->Alloc(n * sizeof(T)); }
	void deallocate(T *p, size_type) { Srv_D90()->Free(p); }
	size_type max_size() const { return 0x0fffffff; }
	void construct(T *p, const T &v) { new (p) T(v); }
	void destroy(T *p) { p->~T(); }
};
template <class T, class U> inline bool operator==(const AD90<T> &, const AD90<U> &) { return true; }
template <class T, class U> inline bool operator!=(const AD90<T> &, const AD90<U> &) { return false; }
struct OList : std::list<Ob2 *, AD90<Ob2 *> > { ~OList(); };
typedef OList LD90;
struct Pt { int x, y; };
struct Ob1 { D16(a) D16(b) D4(c) D1(d) D1(e) virtual void v38(LD90 *l, Pt *p1, Pt *p2, int a, int b); };
struct Ob3 { void F0048DAE0(int a, int b, int *p1, int *p2); };
struct MM {
  char p0[0x54]; Ob1 *o54; int p58; int f5c;
  char p60[0x8c - 0x60]; int f8c, f90, f94, f98; Pt f9c; char fa4; char pa5[3]; int fa8, fac;
  char pb0[8]; char fb8; char pb9[3]; Ob3 *fbc; char fc0, fc1, fc2, fc3; char pc4[0x10c - 0xc4]; int f10c, f110;
  void F00495D90(); void F0048EAE0(); void F00495430(Ob2 *o, int a, int b);
};
#pragma code_seg(".text$00495D90")
void MM::F00495D90()
{
    if (fc3)
        return;
    fc2 = 1;
    if (fb8 && !fc0)
    {
        if (fa4)
        {
            F0048EAE0();
            return;
        }
        Pt *q = &f9c;
        fbc->F0048DAE0(f10c, f110, &f8c, &q->x);
        fa8 = q->x;
        fac = q->y;
        fa4 = 1;
        return;
    }
    LD90 l;
    Pt p1;
    p1.x = f8c;
    p1.y = f90;
    Pt p2;
    p2.x = f94;
    p2.y = f98;
    o54->v38(&l, &p1, &p2, f5c, -1);
    if (!l.empty())
    {
        LD90::iterator e = l.end();
        for (LD90::iterator it = l.begin(); it != e; ++it)
        {
            Ob2 *o = *it;
            F00495430(o, f10c, f110);
            o->v2();
        }
    }
}
#pragma code_seg()
