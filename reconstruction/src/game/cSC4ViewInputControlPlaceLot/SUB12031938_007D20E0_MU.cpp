//@@block 007D20E0
#include <hash_map>
#include <list>
#include <stddef.h>
#include <new>
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct IOcc_007D20E0 { V1 V1 virtual void Release(); };
struct IOccAlloc_007D20E0 { V1 V1 V1 virtual void* Alloc(int); virtual void Free(void*); };
struct SvcP_007D20E0 { IOccAlloc_007D20E0* p; void Dtor(); };
struct IFw_007D20E0 { V4 V1 virtual void QI(unsigned, unsigned, SvcP_007D20E0*); };
IFw_007D20E0* GetFw_007D20E0();
extern IOccAlloc_007D20E0* gAlloc_007D20E0;
__forceinline IOccAlloc_007D20E0* GetAlloc_007D20E0() {
    if (!gAlloc_007D20E0) {
        SvcP_007D20E0 sp;
        sp.p = 0;
        IFw_007D20E0* fw = GetFw_007D20E0();
        if (fw) fw->QI(0x3ae4bea3, 0x3ae4beab, &sp);
        gAlloc_007D20E0 = sp.p;
        sp.Dtor();
    }
    return gAlloc_007D20E0;
}
template <class T> class cGZAllocator_007D20E0_007D20E0
{
public:
    typedef T value_type;
    typedef T *pointer;
    typedef const T *const_pointer;
    typedef T &reference;
    typedef const T &const_reference;
    typedef size_t size_type;
    typedef ptrdiff_t difference_type;
    template <class U> struct rebind { typedef cGZAllocator_007D20E0_007D20E0<U> other; };
    cGZAllocator_007D20E0_007D20E0() {}
    cGZAllocator_007D20E0_007D20E0(const cGZAllocator_007D20E0_007D20E0 &) {}
    template <class U> cGZAllocator_007D20E0_007D20E0(const cGZAllocator_007D20E0_007D20E0<U> &) {}
    pointer address(reference x) const { return &x; }
    const_pointer address(const_reference x) const { return &x; }
    pointer allocate(size_type n, const void * = 0) { return (pointer)GetAlloc_007D20E0()->Alloc(n * sizeof(T)); }
    void deallocate(pointer p, size_type) { GetAlloc_007D20E0()->Free(p); }
    size_type max_size() const { return 0x0fffffff; }
    void construct(pointer p, const T &v) { new (p) T(v); }
    void destroy(pointer p) { p->~T(); }
};
typedef std::list<IOcc_007D20E0*, cGZAllocator_007D20E0_007D20E0<IOcc_007D20E0*> > OL_007D20E0;
struct IPol_007D20E0 { V16 V4 virtual char Cov_007D20E0(IOcc_007D20E0*, float*, float*, float*); virtual int List(OL_007D20E0*); };
struct IFire_007D20E0 { V16 V4 V1 virtual char Cov_007D20E0(IOcc_007D20E0*, float*, float*, float*); virtual int List(OL_007D20E0*); };
struct IHE_007D20E0 { V16 V16 V4 V4 V4 V1 virtual char Cov_007D20E0(IOcc_007D20E0*, float*, float*, float*); V1 virtual void ListE(OL_007D20E0*, int); V1 virtual void ListH(OL_007D20E0*, int); };
extern IPol_007D20E0* gPolice_007D20E0;
extern IFire_007D20E0* gFire_007D20E0;
extern IHE_007D20E0* gHealth_007D20E0;
struct IEff_007D20E0 { V1 V1 virtual void Release(); V1 virtual void Stop(int); virtual char Running(); };
template <class T> __forceinline void SafeRelease_007D20E0(T*& p) { if (p) { T* t = p; p = 0; t->Release(); } }
struct Entry_007D20E0 { IEff_007D20E0* val; int pad; bool flag; };
typedef std::hash_map<unsigned, Entry_007D20E0> EffMap_007D20E0;
struct cHelper_007D20E0 {
    EffMap_007D20E0 map;
    unsigned char flags;
    void Update_007D20E0(IOcc_007D20E0*, float, const char*);
    void Finished();
};
#define BODY_007D20E0(G, A, STR)         for (OL_007D20E0::iterator p = l.begin(); p != l.end(); ++p) {             float c, b0, a0;             a0 = A;             if (!G->Cov_007D20E0(*p, &a0, &b0, &c)) c = 32.0f;             Update_007D20E0(*p, c, STR);             (*p)->Release();         }
#pragma code_seg(".text$007D20E0")
void cHelper_007D20E0::Finished()
{
    EffMap_007D20E0::iterator it;
    for (it = map.begin(); it != map.end(); ++it)
        (*it).second.flag = false;
    if (flags & 1) {
        IPol_007D20E0* s = gPolice_007D20E0;
        if (s) {
            OL_007D20E0 l;
            if (s->List(&l)) {
                BODY_007D20E0(s, 0.5f, "PlopMode_Police_Existing")
            }
        }
    }
    if (flags & 2) {
        IFire_007D20E0* s = gFire_007D20E0;
        if (s) {
            OL_007D20E0 l;
            if (s->List(&l)) {
                BODY_007D20E0(s, 0.5f, "PlopMode_Fire_Existing")
            }
        }
    }
    if (flags & 4) {
        IHE_007D20E0* s = gHealth_007D20E0;
        if (s) {
            OL_007D20E0 l;
            s->ListH(&l, 0);
            BODY_007D20E0(s, 0.7f, "PlopMode_Health_Existing")
        }
    }
    if (flags & 8) {
        IHE_007D20E0* s = gHealth_007D20E0;
        if (s) {
            OL_007D20E0 l;
            s->ListE(&l, 0);
            BODY_007D20E0(s, 0.7f, "PlopMode_Education_Existing")
        }
    }
    for (it = map.begin(); it != map.end(); ++it) {
        Entry_007D20E0& e = (*it).second;
        if (!e.flag) {
            IEff_007D20E0* v = e.val;
            if (v && v->Running()) e.val->Stop(0);
            if (e.val) {
                IEff_007D20E0* t = e.val;
                e.val = 0;
                t->Release();
            }
        }
    }
}
#pragma code_seg()
// submitted: wave19-d; model claude-opus-5-5
