#include <vector>
void* RZSTLAlloc(unsigned size);   // 0x0090CF54
void RZSTLFree(void* p);           // 0x0090CF63
template <class T> struct RZSTLAllocator {
    typedef T value_type; typedef T* pointer; typedef const T* const_pointer;
    typedef T& reference; typedef const T& const_reference;
    typedef unsigned size_type; typedef int difference_type;
    template <class U> struct rebind { typedef RZSTLAllocator<U> other; };
    RZSTLAllocator() {}
    template <class U> RZSTLAllocator(const RZSTLAllocator<U>&) {}
    T* allocate(size_type n, const void* = 0) { return n ? (T*)RZSTLAlloc(n * sizeof(T)) : 0; }
    void deallocate(T* p, size_type) { if (p) RZSTLFree(p); }
    size_type max_size() const { return size_type(-1) / sizeof(T); }
    void construct(T* p, const T& v) { new (p) T(v); }
    void destroy(T* p) { p->~T(); }
};
// one-byte element (vector<unsigned char> in the Mac build); same type as the integrated
// out-of-line copy at 0x006D6880 (GM268_006D6880_M.cpp)
struct SX006D6880_006D6880 { char d[1]; };
typedef SX006D6880_006D6880 SX;
namespace _STL {
template <> struct __type_traits<SX> {
    typedef __true_type has_trivial_default_constructor;
    typedef __true_type has_trivial_copy_constructor;
    typedef __true_type has_trivial_assignment_operator;
    typedef __true_type has_trivial_destructor;
    typedef __true_type is_POD_type;
};
// the game calls this copy out of line (0x006D6880)
template <> SX* __copy_aux<const SX*, SX*>(const SX*, const SX*, SX*, const __true_type&);
}
typedef std::vector<SX, RZSTLAllocator<SX> > UCVec;
namespace _STL {
template <> template <> __forceinline SX* UCVec::_M_allocate_and_copy<const SX*>(size_t n, const SX* first, const SX* last)
{
    SX* result = this->_M_end_of_storage.allocate(n);
    __copy_aux(first, last, result, __true_type());
    return result;
}
}
template UCVec& UCVec::operator=(const UCVec&);
// @place 00461210 ??4?$vector@USX006D6880_006D6880@@U?$RZSTLAllocator@USX006D6880_006D6880@@@@@_STL@@QAEAAV01@ABV01@@Z
// submitted: ploppable-llama; model claude-opus-5-5
