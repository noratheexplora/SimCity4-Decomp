//@@block 00683770
#include <vector>
#include <algorithm>
struct E683_00683770 { int a, b, c; E683_00683770& operator=(const E683_00683770& o) { a = o.a; b = o.b; c = o.c; return *this; } };
inline bool operator==(const E683_00683770& x, const E683_00683770& y) { return x.a == y.a && x.b == y.b && x.c == y.c; }
struct Own683_00683770 { int pad[3]; std::vector<E683_00683770> v; void Remove(const E683_00683770& e); };
#pragma code_seg(".text$00683770")
void Own683_00683770::Remove(const E683_00683770& e)
{
    std::vector<E683_00683770>::iterator it = std::find(v.begin(), v.end(), e);
    if (it != v.end())
        v.erase(it);
}
#pragma code_seg()
