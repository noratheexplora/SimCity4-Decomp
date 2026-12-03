struct G161N_006809E0 { char color; G161N_006809E0 *parent, *left, *right; };
struct G161_006809E0 {
	G161N_006809E0 *node;
	G161_006809E0 *Dec();
};
#pragma code_seg(".text$006809E0")
G161_006809E0 *G161_006809E0::Dec()
{
	G161N_006809E0 *x = node;
	if (x->color == 0 && x->parent->parent == x) {
		x = x->right;
	} else if (x->left != 0) {
		G161N_006809E0 *y = x->left;
		while (y->right != 0)
			y = y->right;
		x = y;
	} else {
		G161N_006809E0 *y = x->parent;
		while (x == y->left) {
			x = y;
			y = y->parent;
		}
		x = y;
	}
	node = x;
	return this;
}
#pragma code_seg()
