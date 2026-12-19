#include <list>
struct cIGZFramework {
    virtual void vfn_0x00_004A8790(); virtual void vfn_0x04_004A8790(); virtual void vfn_0x08_004A8790(); virtual void vfn_0x0c_004A8790();
    virtual void vfn_0x10_004A8790();
    virtual bool GetSystemService(unsigned srv, unsigned iid, void** out);   // +0x14
};
cIGZFramework* RZGetFramework();
template <class T, unsigned iid, unsigned srv> struct cSvcP_004A8790 {
    T* p;
    cSvcP_004A8790() : p(0) { cIGZFramework* f = RZGetFramework(); if (f) f->GetSystemService(srv, iid, (void**)&p); }
    ~cSvcP_004A8790();
    operator T*() const { return p; }
};
struct cIMemSvc_004A8790 {
    virtual void vfn_0x00_004A8790(); virtual void vfn_0x04_004A8790(); virtual void vfn_0x08_004A8790();
    virtual void* Alloc(unsigned n);   // +0x0c
    virtual void Free(void* p);
};
typedef cSvcP_004A8790<cIMemSvc_004A8790, 0x3ae4beab, 0x3ae4bea3> cMemSvcP_004A8790;
extern cIMemSvc_004A8790* DAT_00b20d58_004A8790;   // memory service cache for this allocator
// allocator that takes its memory from the framework memory service
template <class T> struct SvcAlloc_004A8790 : std::allocator<T> {
    template <class U> struct rebind { typedef SvcAlloc_004A8790<U> other; };
    SvcAlloc_004A8790() {}
    template <class U> SvcAlloc_004A8790(const SvcAlloc_004A8790<U> &) {}
    T *allocate(size_t n, const void * = 0)
    {
        if (!DAT_00b20d58_004A8790)
        {
            cMemSvcP_004A8790 s;
            DAT_00b20d58_004A8790 = s;
        }
        return (T *)DAT_00b20d58_004A8790->Alloc(n * sizeof(T));
    }
};
struct IRefd_004A8790 { virtual bool QueryInterface(unsigned, void**); virtual unsigned AddRef(); virtual unsigned Release(); };
struct RefP_004A8790 { IRefd_004A8790* p; RefP_004A8790(const RefP_004A8790& o) : p(o.p) { if (p) p->AddRef(); } };
struct LTag_004A8790 {};
typedef std::list<RefP_004A8790, SvcAlloc_004A8790<RefP_004A8790> > RefList_004A8790;
struct RList_004A8790 : RefList_004A8790 {
    void insert(iterator pos, const_iterator first, const_iterator last, const LTag_004A8790&);
};
#pragma code_seg(".text$004A8790")
void RList_004A8790::insert(iterator pos, const_iterator first, const_iterator last, const LTag_004A8790&)
{
    for (; first != last; ++first)
        RefList_004A8790::insert(pos, *first);
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.5
