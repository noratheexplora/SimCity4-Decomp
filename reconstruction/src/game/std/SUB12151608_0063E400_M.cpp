#include <hash_map>
#include <vector>
// STLport hash_map<unsigned, T63>::operator[]. T63 holds two vectors over the game's RZSTL
// allocator (deallocate guarded by a null test), whose out-of-line copy ctors keep the
// temporary's second vector start cached in ebp across the calls.
void RZSTLFree(void *p);
void *RZSTLAlloc(unsigned n);
template <class T> struct RZSTLAllocator_0063E400 {
    typedef T value_type; typedef T* pointer; typedef const T* const_pointer;
    typedef T& reference; typedef const T& const_reference;
    typedef unsigned size_type; typedef int difference_type;
    template <class U> struct rebind { typedef RZSTLAllocator_0063E400<U> other; };
    RZSTLAllocator_0063E400() {}
    template <class U> RZSTLAllocator_0063E400(const RZSTLAllocator_0063E400<U>&) {}
    T* allocate(size_type n, const void* = 0) { return n ? (T*)RZSTLAlloc(n * sizeof(T)) : 0; }
    void deallocate(T* p, size_type) { if (p) RZSTLFree(p); }
    size_type max_size() const { return size_type(-1) / sizeof(T); }
    void construct(T* p, const T& v) { new (p) T(v); }
    void destroy(T* p) { p->~T(); }
};
struct T63 {
    std::vector<int, RZSTLAllocator_0063E400<int> > a;
    std::vector<float, RZSTLAllocator_0063E400<float> > b;
};
typedef std::hash_map<unsigned, T63> HM63;
template T63 &HM63::operator[](const unsigned &);
// @place 0063E400 ??A?$hash_map@IUT63@@U?$hash@I@_STL@@U?$equal_to@I@3@V?$allocator@U?$pair@$$CBIUT63@@@_STL@@@3@@_STL@@QAEAAUT63@@ABI@Z
// submitted: ploppable-llama; model claude-opus-5-5
