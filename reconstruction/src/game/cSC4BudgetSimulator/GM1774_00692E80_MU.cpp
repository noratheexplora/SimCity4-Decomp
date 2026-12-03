//@@block 00692E80
#include <string>
struct __declspec(novtable) cIGZString_692E_00692E80 { virtual void s0_00692E80(); };
struct cRZString_692E_00692E80 : cIGZString_692E_00692E80, std::string {
    int rc;
    cRZString_692E_00692E80(const cRZString_692E_00692E80 &o, unsigned pos = 0, unsigned cnt = (unsigned)-1) : std::string(o, pos, cnt), rc(0) {}
};
struct E_692E_00692E80 { int id; cRZString_692E_00692E80 name; int a, b, c, d;
    __forceinline E_692E_00692E80(const E_692E_00692E80 &o) : id(o.id), name(o.name), a(o.a), b(o.b), c(o.c), d(o.d) {} };
#pragma code_seg(".text$00692E80")
E_692E_00692E80 *__cdecl UninitCopy_692E_00692E80(E_692E_00692E80 *first, E_692E_00692E80 *last, E_692E_00692E80 *result)
{
    E_692E_00692E80 *cur = result;
    for (; first != last; ++first, ++cur)
        new (cur) E_692E_00692E80(*first);
    return cur;
}
#pragma code_seg()
