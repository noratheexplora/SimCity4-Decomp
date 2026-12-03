//@@block 0058B920
#include <string>
struct G320A_0058B920_0058B920 { int p[3]; G320A_0058B920_0058B920 &operator=(const G320A_0058B920_0058B920 &o); };
struct G320B_0058B920_0058B920 { int p[3]; G320B_0058B920_0058B920 &operator=(const G320B_0058B920_0058B920 &o); };
struct G320E_0058B920_0058B920 {
	unsigned a, b;
	G320A_0058B920_0058B920 x;
	G320B_0058B920_0058B920 y;
	unsigned c, d, e;
	std::string m;
};
#pragma code_seg(".text$0058B920")
void __cdecl G320_0058B920_0058B920(G320E_0058B920_0058B920 *first, G320E_0058B920_0058B920 *last, const G320E_0058B920_0058B920 &val)
{
    for (; first != last; ++first)
        *first = val;
}
#pragma code_seg()





