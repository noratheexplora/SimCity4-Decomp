#include <vector>
struct T_507E00_00507E00 { int a, b, c; T_507E00_00507E00() : a(0), b(0), c(0) {} T_507E00_00507E00(const T_507E00_00507E00 &o) : a(o.a), b(o.b), c(o.c) {} T_507E00_00507E00 &operator=(const T_507E00_00507E00 &o) { a = o.a; b = o.b; c = o.c; return *this; } };
struct C_507E00_00507E00 {
    char pad[0xc0];
    std::vector<T_507E00_00507E00> v;
    T_507E00_00507E00 Get(unsigned i);
};
#pragma code_seg(".text$00507E00")
T_507E00_00507E00 C_507E00_00507E00::Get(unsigned i)
{
    T_507E00_00507E00 r;
    if (i < v.size())
        r = v[i];
    return r;
}
#pragma code_seg()
