//@@block 004768A0
#include <list>
struct g1344_E_476_004768A0 { int a, b, c; };
struct g1344_Y_476_004768A0 { std::list<g1344_E_476_004768A0> l; int z; };
struct g1344_P_476_004768A0 {
    int first;
    g1344_Y_476_004768A0 second;
    g1344_P_476_004768A0(const int &a, const g1344_Y_476_004768A0 &b);
};
#pragma code_seg(".text$004768A0")
g1344_P_476_004768A0::g1344_P_476_004768A0(const int &a, const g1344_Y_476_004768A0 &b) : first(a), second(b) {}
#pragma code_seg()
