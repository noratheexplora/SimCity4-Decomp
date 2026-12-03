//@@block 00423430
#include <list>
struct G24Pt { unsigned short x, y; G24Pt() {} G24Pt(const G24Pt &o) : x(o.x), y(o.y) {} };
struct G24L4 { std::list<G24Pt> l; void push_back(const G24Pt &p); };
#pragma code_seg(".text$00423430")
void G24L4::push_back(const G24Pt &p) {
    l.push_back(p);
}
#pragma code_seg()





