//@@block 004B36E0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#include <hash_map>
#include <vector>
struct Rel7_004B36E0 { V1 V1 virtual void Release(); };
struct HashP7_004B36E0 { size_t operator()(Rel7_004B36E0 *p) const { return (size_t)p; } };
struct Val7_004B36E0 { char p[0x54]; std::vector<Rel7_004B36E0 *> v; };
typedef std::hash_map<Rel7_004B36E0 *, Val7_004B36E0, HashP7_004B36E0> H7_004B36E0;
struct M7_004B36E0 { char p[0x28]; H7_004B36E0 h; void F(); };
#pragma code_seg(".text$004B36E0")
void M7_004B36E0::F()
{

	H7_004B36E0::iterator it;
	for (it = h.begin(); it != h.end(); ++it) {
		if ((*it).first) (*it).first->Release();
		std::vector<Rel7_004B36E0 *> &v = (*it).second.v;
		for (std::vector<Rel7_004B36E0 *>::iterator p = v.begin(); p != v.end(); ++p)
			if (*p) (*p)->Release();
		v.clear();
	}
	h.clear();
}
#pragma code_seg()




