// flags: o1
// Map lookups of a factory registry (offsets only; names inferred).
#include "gzcom.h"

#define AT(t, o) ((t *)((char *)this + (o)))

struct NodeF
{
	NodeF *parent, *left, *right;   // only the layout up to the key matters
	uint32_t pad;
	uint32_t key;
	cIGZUnknown *value;
};
struct IterF
{
	NodeF *p;
	IterF(NodeF *q) : p(q) {}
	IterF(const IterF &o) : p(o.p) {}
};
struct TreeF
{
	NodeF *header;
	NodeF *Find(const uint32_t &key);   // 0x0098129C
	void Erase(IterF it);                // 0x00968D88
};

struct RegF
{
	char pad[0x44];
	TreeF tree;
	bool f99A5ED(uint32_t key, uint32_t iid, void **out);
	void f99A643(uint32_t key);
};

#pragma code_seg(".text$0099A5ED")
bool RegF::f99A5ED(uint32_t key, uint32_t iid, void **out)
{
	NodeF *n = tree.Find(key);
	if (n != tree.header)
		return n->value->QueryInterface(iid, out);
	return false;
}
#pragma code_seg(".text$0099A643")
void RegF::f99A643(uint32_t key)
{
	NodeF *n = tree.Find(key);
	if (n != tree.header)
	{
		IterF it(n);
		tree.Erase(it);
	}
}
#pragma code_seg()
