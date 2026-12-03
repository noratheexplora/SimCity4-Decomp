#include <string>
struct G1724S_005A27A0_005A27A0 : std::string {
	G1724S_005A27A0_005A27A0(const G1724S_005A27A0_005A27A0 &o); // 0x00408A20 basic_string copy ctor
};
struct G1724Tr_005A27A0_005A27A0 : std::char_traits<char> {};
struct G1724_005A27A0_005A27A0 {
	std::basic_string<char, G1724Tr_005A27A0_005A27A0> a;
	int w;
	G1724S_005A27A0_005A27A0 s;
	char c;
	G1724_005A27A0_005A27A0(const G1724_005A27A0_005A27A0 &o);
};
#pragma code_seg(".text$005A27A0")
G1724_005A27A0_005A27A0::G1724_005A27A0_005A27A0(const G1724_005A27A0_005A27A0 &o) : a(o.a), w(o.w), s(o.s), c(o.c)
{
}
#pragma code_seg()
