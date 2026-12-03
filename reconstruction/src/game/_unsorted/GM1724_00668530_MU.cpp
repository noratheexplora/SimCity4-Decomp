#include <map>
struct G1724S_00668530_00668530 : std::map<unsigned int, int> {
	typedef std::map<unsigned int, int>::iterator It;
	It Find(const unsigned int &k); // 0x00497520
	void Erase(It pos); // 0x006681D0
};
struct G1724_00668530_00668530 {
	char pad[0x24];
	G1724S_00668530_00668530 s;
	bool Remove(unsigned int key);
};
#pragma code_seg(".text$00668530")
bool G1724_00668530_00668530::Remove(unsigned int key)
{
	G1724S_00668530_00668530::It it = s.Find(key);
	if (it != s.end()) {
		s.Erase(it);
		return true;
	}
	return false;
}
#pragma code_seg()
