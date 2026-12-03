//@@block 00629170
#include <vector>
struct E629_00629170 { int a, b, c, d; char e, f; E629_00629170(int a_, int b_, int c_, int d_, char e_, char f_) : a(a_), b(b_), c(c_), d(d_), e(e_), f(f_) {} };
struct N629_00629170 { char pad[0xf0]; std::vector<E629_00629170> v; void Add(int a, int b, int c, int d, char e, char f); };
#pragma code_seg(".text$00629170")
void N629_00629170::Add(int a, int b, int c, int d, char e, char f)
{
    v.push_back(E629_00629170(a, b, c, d, e, f));
}
#pragma code_seg()


