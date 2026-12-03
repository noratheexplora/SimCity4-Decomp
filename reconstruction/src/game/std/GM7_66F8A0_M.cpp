struct RbNode { int color; RbNode *parent, *left, *right; };
void __cdecl Free90cf63(void *p);
struct RbTree {
	RbNode *header; int count;
	void Erase66f6f0(RbNode *n);
	void clear();
	~RbTree();
};
#pragma code_seg(".text$0066F8A0")
void RbTree::clear()
{
	if (count != 0) {
		Erase66f6f0(header->parent);
		header->left = (RbNode *)header;
		header->parent = 0;
		header->right = (RbNode *)header;
		count = 0;
	}
}
#pragma code_seg()
#pragma code_seg()
