struct G78N_0040D4C0 { int color; G78N_0040D4C0 *parent, *left, *right; };
#pragma code_seg(".text$0040D4C0")
G78N_0040D4C0 *__cdecl G78Inc_0040D4C0(G78N_0040D4C0 *x)
{
	if (x->right != 0) {
		x = x->right;
		while (x->left != 0) x = x->left;
	} else {
		G78N_0040D4C0 *y = x->parent;
		while (x == y->right) {
			x = y;
			y = y->parent;
		}
		if (x->right != y) x = y;
	}
	return x;
}
#pragma code_seg()
