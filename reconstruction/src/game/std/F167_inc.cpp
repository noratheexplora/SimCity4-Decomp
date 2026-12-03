struct RbNode { int color; RbNode *parent, *left, *right; };
struct RbIt
{
	RbNode *node;
	RbIt PostInc(int);
};
#pragma code_seg(".text$008AFCF0")
RbIt RbIt::PostInc(int)
{
	RbIt t = *this;
	RbNode *n = node;
	RbNode *y;
	if (n->right) {
		n = n->right;
		while (n->left)
			n = n->left;
	} else {
		y = n->parent;
		while (n == y->right) {
			n = y;
			y = y->parent;
		}
		if (n->right != y)
			n = y;
	}
	node = n;
	return t;
}
#pragma code_seg()
