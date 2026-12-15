// @place 00414040 ??$_M_range_insert@PBI@?$vector@IU?$RZSTLAllocator_00414040@I@@@_STL@@QAEXPAIPBI1ABUforward_iterator_tag@1@@Z
#include <vector>
namespace _STL { template <> struct _OKToMemCpy<unsigned int, unsigned int> { typedef __false_type _Type; static _Type _Ret() { return _Type(); } }; }
void* RZSTLAlloc_00414040(unsigned size);   // 0x0090CF54
void RZSTLFree_00414040(void* p);           // 0x0090CF63
template <class T> struct RZSTLAllocator_00414040 {
    typedef T value_type; typedef T* pointer; typedef const T* const_pointer;
    typedef T& reference; typedef const T& const_reference;
    typedef unsigned size_type; typedef int difference_type;
    template <class U> struct rebind { typedef RZSTLAllocator_00414040<U> other; };
    RZSTLAllocator_00414040() {}
    template <class U> RZSTLAllocator_00414040(const RZSTLAllocator_00414040<U>&) {}
    T* allocate(size_type n, const void* = 0) { return n ? (T*)RZSTLAlloc_00414040(n * sizeof(T)) : 0; }
    void deallocate(T* p, size_type) { if (p) RZSTLFree_00414040(p); }
    size_type max_size() const { return size_type(-1) / sizeof(T); }
    void construct(T* p, const T& v) { new (p) T(v); }
    void destroy(T* p) { p->~T(); }
};
typedef std::vector<unsigned int, RZSTLAllocator_00414040<unsigned int> > UVec_00414040;
template void UVec_00414040::_M_range_insert<const unsigned int*>(unsigned int*, const unsigned int*, const unsigned int*, const std::forward_iterator_tag&);

// submitted: ploppable-llama; model claude-opus-5-5
