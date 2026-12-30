#include <list>
#include <vector>
#include <stddef.h>
#include <new>
#include "cIGZAllocatorService.h"

class cIGZFramework
{
public:
    virtual bool QueryInterface(unsigned riid, void **obj);
    virtual unsigned AddRef();
    virtual unsigned Release();
    virtual void vfn_0x0c_00639170(); virtual void vfn_0x10_00639170();
    virtual bool GetSystemService(unsigned clsid, unsigned iid, void *out);   // +0x14
};
cIGZFramework *__cdecl RZGetFramework();
struct cAllocatorRef_00639170 { cIGZAllocatorService *p; ~cAllocatorRef_00639170(); };   // dtor 0x411870
extern cIGZAllocatorService *DAT_00b207e4_00639170;
inline cIGZAllocatorService *GetAllocator_00639170()
{
    if (DAT_00b207e4_00639170 == 0) {
        cAllocatorRef_00639170 ref;
        ref.p = DAT_00b207e4_00639170;
        cIGZFramework *fw = RZGetFramework();
        if (fw != 0)
            fw->GetSystemService(0x3ae4bea3, 0x3ae4beab, &ref);
        DAT_00b207e4_00639170 = ref.p;
    }
    return DAT_00b207e4_00639170;
}
template <class T> class cGZAllocator_00639170
{
public:
    typedef T value_type; typedef T *pointer; typedef const T *const_pointer;
    typedef T &reference; typedef const T &const_reference;
    typedef size_t size_type; typedef ptrdiff_t difference_type;
    template <class U> struct rebind { typedef cGZAllocator_00639170<U> other; };
    cGZAllocator_00639170() {}
    cGZAllocator_00639170(const cGZAllocator_00639170 &) {}
    template <class U> cGZAllocator_00639170(const cGZAllocator_00639170<U> &) {}
    pointer address(reference x) const { return &x; }
    const_pointer address(const_reference x) const { return &x; }
    T *allocate(size_type n, const void * = 0) { return (T *)GetAllocator_00639170()->Allocate(n * sizeof(T)); }
    void deallocate(T *p, size_type) { GetAllocator_00639170()->Deallocate(p); }
    size_type max_size() const { return 0x0fffffff; }
    void construct(T *p, const T &v) { new (p) T(v); }
    void destroy(T *p) { p->~T(); }
};
template <class T, class U> inline bool operator==(const cGZAllocator_00639170<T> &, const cGZAllocator_00639170<U> &) { return true; }
template <class T, class U> inline bool operator!=(const cGZAllocator_00639170<T> &, const cGZAllocator_00639170<U> &) { return false; }

struct NetworkSpan_00639170 { unsigned int first, last; int state; };
struct CellPoint_00639170 { int x, z; };
struct NetworkStep_00639170 { int x, z, pad_0x8, type, pad_0x10; };
class cSC4NetworkTool_00639170
{
public:
    virtual void vfn_0x00_00639170(); virtual void vfn_0x04_00639170(); virtual void vfn_0x08_00639170(); virtual void vfn_0x0c_00639170(); virtual void vfn_0x10_00639170(); virtual void vfn_0x14_00639170(); virtual void vfn_0x18_00639170(); virtual void vfn_0x1c_00639170();
    virtual void vfn_0x20_00639170(); virtual void vfn_0x24_00639170(); virtual void vfn_0x28_00639170(); virtual void vfn_0x2c_00639170(); virtual void vfn_0x30_00639170(); virtual void vfn_0x34_00639170(); virtual void vfn_0x38_00639170(); virtual void vfn_0x3c_00639170();
    virtual void vfn_0x40_00639170(); virtual void vfn_0x44_00639170(); virtual void vfn_0x48_00639170(); virtual void vfn_0x4c_00639170(); virtual void vfn_0x50_00639170(); virtual void vfn_0x54_00639170(); virtual void vfn_0x58_00639170(); virtual void vfn_0x5c_00639170();
    virtual void vfn_0x60_00639170(); virtual void vfn_0x64_00639170(); virtual void vfn_0x68_00639170(); virtual void vfn_0x6c_00639170(); virtual void vfn_0x70_00639170(); virtual void vfn_0x74_00639170(); virtual void vfn_0x78_00639170(); virtual void vfn_0x7c_00639170();
    virtual void vfn_0x80_00639170(); virtual void vfn_0x84_00639170(); virtual void vfn_0x88_00639170(); virtual void vfn_0x8c_00639170(); virtual void vfn_0x90_00639170(); virtual void vfn_0x94_00639170(); virtual void vfn_0x98_00639170(); virtual void vfn_0x9c_00639170();
    virtual void vfn_0xa0_00639170(); virtual void vfn_0xa4_00639170(); virtual void vfn_0xa8_00639170(); virtual void vfn_0xac_00639170(); virtual void vfn_0xb0_00639170(); virtual void vfn_0xb4_00639170(); virtual void vfn_0xb8_00639170(); virtual void vfn_0xbc_00639170();
    virtual void vfn_0xc0_00639170(); virtual void vfn_0xc4_00639170(); virtual void vfn_0xc8_00639170(); virtual void vfn_0xcc_00639170(); virtual void vfn_0xd0_00639170(); virtual void vfn_0xd4_00639170(); virtual void vfn_0xd8_00639170(); virtual void vfn_0xdc_00639170();
    virtual void vfn_0xe0_00639170(); virtual void vfn_0xe4_00639170(); virtual void vfn_0xe8_00639170(); virtual void vfn_0xec_00639170(); virtual void vfn_0xf0_00639170(); virtual void vfn_0xf4_00639170(); virtual void vfn_0xf8_00639170(); virtual void vfn_0xfc_00639170();
    virtual void vfn_0x100_00639170(); virtual void vfn_0x104_00639170(); virtual void vfn_0x108_00639170();
    virtual bool CheckForReservedTiles_2_00639170(int x, int z, int networkType);   // 0x10c
    virtual void CheckForReservedTiles(int& stepIndex, int networkType, bool skipSteps);
protected:
    char pad_0x4[0x50];                  // TODO(layout): only the members used here are known
    std::vector<NetworkSpan_00639170> mSpans;     // +0x54
    std::vector<CellPoint_00639170> mCells;       // +0x60
    char pad_0x6c[0xf0 - 0x6c];
    std::vector<NetworkStep_00639170> mSteps;     // +0xf0
};
#pragma code_seg(".text$00639170")
void cSC4NetworkTool_00639170::CheckForReservedTiles(int &stepIndex, int networkType, bool skipSteps)
{
    std::list<int, cGZAllocator_00639170<int> > cells;
    if (!skipSteps)
    {
        for (int i = 0; i < stepIndex; ++i)
        {
            if (mSpans[i].state != 3)
            {
                for (unsigned int cell = mSpans[i].first; cell <= mSpans[i].last; ++cell)
                {
                    if (CheckForReservedTiles_2_00639170(mCells[cell].x, mCells[cell].z, networkType))
                    {
                        stepIndex = i;
                        return;
                    }
                }
            }
        }
    }
    for (std::vector<NetworkStep_00639170>::iterator step = mSteps.begin(), last = mSteps.end(); step != last; ++step)
    {
        if (CheckForReservedTiles_2_00639170(step->x, step->z, step->type))
        {
            stepIndex = 0;
            return;
        }
    }
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
