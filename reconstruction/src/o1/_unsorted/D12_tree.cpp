// flags: o1
// 0x0094CA22: _Rb_tree::find for a pointer-keyed set with a functor at +8 (compare 0x0094C990)
struct Node12 { int color; Node12 *parent; Node12 *left; Node12 *right; void *key; };
struct Cmp12 { bool operator()(void *const &a, void *const &b) const; };   // 0x0094C990
struct Tree12
{
	Node12 *header;
	int count;
	Cmp12 comp;
	Node12 *Find(void *const &k);
};
#pragma code_seg(".text$0094CA22")
Node12 *Tree12::Find(void *const &k)
{
	Node12 *y = header;
	Node12 *x = y->parent;
	while (x) {
		if (!comp(x->key, k)) { y = x; x = x->left; }
		else x = x->right;
	}
	if (y == header || comp(k, y->key))
		y = header;
	return y;
}
#pragma code_seg()
