#include <list>
#include <vector>
#include <stddef.h>
#include <new>

class cIGZAllocatorService
{
public:
    virtual bool QueryInterface(unsigned riid, void **obj);
    virtual unsigned AddRef();
    virtual unsigned Release();
    virtual void *Allocate(unsigned size);   // +0x0c
    virtual void Deallocate(void *p);        // +0x10
};
class cIGZFramework
{
public:
    virtual bool QueryInterface(unsigned riid, void **obj);
    virtual unsigned AddRef();
    virtual unsigned Release();
    virtual void vfn_0x0c(); virtual void vfn_0x10();
    virtual bool GetSystemService(unsigned clsid, unsigned iid, void *out);   // +0x14
};
cIGZFramework *__cdecl RZGetFramework();
struct cAllocatorRef { cIGZAllocatorService *p; ~cAllocatorRef(); };   // dtor 0x411870
extern cIGZAllocatorService *DAT_00b207e4;
inline cIGZAllocatorService *GetAllocator()
{
    if (DAT_00b207e4 == 0) {
        cAllocatorRef ref;
        ref.p = DAT_00b207e4;
        cIGZFramework *fw = RZGetFramework();
        if (fw != 0)
            fw->GetSystemService(0x3ae4bea3, 0x3ae4beab, &ref);
        DAT_00b207e4 = ref.p;
    }
    return DAT_00b207e4;
}
template <class T> class cGZAllocator
{
public:
    typedef T value_type; typedef T *pointer; typedef const T *const_pointer;
    typedef T &reference; typedef const T &const_reference;
    typedef size_t size_type; typedef ptrdiff_t difference_type;
    template <class U> struct rebind { typedef cGZAllocator<U> other; };
    cGZAllocator() {}
    cGZAllocator(const cGZAllocator &) {}
    template <class U> cGZAllocator(const cGZAllocator<U> &) {}
    pointer address(reference x) const { return &x; }
    const_pointer address(const_reference x) const { return &x; }
    T *allocate(size_type n, const void * = 0) { return (T *)GetAllocator()->Allocate(n * sizeof(T)); }
    void deallocate(T *p, size_type) { GetAllocator()->Deallocate(p); }
    size_type max_size() const { return 0x0fffffff; }
    void construct(T *p, const T &v) { new (p) T(v); }
    void destroy(T *p) { p->~T(); }
};
template <class T, class U> inline bool operator==(const cGZAllocator<T> &, const cGZAllocator<U> &) { return true; }
template <class T, class U> inline bool operator!=(const cGZAllocator<T> &, const cGZAllocator<U> &) { return false; }

struct NetworkSpan { unsigned int first, last; int state; };
struct CellPoint { int x, z; };
struct NetworkStep { int x, z, pad_0x8, type, pad_0x10; };
class cSC4NetworkTool
{
public:
    virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
    virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
    virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
    virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c();
    virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c(); virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c();
    virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8(); virtual void vfn_0xac(); virtual void vfn_0xb0(); virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc();
    virtual void vfn_0xc0(); virtual void vfn_0xc4(); virtual void vfn_0xc8(); virtual void vfn_0xcc(); virtual void vfn_0xd0(); virtual void vfn_0xd4(); virtual void vfn_0xd8(); virtual void vfn_0xdc();
    virtual void vfn_0xe0(); virtual void vfn_0xe4(); virtual void vfn_0xe8(); virtual void vfn_0xec(); virtual void vfn_0xf0(); virtual void vfn_0xf4(); virtual void vfn_0xf8(); virtual void vfn_0xfc();
    virtual void vfn_0x100(); virtual void vfn_0x104(); virtual void vfn_0x108();
    virtual bool CheckForReservedTiles_2(int x, int z, int networkType);   // 0x10c
    virtual void CheckForReservedTiles(int& stepIndex, int networkType, bool skipSteps);
protected:
    char pad_0x4[0x50];                  // TODO(layout): only the members used here are known
    std::vector<NetworkSpan> mSpans;     // +0x54
    std::vector<CellPoint> mCells;       // +0x60
    char pad_0x6c[0xf0 - 0x6c];
    std::vector<NetworkStep> mSteps;     // +0xf0
};
#pragma code_seg(".text$00639170")
void cSC4NetworkTool::CheckForReservedTiles(int &stepIndex, int networkType, bool skipSteps)
{
    std::list<int, cGZAllocator<int> > cells;
    if (!skipSteps)
    {
        for (int i = 0; i < stepIndex; ++i)
        {
            if (mSpans[i].state != 3)
            {
                for (unsigned int cell = mSpans[i].first; cell <= mSpans[i].last; ++cell)
                {
                    if (CheckForReservedTiles_2(mCells[cell].x, mCells[cell].z, networkType))
                    {
                        stepIndex = i;
                        return;
                    }
                }
            }
        }
    }
    for (std::vector<NetworkStep>::iterator step = mSteps.begin(), last = mSteps.end(); step != last; ++step)
    {
        if (CheckForReservedTiles_2(step->x, step->z, step->type))
        {
            stepIndex = 0;
            return;
        }
    }
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
