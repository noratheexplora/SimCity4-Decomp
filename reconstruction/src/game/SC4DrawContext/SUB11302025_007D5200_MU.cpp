#include <vector>
struct E8_007D5200 { int a, b; };
struct G72_007D5200_007D5200 {
	char pad[0x88]; E8_007D5200 f88; char pad2[0x1ec-0x90]; std::vector<E8_007D5200> v;
	void Do_007D4530_007D5200(const E8_007D5200& p);
	void Set();
};
#pragma code_seg(".text$007D5200")
void G72_007D5200_007D5200::Set()
{
	if (v.empty())
		Do_007D4530_007D5200(f88);
	else
		Do_007D4530_007D5200(v.back());
}
#pragma code_seg()
// submitted: wave4-c; model claude-opus-5-5
