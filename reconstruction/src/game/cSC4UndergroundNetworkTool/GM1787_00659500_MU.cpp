#define V1_00659500(a) virtual void a();
#define V4_00659500(a) V1_00659500(a##0) V1_00659500(a##1) V1_00659500(a##2) V1_00659500(a##3)
#define V16_00659500(a) V4_00659500(a##A) V4_00659500(a##B) V4_00659500(a##C) V4_00659500(a##D)
struct Sa_00659500 { V4_00659500(s) V1_00659500(s4) virtual int Create(unsigned clsid, unsigned iid, void *out); };
struct Sb_00659500 { V1_00659500(a0) V1_00659500(a1) V1_00659500(a2) virtual void *Alloc(int n); virtual void Free(void *p); };
struct Hold_00659500 { Sb_00659500 *p; void F00411870_00659500(); };
Sa_00659500 *__cdecl GetSrv_8793EC_00659500();
extern Sb_00659500 *g_B207E4_00659500;
#define GETALLOC_00659500() if (!g_B207E4_00659500) { Hold_00659500 h; h.p = 0; Sa_00659500 *s = GetSrv_8793EC_00659500(); if (s) s->Create(0x3ae4bea3, 0x3ae4beab, &h.p); g_B207E4_00659500 = h.p; h.F00411870_00659500(); }
void *__cdecl FUN_0090cf54_00659500(unsigned n);
#include <list>
#include <stddef.h>
#include <new>
template <class T> class A659_00659500
{
public:
	typedef T value_type; typedef T *pointer; typedef const T *const_pointer;
	typedef T &reference; typedef const T &const_reference;
	typedef size_t size_type; typedef ptrdiff_t difference_type;
	template <class U> struct rebind { typedef A659_00659500<U> other; };
	A659_00659500() {}
	A659_00659500(const A659_00659500 &) {}
	template <class U> A659_00659500(const A659_00659500<U> &) {}
	pointer address(reference x) const { return &x; }
	const_pointer address(const_reference x) const { return &x; }
	T *allocate(size_type n, const void * = 0) { return (T *)FUN_0090cf54_00659500(n * sizeof(T)); }
	void deallocate(T *p, size_type) { }
	size_type max_size() const { return 0x0fffffff; }
	void construct(T *p, const T &v) { new (p) T(v); }
	void destroy(T *p) { p->~T(); }
};
template <class T, class U> inline bool operator==(const A659_00659500<T> &, const A659_00659500<U> &) { return true; }
template <class T, class U> inline bool operator!=(const A659_00659500<T> &, const A659_00659500<U> &) { return false; }
struct Rr_00659500 { V4_00659500(r) V4_00659500(s) V4_00659500(t) V1_00659500(u0) V1_00659500(u1) V1_00659500(u2) virtual void Set(unsigned a, int b); };
struct Qa_00659500 { V1_00659500(a0) V1_00659500(a1) virtual void Release(); V4_00659500(b) V1_00659500(c0) V1_00659500(c1) V1_00659500(c2) virtual void Set(unsigned f); V1_00659500(d) virtual unsigned Flags(); V16_00659500(e) V16_00659500(f) V1_00659500(g0) V1_00659500(g1) V1_00659500(g2) virtual Rr_00659500 *GetR(); V4_00659500(h) V4_00659500(i) V1_00659500(j) virtual void Two(int a, int b); };
struct U { virtual bool QI(unsigned iid, void *out); V1_00659500(u1) virtual void Release(); };
struct Nd_00659500 { Nd_00659500 *next, *prev; U *val; };
struct Ls_00659500 { Nd_00659500 *h; void Dtor_00413e60_00659500();
    __forceinline Ls_00659500() : h(0) { GETALLOC_00659500(); Nd_00659500 *t = (Nd_00659500 *)g_B207E4_00659500->Alloc(0xc); t->next = t; t->prev = t; h = t; }
    __forceinline ~Ls_00659500() { Dtor_00413e60_00659500(); Nd_00659500 *p = h; GETALLOC_00659500(); g_B207E4_00659500->Free(p); } };
struct V2_00659500 { int x, y; };
struct O3_00659500 { V16_00659500(oa) V16_00659500(ob) V4_00659500(oc) V4_00659500(od) virtual void Find(Ls_00659500 *l, V2_00659500 *a, V2_00659500 *b, int id, int n); };
extern O3_00659500 *g_B43D0C_00659500;
struct Th_00659500 { int pad[4]; std::list<Qa_00659500 *, A659_00659500<Qa_00659500 *> > lst; void F(int p1, int p2); };
#pragma code_seg(".text$00659500")
void Th_00659500::F(int p1, int p2)
{
    V2_00659500 pr;
    pr.x = p1;
    pr.y = p2;
    Ls_00659500 l;
    g_B43D0C_00659500->Find(&l, &pr, &pr, 0, -1);
    Nd_00659500 *e = l.h;
    for (Nd_00659500 *n = e->next; n != e; n = n->next)
    {
        U *u = n->val;
        Qa_00659500 *qq = 0;
        if (u->QI(0xa821ef94, &qq))
        {
            unsigned f = qq->Flags();
            if ((f & 0x1f4f) && !(f & 0x200000))
            {
                qq->Set(0x4000);
                qq->Two(1, 0x40);
                qq->GetR()->Set(0x99ef1145, 0);
                lst.push_back(qq);
            }
            else
                qq->Release();
        }
        u->Release();
    }
}
#pragma code_seg()
