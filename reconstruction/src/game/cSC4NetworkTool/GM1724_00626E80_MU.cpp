#include <vector>
struct G1724V_00626E80_00626E80 : std::vector<unsigned long> {
	G1724V_00626E80_00626E80 &Assign(const std::vector<unsigned long> &o); // 0x00462C10
};
struct G1724_00626E80_00626E80 {
	char pad[0x1f4];
	std::vector<unsigned long> v;
	bool Get(G1724V_00626E80_00626E80 *out);
};
#pragma code_seg(".text$00626E80")
bool G1724_00626E80_00626E80::Get(G1724V_00626E80_00626E80 *out)
{
	if (v.empty())
		return false;
	out->Assign(v);
	return true;
}
#pragma code_seg()
