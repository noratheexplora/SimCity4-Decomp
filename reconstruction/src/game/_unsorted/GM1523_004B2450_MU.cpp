//@@block 004B2450
#include <list>
struct Q4B2_004B2450 { int d[3]; Q4B2_004B2450(const Q4B2_004B2450 &o); };
struct W4B2_004B2450 { int w[20]; };
struct S4B2_004B2450 {
    W4B2_004B2450 w; char c; Q4B2_004B2450 q; std::list<int> l; char d;
    S4B2_004B2450(const S4B2_004B2450 &o);
};
#pragma code_seg(".text$004B2450")
S4B2_004B2450::S4B2_004B2450(const S4B2_004B2450 &o) : w(o.w), c(o.c), q(o.q), l(o.l), d(o.d)
{
}
#pragma code_seg()



