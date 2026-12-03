#include <vector>
#include <utility>
#include "gzcom.h"
typedef std::pair<const unsigned int, unsigned int> G1724V_00676DB0_00676DB0;
struct G1724N_00676DB0_00676DB0 { G1724N_00676DB0_00676DB0 *next; G1724V_00676DB0_00676DB0 val; };
struct G1724H_00676DB0_00676DB0 {
	int a[5];
	G1724N_00676DB0_00676DB0 *Find(const unsigned int &k); // 0x006762F0 hashtable::_M_find
	G1724V_00676DB0_00676DB0 &Insert(const G1724V_00676DB0_00676DB0 &v); // 0x006766F0 hashtable::_M_insert
	unsigned int &operator[](const unsigned int &k)
	{
		G1724N_00676DB0_00676DB0 *n = Find(k);
		return n == 0 ? Insert(G1724V_00676DB0_00676DB0(k, 0)).second : n->val.second;
	}
};
struct G1724_00676DB0_00676DB0 {
	char pad[0x10];
	G1724H_00676DB0_00676DB0 index;
	std::vector<cIGZUnknown *> items;
	void Add(unsigned int key, cIGZUnknown *obj);
};
#pragma code_seg(".text$00676DB0")
void G1724_00676DB0_00676DB0::Add(unsigned int key, cIGZUnknown *obj)
{
	index[key] = items.size();
	items.push_back(obj);
	obj->Release();
}
#pragma code_seg()
