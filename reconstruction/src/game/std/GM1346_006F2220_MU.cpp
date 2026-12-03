//@@block 006F2220
#include <list>
struct E1346_006F2220_006F2220 { int v; };
struct P1346_006F2220_006F2220 {
    int first;
    std::list<E1346_006F2220_006F2220> second;
    P1346_006F2220_006F2220(const int &a, const std::list<E1346_006F2220_006F2220> &b);
};
#pragma code_seg(".text$006F2220")
P1346_006F2220_006F2220::P1346_006F2220_006F2220(const int &a, const std::list<E1346_006F2220_006F2220> &b)
    : first(a), second(b)
{
}
#pragma code_seg()
