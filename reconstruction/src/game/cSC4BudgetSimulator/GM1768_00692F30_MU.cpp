#include <string>
struct __declspec(novtable) cIGZString_692_00692F30 { virtual void s0_00692F30(); };
struct cRZString_692_00692F30 : cIGZString_692_00692F30, std::string {
    int rc;
    cRZString_692_00692F30(const cRZString_692_00692F30 &o, unsigned pos = 0, unsigned cnt = (unsigned)-1) : std::string(o, pos, cnt), rc(0) {}
};
struct E_692_00692F30 { int id; cRZString_692_00692F30 name; int a, b, c, d;
    __forceinline E_692_00692F30(const E_692_00692F30 &o) : id(o.id), name(o.name), a(o.a), b(o.b), c(o.c), d(o.d) {} };
#pragma code_seg(".text$00692F30")
E_692_00692F30 *__cdecl UninitFillN_692_00692F30(E_692_00692F30 *first, unsigned int n, const E_692_00692F30 &x)
{
    E_692_00692F30 *cur = first;
    for (; n > 0; --n, ++cur)
        new (cur) E_692_00692F30(x);
    return cur;
}
#pragma code_seg()
