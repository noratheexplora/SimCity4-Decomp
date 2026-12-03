//@@block 006A2FD0
#include <list>
struct E6A_006A2FD0 { int a, b, c; };
struct S6A_006A2FD0 { int a; std::list<E6A_006A2FD0> l; S6A_006A2FD0(const S6A_006A2FD0& o); };
#pragma code_seg(".text$006A2FD0")
S6A_006A2FD0::S6A_006A2FD0(const S6A_006A2FD0& o) : a(o.a), l(o.l)
{
}
#pragma code_seg()


