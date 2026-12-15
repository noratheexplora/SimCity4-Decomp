// @place 00589BD0 ?_M_copy_from@?$hashtable@U?$pair@$$CBV?$basic_string@DV?$char_traits@D@_STL@@V?$allocator@D@2@@_STL@@H@_STL@@V?$basic_string@DV?$char_traits@D@_STL@@V?$allocator@D@2@@2@U?$hash@V?$basic_string@DV?$char_traits@D@_STL@@V?$allocator@D@2@@_STL@@@2@U?$_Select1st@U?$pair@$$CBV?$basic_string@DV?$char_traits@D@_STL@@V?$allocator@D@2@@_STL@@H@_STL@@@2@U?$equal_to@V?$basic_string@DV?$char_traits@D@_STL@@V?$allocator@D@2@@_STL@@@2@U?$RZSTLAllocator_00589BD0@U?$pair@$$CBV?$basic_string@DV?$char_traits@D@_STL@@V?$allocator@D@2@@_STL@@H@_STL@@@@@_STL@@AAEXABV12@@Z
#include <string>
#include <hash_map>
namespace _STL { template <> struct _OKToMemCpy<char, char> { typedef __false_type _Type; static _Type _Ret() { return _Type(); } }; }
//@@block 00589BD0
void* RZSTLAlloc_00589BD0(unsigned size);   // 0x0090CF54
void RZSTLFree_00589BD0(void* p);           // 0x0090CF63
// The game's own (/O2) copy of this hash_map: a distinct allocator type keeps its
// bucket vector members apart from the framework's vector<void*> copies.
template <class T> struct RZSTLAllocator_00589BD0 {
    typedef T value_type; typedef T* pointer; typedef const T* const_pointer;
    typedef T& reference; typedef const T& const_reference;
    typedef unsigned size_type; typedef int difference_type;
    template <class U> struct rebind { typedef RZSTLAllocator_00589BD0<U> other; };
    RZSTLAllocator_00589BD0() {}
    template <class U> RZSTLAllocator_00589BD0(const RZSTLAllocator_00589BD0<U>&) {}
    T* allocate(size_type n, const void* = 0) { return n ? (T*)RZSTLAlloc_00589BD0(n * sizeof(T)) : 0; }
    void deallocate(T* p, size_type) { RZSTLFree_00589BD0(p); }
    size_type max_size() const { return size_type(-1) / sizeof(T); }
    void construct(T* p, const T& v) { new (p) T(v); }
    void destroy(T* p) { p->~T(); }
};
template <class T, class U> inline bool operator==(const RZSTLAllocator_00589BD0<T>&, const RZSTLAllocator_00589BD0<U>&) { return true; }
template <class T, class U> inline bool operator!=(const RZSTLAllocator_00589BD0<T>&, const RZSTLAllocator_00589BD0<U>&) { return false; }
typedef std::hashtable<std::pair<const std::string, int>, std::string, std::hash<std::string>,
    std::_Select1st<std::pair<const std::string, int> >, std::equal_to<std::string>,
    RZSTLAllocator_00589BD0<std::pair<const std::string, int> > > StrIntTable_00589BD0;
template void StrIntTable_00589BD0::_M_copy_from(const StrIntTable_00589BD0&);

// submitted: ploppable-llama; model claude-opus-5-5
