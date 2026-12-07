//@@block 004681A0
#include <list>
#include <stddef.h>
#include <new>
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct Alloc_6CFDC0_006CFDC0 { V1 V1 V1 virtual void *Alloc(unsigned); virtual void Free(void *); };
struct Com_6CFDC0_006CFDC0 { V4 V1 virtual void Create(unsigned, unsigned, void *); };
Com_6CFDC0_006CFDC0 *__cdecl FUN_008793ec_006CFDC0();
struct Hold_6CFDC0_006CFDC0 { Alloc_6CFDC0_006CFDC0 *p; ~Hold_6CFDC0_006CFDC0(); };
extern Alloc_6CFDC0_006CFDC0 *DAT_00b207dc_006CFDC0;
__forceinline Alloc_6CFDC0_006CFDC0 *GetAlloc_6CFDC0_006CFDC0()
{
    if (DAT_00b207dc_006CFDC0 == 0) {
        Hold_6CFDC0_006CFDC0 loc;
        loc.p = DAT_00b207dc_006CFDC0;
        Com_6CFDC0_006CFDC0 *s = FUN_008793ec_006CFDC0();
        if (s != 0)
            s->Create(0x3ae4bea3, 0x3ae4beab, &loc);
        DAT_00b207dc_006CFDC0 = loc.p;
    }
    return DAT_00b207dc_006CFDC0;
}
template <class T> class A_6CFDC0_006CFDC0
{
public:
    typedef T value_type; typedef T *pointer; typedef const T *const_pointer;
    typedef T &reference; typedef const T &const_reference;
    typedef size_t size_type; typedef ptrdiff_t difference_type;
    template <class U> struct rebind { typedef A_6CFDC0_006CFDC0<U> other; };
    A_6CFDC0_006CFDC0() {}
    A_6CFDC0_006CFDC0(const A_6CFDC0_006CFDC0 &) {}
    template <class U> A_6CFDC0_006CFDC0(const A_6CFDC0_006CFDC0<U> &) {}
    pointer address(reference x) const { return &x; }
    const_pointer address(const_reference x) const { return &x; }
    T *allocate(size_type n, const void * = 0) { return (T *)GetAlloc_6CFDC0_006CFDC0()->Alloc(n * sizeof(T)); }
    void deallocate(T *p, size_type) { GetAlloc_6CFDC0_006CFDC0()->Free(p); }
    size_type max_size() const { return 0x0fffffff; }
    void construct(T *p, const T &v) { new (p) T(v); }
    void destroy(T *p) { p->~T(); }
};
template <class T, class U> inline bool operator==(const A_6CFDC0_006CFDC0<T> &, const A_6CFDC0_006CFDC0<U> &) { return true; }
template <class T, class U> inline bool operator!=(const A_6CFDC0_006CFDC0<T> &, const A_6CFDC0_006CFDC0<U> &) { return false; }
typedef unsigned int uint; typedef unsigned short ushort;
struct IStream_6CFDC0_006CFDC0 { V4 V1 V1 V1 virtual void ReadU16(ushort*); V1 virtual void ReadU32(uint*); V4 V4 virtual bool IsErr(); };
struct IGZ_6CFDC0_006CFDC0 { virtual int QI_006CFDC0(int, int); virtual int AddRef(); virtual int Release(); };
struct AR_6CFDC0_006CFDC0 {
    IGZ_6CFDC0_006CFDC0* p;
    AR_6CFDC0_006CFDC0(IGZ_6CFDC0_006CFDC0* q) : p(q) { if (p) p->AddRef(); }
    AR_6CFDC0_006CFDC0(const AR_6CFDC0_006CFDC0& o) : p(o.p) { if (p) p->AddRef(); }
    ~AR_6CFDC0_006CFDC0() { if (p) p->Release(); }
};
bool __cdecl FUN_005d9730_006CFDC0(IStream_6CFDC0_006CFDC0*, uint, void*, int);
struct Owner_6CFDC0_006CFDC0 {
    char p00[0x14];
    std::list<AR_6CFDC0_006CFDC0, A_6CFDC0_006CFDC0<AR_6CFDC0_006CFDC0> > l;
    bool Read(IStream_6CFDC0_006CFDC0* s);
};
#pragma code_seg(".text$006CFDC0")
bool Owner_6CFDC0_006CFDC0::Read(IStream_6CFDC0_006CFDC0* s)
{
    ushort ver;
    s->ReadU16(&ver);
    if (ver != 2)
        return false;
    uint n;
    s->ReadU32(&n);
    for (uint i = 0; i < n; i++) {
        IGZ_6CFDC0_006CFDC0* obj = 0;
        if (FUN_005d9730_006CFDC0(s, 0x773fef2, &obj, 0)) {
            l.push_back(AR_6CFDC0_006CFDC0(obj));
            obj->Release();
        }
    }
    return !s->IsErr();
}
#pragma code_seg()
// submitted: wave17-g; model claude-opus-5-5
