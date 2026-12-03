#include <hash_set>
struct R1735_83C0_006183C0 { int v[6]; };
struct A1735_83C0_006183C0 { int x[3]; A1735_83C0_006183C0(const A1735_83C0_006183C0 &); };
struct B1735_83C0_006183C0 { int x[3]; B1735_83C0_006183C0(const B1735_83C0_006183C0 &); };
struct X1735_83C0_006183C0
{
    R1735_83C0_006183C0 r;
    int m18, m1c;
    A1735_83C0_006183C0 a;
    B1735_83C0_006183C0 b;
    std::hash_set<unsigned long> c;
    char f;
    X1735_83C0_006183C0(const X1735_83C0_006183C0 &o);
};
#pragma code_seg(".text$006183C0")
X1735_83C0_006183C0::X1735_83C0_006183C0(const X1735_83C0_006183C0 &o) : r(o.r), m18(o.m18), m1c(o.m1c), a(o.a), b(o.b), c(o.c), f(o.f)
{
}
#pragma code_seg()
