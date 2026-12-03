struct RbNodeB { int color; RbNodeB *parent, *left, *right; };
void __cdecl Free90cf63(void *p);
struct RbTreeB {
	RbNodeB *header; int count;
	void Erase40dab0(RbNodeB *n);
	void clear()
	{
		if (count != 0) {
			Erase40dab0(header->parent);
			header->left = header;
			header->parent = 0;
			header->right = header;
			count = 0;
		}
	}
	~RbTreeB();
};
#pragma code_seg(".text$0040E960")
RbTreeB::~RbTreeB()
{
	clear();
	if (header) Free90cf63(header);
}
#pragma code_seg()
