//@@block 00431F10
#include <new>
#pragma pack(push,1)
struct E_00431F10_00431F10 { short a; char b; };
#pragma pack(pop)
struct It_00431F10_00431F10 {
    E_00431F10_00431F10 *cur, *first, *last; E_00431F10_00431F10 **node;
    void set_node_00431F10(E_00431F10_00431F10 **n) { node = n; first = *n; last = first + 42; }
    It_00431F10_00431F10 &operator++() { ++cur; if (cur == last) { set_node_00431F10(node + 1); cur = first; } return *this; }
    bool operator!=(const It_00431F10_00431F10 &o) const { return cur != o.cur; }
};
#pragma code_seg(".text$00431F10")
E_00431F10_00431F10 *__cdecl F_00431F10_00431F10(It_00431F10_00431F10 first, It_00431F10_00431F10 last, E_00431F10_00431F10 *result)
{
    E_00431F10_00431F10 *cur = result;
    for (; first != last; ++first, ++cur)
        new (cur) E_00431F10_00431F10(*first.cur);
    return cur;
}
#pragma code_seg()



