//@@block 005E8510
struct O { virtual void a0_005E8510(); virtual void a1_005E8510(); virtual void Rel(); virtual void a3_005E8510(); virtual void S4(int); };
struct N { int color; N *parent; N *left; N *right; int key; char pad5E8510[0x10]; O *val; };
struct M { N *head; int count; void Erase(N *); };
struct C { char pad[8]; M m; void Clear(); };
#pragma code_seg(".text$005E8510")
void C::Clear()
{
	M *pm = &m;
	N *n = pm->head->left;
	if (n != pm->head) {
		do {
			if (n->val) {
				n->val->S4(0);
				n->val->Rel();
				n->val = 0;
			}
			N *x = n;
			N *y;
			if (x->right != 0) {
				x = x->right;
				while (x->left != 0) x = x->left;
			} else {
				y = x->parent;
				while (x == y->right) { x = y; y = x->parent; }
				if (x->right != y) x = y;
			}
			n = x;
		} while (n != pm->head);
	}
	if (pm->count != 0) {
		pm->Erase(pm->head->parent);
		pm->head->left = pm->head;
		pm->head->parent = 0;
		pm->head->right = pm->head;
		pm->count = 0;
	}
}




