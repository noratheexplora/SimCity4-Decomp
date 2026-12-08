//@@block 00639170
#include <list>
#include <stddef.h>
#include <new>
struct Sa_639 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual int Create(unsigned clsid, unsigned iid, void *out); };
struct Sb_639 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void *Alloc(int n); virtual void Free(void *p); };
struct Hold_639 { Sb_639 *p; ~Hold_639(); };
Sa_639 *__cdecl GetSrv_8793EC_639();
extern Sb_639 *g_B207E4_639;
template <class T> class A_639
{
public:
    typedef T value_type; typedef T *pointer; typedef const T *const_pointer;
    typedef T &reference; typedef const T &const_reference;
    typedef size_t size_type; typedef ptrdiff_t difference_type;
    template <class U> struct rebind { typedef A_639<U> other; };
    A_639() {}
    A_639(const A_639 &) {}
    template <class U> A_639(const A_639<U> &) {}
    pointer address(reference x) const { return &x; }
    const_pointer address(const_reference x) const { return &x; }
    static void Init() {
        if (g_B207E4_639 == 0) {
            Hold_639 loc;
            loc.p = g_B207E4_639;
            Sa_639 *s = GetSrv_8793EC_639();
            if (s != 0)
                s->Create(0x3ae4bea3, 0x3ae4beab, &loc);
            g_B207E4_639 = loc.p;
        }
    }
    T *allocate(size_type n, const void * = 0) {
        Init();
        return (T *)g_B207E4_639->Alloc(n * sizeof(T));
    }
    void deallocate(T *p, size_type) { Init(); g_B207E4_639->Free(p); }
    size_type max_size() const { return 0x0fffffff; }
    void construct(T *p, const T &v) { new (p) T(v); }
    void destroy(T *p) { p->~T(); }
};
template <class T, class U> inline bool operator==(const A_639<T> &, const A_639<U> &) { return true; }
template <class T, class U> inline bool operator!=(const A_639<T> &, const A_639<U> &) { return false; }
struct Ent_639 { unsigned lo, hi; int state; };
struct Rc_639 { int a, b; };
struct Itm_639 { int a0, a1, a2, a3, a4; };
struct Th {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void w0(); virtual void w1(); virtual void w2(); virtual void w3(); virtual void w4(); virtual void w5(); virtual void w6(); virtual void w7();
    virtual void w8(); virtual void w9(); virtual void w10(); virtual void w11(); virtual void w12(); virtual void w13(); virtual void w14(); virtual void w15();
    virtual void x0(); virtual void x1(); virtual void x2(); virtual void x3(); virtual void x4(); virtual void x5(); virtual void x6(); virtual void x7();
    virtual void x8(); virtual void x9(); virtual void x10(); virtual void x11(); virtual void x12(); virtual void x13(); virtual void x14(); virtual void x15();
    virtual void y0(); virtual void y1(); virtual void y2(); virtual void y3(); virtual void y4(); virtual void y5(); virtual void y6(); virtual void y7();
    virtual void y8(); virtual void y9(); virtual void y10(); virtual void y11(); virtual void y12(); virtual void y13(); virtual void y14(); virtual void y15();
    virtual void z0(); virtual void z1(); virtual void z2();
    virtual bool Chk(int a, int b, int c);
    char pad0[0x50]; Ent_639 *ents; char pad1[8]; Rc_639 *recs; char pad2[0x8c]; Itm_639 *ib; Itm_639 *ie;
    void F(int *cnt, int v, char skip);
};
#pragma code_seg(".text$00639170")
void Th::F(int *cnt, int v, char skip)
{
    std::list<int, A_639<int> > l;
    if (!skip)
    {
        for (int i = 0; i < *cnt; i++)
        {
            if (ents[i].state != 3)
            {
                for (unsigned lo = ents[i].lo; lo <= ents[i].hi; lo++)
                {
                    Rc_639 *r = recs;
 if (Chk(r[lo].a, r[lo].b, v))
                    {
                        *cnt = i;
                        goto done;
                    }
                }
            }
        }
    }
    Itm_639 *e = ie;
    for (Itm_639 *p = ib; p != e; p++)
    {
        if (Chk(p->a0, p->a1, p->a3))
        {
            *cnt = 0;
            goto done;
        }
    }
done:
    ;
}
#pragma code_seg()
// submitted: wave14-b; model claude-opus-5-5
// improves: 00639170
