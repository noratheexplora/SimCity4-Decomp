//@@block 00747FF0
#include <list>
struct G283E_00747FF0_00747FF0 { int d[6]; };
struct G283L_00747FF0_00747FF0 { std::list<G283E_00747FF0_00747FF0> l; void push_back(const G283E_00747FF0_00747FF0 &p); };
#pragma code_seg(".text$00747FF0")
void G283L_00747FF0_00747FF0::push_back(const G283E_00747FF0_00747FF0 &p) {
    l.push_back(p);
}
#pragma code_seg()




