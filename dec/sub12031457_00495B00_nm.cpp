//@@block 00495B00
#include <list>
#include <stddef.h>
#include <new>
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct Alloc495 { V1 V1 V1 virtual void *Alloc(unsigned); virtual void Free(void *); };
struct Com495 { V4 V1 virtual void Create(unsigned, unsigned, void *); };
Com495 *__cdecl FUN_008793ec();
struct Hold495 { Alloc495 *p; ~Hold495(); };
extern Alloc495 *DAT_00b207e4;
__forceinline Alloc495 *GetAlloc495()
{
    if (DAT_00b207e4 == 0) {
        Hold495 loc;
        loc.p = DAT_00b207e4;
        Com495 *s = FUN_008793ec();
        if (s != 0)
            s->Create(0x3ae4bea3, 0x3ae4beab, &loc);
        DAT_00b207e4 = loc.p;
    }
    return DAT_00b207e4;
}
template <class T> class A495
{
public:
    typedef T value_type; typedef T *pointer; typedef const T *const_pointer;
    typedef T &reference; typedef const T &const_reference;
    typedef size_t size_type; typedef ptrdiff_t difference_type;
    template <class U> struct rebind { typedef A495<U> other; };
    A495() {}
    A495(const A495 &) {}
    template <class U> A495(const A495<U> &) {}
    pointer address(reference x) const { return &x; }
    const_pointer address(const_reference x) const { return &x; }
    T *allocate(size_type n, const void * = 0) { return (T *)GetAlloc495()->Alloc(n * sizeof(T)); }
    void deallocate(T *p, size_type) { GetAlloc495()->Free(p); }
    size_type max_size() const { return 0x0fffffff; }
    void construct(T *p, const T &v) { new (p) T(v); }
    void destroy(T *p) { p->~T(); }
};
template <class T, class U> inline bool operator==(const A495<T> &, const A495<U> &) { return true; }
template <class T, class U> inline bool operator!=(const A495<T> &, const A495<U> &) { return false; }
struct Occ495 { V1 V1 virtual void Release(); };
struct OccList495 : std::list<Occ495 *, A495<Occ495 *> > { ~OccList495(); };
struct Flush495 { char d[0x20]; Flush495(int); ~Flush495(); };
struct cBtnGuard495 { int d; cBtnGuard495(int); ~cBtnGuard495(); };
struct Cam495 { int pad[7]; int v1c; void Angles(int, int, void*, void*, void*); };
struct P2_495 { int a, b; };
struct Loader495 { int Load(int, int, void*, P2_495*); void Reset(); };
struct Filter495 { void Set(int, int); };
struct OccMgr495 { V16 V16 V4 V1 V1 virtual void Collect(OccList495*, int, int, Filter495*, int); };
struct Render495 { V64 V4 virtual void Draw(int, int, void*, int); };
void __cdecl FUN_0048eea0(void*, void*, int*);
void __cdecl FUN_005f8610();
struct TS_00495B00 {
    char p0[0x18]; Cam495 *cam; char p1c[0xc]; int w28, h2c; char r30[0x20];
    char b50; char p51[3]; OccMgr495 *mgr; char p58[0xc]; Filter495 *filter; char p68[8]; Render495 *render;
    char p74[0x18]; char a8c[0x10]; P2_495 a9c; char ba4; char pa5[3]; P2_495 a8; char pb0[8];
    char bb8; char pb9[3]; Loader495 *loader; char bc0, bc1, bc2; char pc3[0xd]; char d0[0x14]; char e4[0x10];
    int f4; int f8; int fc; int f100; int x1, z1, x2, z2;
    void FUN_00492780(int);
    void FUN_00495430(Occ495*, int, int);
    char FUN_00491cd0(int*, int);
    void FUN_00495b00(int p1, int p2, int p3, int p4);
};
#pragma code_seg(".text$00495B00")
void TS_00495B00::FUN_00495b00(int p1, int p2, int p3, int p4)
{
    Flush495 f1(1000);
    if (p1 != p3) {
        int t = 0;
        FUN_0048eea0(d0, e4, &t);
    } else if (p2 == p4) {
        return;
    }
    bc2 = 1;
    if (mgr) {
    cBtnGuard495 cur(0xf);
    Flush495 f2(1000);
    x1 = p1;
    z1 = p2;
    x2 = p3;
    z2 = p4;
    cam->Angles(p4, p3, &f4, &fc, &f100);
    f8 = cam->v1c;
    if (bb8 && !bc0) {
        if (p2 != p4)
            FUN_00492780(p4);
        ba4 = 1;
        loader->Load(x2, z2, a8c, &a9c);
        a8 = a9c;
    } else {
        if (bb8) {
            loader->Reset();
            ba4 = 0;
        }
        OccList495 list;
        filter->Set(x2, z2);
        mgr->Collect(&list, 0, 0, filter, -1);
        if (!list.empty()) {
            b50 = 1;
            OccList495::iterator e = list.end();
            for (OccList495::iterator it = list.begin(); it != e; ++it) {
                Occ495 *oc = *it;
                FUN_00495430(oc, x2, z2);
                oc->Release();
            }
            int rect[4];
            b50 = 0;
            rect[0] = 0;
            rect[1] = 0;
            rect[2] = w28 - 1;
            rect[3] = h2c - 1;
            FUN_00491cd0(rect, 0);
            render->Draw(0, 0, r30, 0);
        }
    }
    FUN_005f8610();
    }
}
#pragma code_seg()
// submitted: wave17-g; model claude-opus-5-5
// improves: 00495B00
// cleaner: real ctor/dtor classes (Flush, cBtnGuard), real std::list with custom allocator, named members instead of F(T,off) casts
