#include <vector>
#include <algorithm>
struct E683_00683770_00683730 { int a, b, c; E683_00683770_00683730& operator=(const E683_00683770_00683730& o) { a = o.a; b = o.b; c = o.c; return *this; } };
struct Own_00683730_00683730 {
    virtual void s0_00683730(); virtual void s1(); virtual void s2(); virtual void s3_00683730(); virtual void s4_00683730(); virtual void s5_00683730(); virtual void s6_00683730();
    virtual void s7_00683730(); virtual void s8_00683730(); virtual void s9_00683730(); virtual void s10_00683730(); virtual void s11_00683730(); virtual void s12_00683730(); virtual void s13_00683730();
    virtual unsigned Count_00683730();
    int pad[2];
    std::vector<E683_00683770_00683730> v;
    void RemoveAt(unsigned i);
};
#pragma code_seg(".text$00683730")
void Own_00683730_00683730::RemoveAt(unsigned i)
{
    if (i < Count_00683730())
        v.erase(v.begin() + i);
}
#pragma code_seg()
