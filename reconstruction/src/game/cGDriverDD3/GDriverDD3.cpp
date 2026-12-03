// cGDriverDD::Lookup (slot 6, inferred): find a surface by key in the tree at +0x58
typedef unsigned int u32;
struct cNode3 { int color; cNode3 *parent, *left, *right; u32 key; void *value; };
struct cIter3 { cNode3 *node; };
struct cTree3
{
	cNode3 *header;
	u32 count;
	void Find(cIter3 *out, const u32 *key);   // 0x00497520
};
class cGDriverDD3
{
public:
	void *Lookup(u32 key);   // 0x0098FCB0
	void *GetNth(u32 n);     // 0x0098F0A0
	char pad[0x58];
	cTree3 tree;
};
#pragma code_seg(".text$0098FCB0")
void *cGDriverDD3::Lookup(u32 key)
{
	cIter3 it;
	tree.Find(&it, &key);
	if (it.node != tree.header)
		return it.node->value;
	return 0;
}
#pragma code_seg()
