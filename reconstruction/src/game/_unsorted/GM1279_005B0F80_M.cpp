//@@block 005B0F80
#include <string>
struct E5B0F80 { std::string s; int x; };
#pragma code_seg(".text$005B0F80")
E5B0F80* __cdecl F005B0F80(E5B0F80* a, E5B0F80* b, E5B0F80* c)
{
    for (int n = b - a; n > 0; --n) {
        *c = *a;
        ++a; ++c;
    }
    return c;
}
#pragma code_seg()




