// @place 006155C0 ?insert_unique_noresize@?$hashtable@U?$pair@$$CBIG@_STL@@IU?$hash@I@2@U?$_Select1st@U?$pair@$$CBIG@_STL@@@2@U?$equal_to@I@2@V?$cGZAllocator_006155C0@U?$pair@$$CBIG@_STL@@@@@_STL@@QAE?AU?$pair@U?$_Ht_iterator@U?$pair@$$CBIG@_STL@@U?$_Nonconst_traits@U?$pair@$$CBIG@_STL@@@2@IU?$hash@I@2@U?$_Select1st@U?$pair@$$CBIG@_STL@@@2@U?$equal_to@I@2@V?$cGZAllocator_006155C0@U?$pair@$$CBIG@_STL@@@@@_STL@@_N@2@ABU?$pair@$$CBIG@2@@Z
#include <hash_map>
#include <stdlib.h>

class cRZCriticalSection
{
public:
    virtual ~cRZCriticalSection();
    virtual void Lock();
    virtual void Unlock();
    int mHandle;
};

class cMemoryPool_006155C0
{
public:
    virtual void *Allocate();
};

class cSizedPoolAllocator_006155C0
{
public:
    void *Allocate(size_t n)
    {
        size_t size = n + 4;
        unsigned *p;
        unsigned i = 0;
        for (size_t blockSize = 8; i < 9; ++i, blockSize += blockSize)
        {
            if (size <= blockSize)
            {
                p = (unsigned *)mPools[i]->Allocate();
                *p = (i << 24) | size;
                return p + 1;
            }
        }
        p = (unsigned *)malloc(size);
        *p = size | 0x80000000;
        return p + 1;
    }

    char mPad[0x6c];
    cMemoryPool_006155C0 *mPools[9];
};

extern cRZCriticalSection gPoolLockObj_006155C0;
inline cRZCriticalSection &PoolLock_006155C0() { return gPoolLockObj_006155C0; }
extern cSizedPoolAllocator_006155C0 gPoolAllocator_006155C0;

template <class T> class cGZAllocator_006155C0
{
public:
    typedef T value_type;
    typedef T *pointer;
    typedef const T *const_pointer;
    typedef T &reference;
    typedef const T &const_reference;
    typedef size_t size_type;
    typedef ptrdiff_t difference_type;
    template <class U> struct rebind { typedef cGZAllocator_006155C0<U> other; };

    cGZAllocator_006155C0() {}
    cGZAllocator_006155C0(const cGZAllocator_006155C0 &) {}
    template <class U> cGZAllocator_006155C0(const cGZAllocator_006155C0<U> &) {}
    ~cGZAllocator_006155C0() {}

    pointer address(reference x) const { return &x; }
    const_pointer address(const_reference x) const { return &x; }
    pointer allocate(size_type n, const void * = 0)
    {
        PoolLock_006155C0().Lock();
        pointer p = (pointer)gPoolAllocator_006155C0.Allocate(n * sizeof(T));
        PoolLock_006155C0().Unlock();
        return p;
    }
    void deallocate(pointer p, size_type n);
    size_type max_size() const { return size_t(-1) / sizeof(T); }
    void construct(pointer p, const T &v) { new (p) T(v); }
    void destroy(pointer p) { p->~T(); }
};

typedef std::hash_map<unsigned, unsigned short, std::hash<unsigned>, std::equal_to<unsigned>,
                      cGZAllocator_006155C0<std::pair<const unsigned, unsigned short> > > tIdMap_006155C0;

template <int N> struct A006155C0_006155C0 { tIdMap_006155C0 m; bool Add(unsigned k, unsigned short v) { return m.insert_noresize(tIdMap_006155C0::value_type(k, v)).second; } };
template struct A006155C0_006155C0<0>;

// submitted: wave8-a; model claude-opus-5-5
