//@@block 005C7DE0
struct G161N_005C7DE0 { char pad0[4]; G161N_005C7DE0 *parent, *left, *right; char val[1]; };
struct G161_005C7DE0 {
	void F004df900(void *out, void *val);
	void InsertRange(G161N_005C7DE0 *first, G161N_005C7DE0 *last);
};
#pragma code_seg(".text$005C7DE0")
void G161_005C7DE0::InsertRange(G161N_005C7DE0 *first, G161N_005C7DE0 *last)
{
	char buf[8];
	while (first != last) {
		F004df900(buf, first->val);
		G161N_005C7DE0 *x = first;
		if (x->right) {
			x = x->right;
			while (x->left) x = x->left;
		} else {
			G161N_005C7DE0 *y = first->parent;
			if (first == y->right) {
				do {
					x = y;
					y = x->parent;
				} while (x == y->right);
			}
			if (x->right != y) x = y;
		}
		first = x;
	}
}
#pragma code_seg()



