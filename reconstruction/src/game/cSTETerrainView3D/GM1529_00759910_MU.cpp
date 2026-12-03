//@@block 00759910
#include <list>
struct E75_00759910 { int a, b; };
struct S75_00759910 { int a; std::list<E75_00759910> l; S75_00759910(const S75_00759910& o); };
#pragma code_seg(".text$00759910")
S75_00759910::S75_00759910(const S75_00759910& o) : a(o.a), l(o.l)
{
}
#pragma code_seg()


