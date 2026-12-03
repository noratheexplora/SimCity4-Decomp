//@@block 0065ED00
struct N432 { char pad0[4]; N432 *parent, *left, *right; char val[1]; };
struct T432 { N432 *hdr; };
struct O432 { void f(void *out, void *val); };
#pragma code_seg(".text$0065ED00")
void __stdcall FUN_0065ed00(O432 *self, T432 *t)
{
	char buf[8];
	N432 *first = t->hdr->left;
	N432 *last = t->hdr;
	while (first != last) {
		self->f(buf, first->val);
		N432 *x = first;
		if (x->right) {
			x = x->right;
			while (x->left) x = x->left;
		} else {
			N432 *y = first->parent;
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




