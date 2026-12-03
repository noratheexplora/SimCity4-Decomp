// flags: o1
// 00921FF3 / 009220E2 red-black tree insert helpers of an STLport-style map (header node at +0, count at +4, comparator functor at +8; node: parent +4, left +8, right +0xC, key +0x10): _M_insert (left/right choice, header min/max update, rebalance) and insert_unique (descend to the leaf, then _M_insert); draft, hand-written shapes
struct d18Node { int color; d18Node *parent, *left, *right; };   // key at +0x10
struct d18Cmp { bool operator()(const void *a, const void *b) const; };   // 0x4B5E10
struct d18It { d18Node *n; d18It(d18Node *p) { n = p; } };
struct d18Tree {
	d18Node *header;
	int count;
	d18Cmp cmp;
	d18Node *Create(const void *v);              // 0x921F7A
	d18It Insert(d18Node *x, d18Node *y, const void *v, int w);   // 0x921FF3
	d18It InsertUnique(const void *v);                                      // 0x9220E2
};
void __cdecl d18Rebalance(d18Node *z, d18Node **root);   // 0x40D5E0
#pragma code_seg(".text$00921FF3")
d18It d18Tree::Insert(d18Node *x, d18Node *y, const void *v, int w)
{
	d18Node *z;
	if (y == header || (w == 0 && (x != 0 || cmp(v, (char *)y + 0x10)))) {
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
#pragma code_seg(".text$009220E2")
d18It d18Tree::InsertUnique(const void *v)
{
	d18Node *y = header;
	d18Node *x = header->parent;
	while (x) {
		y = x;
		if (cmp(v, (char *)x + 0x10))
			x = x->left;
		else
			x = x->right;
	}
	return Insert(x, y, v, 0);
}
#pragma code_seg()
