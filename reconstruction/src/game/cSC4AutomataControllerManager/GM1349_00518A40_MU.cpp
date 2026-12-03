//@@block 00518A40
#include <list>
struct E_518A40_00518A40 { int x; };
struct O_518A40_00518A40 {
    std::list<E_518A40_00518A40 *> l;
    int a4, a8, ac, a10, a14, a18, a1c;
    char c20;
    O_518A40_00518A40(const O_518A40_00518A40 &o);
};
#pragma code_seg(".text$00518A40")
O_518A40_00518A40::O_518A40_00518A40(const O_518A40_00518A40 &o)
    : l(o.l), a4(o.a4), a8(o.a8), ac(o.ac), a10(o.a10), a14(o.a14), a18(o.a18), a1c(o.a1c), c20(o.c20)
{
}
#pragma code_seg()







