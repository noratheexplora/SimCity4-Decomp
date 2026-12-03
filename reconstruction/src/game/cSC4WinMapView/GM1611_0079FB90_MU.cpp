//@@block 0079FB90
#include <vector>
struct G191_0079FB90_0079FB90 {
	char pad[0xc];
	std::vector<unsigned long> v;
	void AddType(unsigned long t);
};
#pragma code_seg(".text$0079FB90")
void G191_0079FB90_0079FB90::AddType(unsigned long t)
{
	v.push_back(t);
}
#pragma code_seg()

