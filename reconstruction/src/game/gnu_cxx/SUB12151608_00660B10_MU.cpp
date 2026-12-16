// CB10_00660B10::Run with its local std::set<int> over the game RZSTL allocator (ctor/dtor inline,
// insert_unique and _M_erase out of line). The for loop keeps the dead --n alive as the original.
// CB10_00660B10::Run with its local std::set<int> over the game RZSTL allocator (ctor/dtor inline, insert_unique and _M_erase out of line).
// Left: the original keeps the dead --n (dec edi) after f660390_00660B10.
#include <set>
void *RZSTLAlloc_00660B10(unsigned n);
void RZSTLFree_00660B10(void *p);
template <class T> struct RZA_00660B10 {
    typedef T value_type; typedef T* pointer; typedef const T* const_pointer;
    typedef T& reference; typedef const T& const_reference;
    typedef unsigned size_type; typedef int difference_type;
    template <class U> struct rebind { typedef RZA_00660B10<U> other; };
    RZA_00660B10() {}
    template <class U> RZA_00660B10(const RZA_00660B10<U>&) {}
    T* allocate(size_type n, const void* = 0) { return n ? (T*)RZSTLAlloc_00660B10(n * sizeof(T)) : 0; }
    void deallocate(T* p, size_type) { if (p) RZSTLFree_00660B10(p); }
    size_type max_size() const { return size_type(-1) / sizeof(T); }
    void construct(T* p, const T& v) { new (p) T(v); }
    void destroy(T* p) { p->~T(); }
};
typedef std::set<int, std::less<int>, RZA_00660B10<int> > ISet_00660B10;
struct CB10_00660B10 {
    char p0[5]; char m5; char p6[0x32]; int m38;
    char f6606e0_00660B10(); char f65ed80_00660B10(int* a, int* b, char* flag); char f660390_00660B10(ISet_00660B10* s);
    void f660130_00660B10(int a, unsigned char b); void f65fbe0_00660B10(); void f6608c0_00660B10();
    char Run();
};
#pragma code_seg(".text$00660B10")
char CB10_00660B10::Run()
{
    ISet_00660B10 s;
    m5 = f6606e0_00660B10();
    for (int n = m38; m5 && m38 != 0; ) {
        if (n <= 0) { m5 = 0; break; }
        char flag; int a, b;
        m5 = f65ed80_00660B10(&a, &b, &flag);
        if (m5) {
            if (flag) { s.insert(a); m5 = f660390_00660B10(&s); --n; }
            if (m5) { f660130_00660B10(a, b); n = m38; }
        }
    }
    f65fbe0_00660B10();
    if (m5 == 0)
        f6608c0_00660B10();
    return m5;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
