// flags: o1
// 0096F2AB rb-tree _M_insert with a member comparator (the value's own Lt at 0x662810), same shape as 0x921FF3 (d18_rbtree.cpp); node factory 0x96EEE1
struct d18Node { int color; d18Node *parent, *left, *right; };   // key at +0x10
struct d18Key { bool Lt(const void *other) const; };   // 0x662810 (thiscall on the value)
struct d18It { d18Node *n; d18It(d18Node *p) { n = p; } };
struct d18TreeCmp {
	d18Node *header;
	int count;
	d18Node *Create(const void *v);              // 0x96EEE1
	d18It Insert(d18Node *x, d18Node *y, const void *v, int w);   // 0x96F2AB
	                                      // 0x9220E2
};
void __cdecl d18Rebalance(d18Node *z, d18Node **root);   // 0x40D5E0
#pragma code_seg(".text$0096F2AB")
d18It d18TreeCmp::Insert(d18Node *x, d18Node *y, const void *v, int w)
{
	d18Node *z;
	if (y == header || (w == 0 && (x != 0 || ((const d18Key *)v)->Lt((char *)y + 0x10)))) {
		z = Create(v);
		y->left = z;
		if (y == header) {
			header->parent = z;
			header->right = z;
		} else if (y == header->left) {
			header->left = z;
		}
	} else {
		z = Create(v);
		y->right = z;
		if (y == header->right)
			header->right = z;
	}
	z->left = 0;
	z->right = 0;
	z->parent = y;
	d18Rebalance(z, &header->parent);
	++count;
	return d18It(z);
}
#pragma code_seg()
