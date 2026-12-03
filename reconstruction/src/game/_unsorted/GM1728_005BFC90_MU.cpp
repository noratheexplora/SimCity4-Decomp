#include <bitset>
struct G1728_5BFC90_005BFC90 { char pad[0x28]; std::bitset<9> bits; bool Test(unsigned i); };
#pragma code_seg(".text$005BFC90")
bool G1728_5BFC90_005BFC90::Test(unsigned i) { return bits.test(i); }
#pragma code_seg()
