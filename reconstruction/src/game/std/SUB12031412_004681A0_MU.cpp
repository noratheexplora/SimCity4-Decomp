//@@block 004681A0
#include <list>
#include <set>
#include <stddef.h>
#include <new>
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct Alloc830_004681A0 { V1 V1 V1 virtual void *Alloc(unsigned); virtual void Free(void *); };
struct Com830_004681A0 { V4 V1 virtual void Create(unsigned, unsigned, void *); };
Com830_004681A0 *__cdecl FUN_008793ec_004681A0();
struct Hold830_004681A0 { Alloc830_004681A0 *p; ~Hold830_004681A0(); };
extern Alloc830_004681A0 *DAT_00b207e4_004681A0;
__forceinline Alloc830_004681A0 *GetAlloc830_004681A0()
{
    if (DAT_00b207e4_004681A0 == 0) {
        Hold830_004681A0 loc;
        loc.p = DAT_00b207e4_004681A0;
        Com830_004681A0 *s = FUN_008793ec_004681A0();
        if (s != 0)
            s->Create(0x3ae4bea3, 0x3ae4beab, &loc);
        DAT_00b207e4_004681A0 = loc.p;
    }
    return DAT_00b207e4_004681A0;
}
template <class T> class A830_004681A0
{
public:
    typedef T value_type; typedef T *pointer; typedef const T *const_pointer;
    typedef T &reference; typedef const T &const_reference;
    typedef size_t size_type; typedef ptrdiff_t difference_type;
    template <class U> struct rebind { typedef A830_004681A0<U> other; };
    A830_004681A0() {}
    A830_004681A0(const A830_004681A0 &) {}
    template <class U> A830_004681A0(const A830_004681A0<U> &) {}
    pointer address(reference x) const { return &x; }
    const_pointer address(const_reference x) const { return &x; }
    T *allocate(size_type n, const void * = 0) { return (T *)GetAlloc830_004681A0()->Alloc(n * sizeof(T)); }
    void deallocate(T *p, size_type) { GetAlloc830_004681A0()->Free(p); }
    size_type max_size() const { return 0x0fffffff; }
    void construct(T *p, const T &v) { new (p) T(v); }
    void destroy(T *p) { p->~T(); }
};
template <class T, class U> inline bool operator==(const A830_004681A0<T> &, const A830_004681A0<U> &) { return true; }
template <class T, class U> inline bool operator!=(const A830_004681A0<T> &, const A830_004681A0<U> &) { return false; }
struct Occ830_004681A0 { V1 virtual void AddRef(); V1 V1 V1 V1 V1 virtual unsigned GetType(); V16 V4 V4 virtual bool Is(int); };
typedef std::list<Occ830_004681A0 *, A830_004681A0<Occ830_004681A0 *> > OccList830_004681A0;
struct Msg830_004681A0 {
    V1 virtual void AddRef(); virtual void Release(); V1 V1 virtual void s5(unsigned);
    V4 V1 V1 virtual void s12(void *); V16 V4 virtual void s33(void *);
};
void *__cdecl FUN_009133da_004681A0(unsigned);
struct MsgRaw830_004681A0 { Msg830_004681A0 *Ctor(); };
struct MS830_004681A0 { V1 V1 V1 virtual void s3(Msg830_004681A0 *); };
struct OM830_004681A0 { V4 V4 virtual void s8(Occ830_004681A0 *); };
struct NM830_004681A0 { V4 V1 V1 virtual void s6(OccList830_004681A0 *); };
NM830_004681A0 *__cdecl FUN_00602680_004681A0();
struct LS830_004681A0 { V16 V16 V16 virtual void s48(OccList830_004681A0 *); };
struct F28_830_004681A0 { V16 V4 V1 virtual void s21(Occ830_004681A0 *, int, int); };
extern MS830_004681A0 *DAT_00b43ccc_004681A0;
extern OM830_004681A0 *DAT_00b43d8c_004681A0;
extern LS830_004681A0 *DAT_00b43d0c_004681A0;
struct Cls830_004681A0 { char pad[0x28]; F28_830_004681A0 *f28; void FUN_004681a0(std::set<Occ830_004681A0 *> *set); };
#pragma code_seg(".text$004681A0")
void Cls830_004681A0::FUN_004681a0(std::set<Occ830_004681A0 *> *set)
{
    OccList830_004681A0 l;
    std::set<Occ830_004681A0 *>::iterator e = set->end();
    for (std::set<Occ830_004681A0 *>::iterator it = set->begin(); it != e; ++it) {
        Occ830_004681A0 *o = *it;
        if (o->Is(1)) {
            switch (o->GetType()) {
            case 0xc772bf98:
                l.push_back(o);
                o->AddRef();
                DAT_00b43d8c_004681A0->s8(o);
                break;
            case 0x2890d4de: {
                MS830_004681A0 *ms = DAT_00b43ccc_004681A0;
                void *p = FUN_009133da_004681A0(0x2c);
                Msg830_004681A0 *m = p ? ((MsgRaw830_004681A0 *)p)->Ctor() : 0;
                m->AddRef();
                m->s5(0xaa7a014d);
                m->s12(o);
                m->s33(o);
                ms->s3(m);
                m->Release();
                f28->s21(o, 1, 0);
                break;
            }
            }
        }
    }
    if (!l.empty()) {
        FUN_00602680_004681A0()->s6(&l);
        DAT_00b43d0c_004681A0->s48(&l);
    }
}
#pragma code_seg()
// submitted: wave17-g; model claude-opus-5-5
