struct V0046BD80_0046BD80 { int key; };
struct N0046BD80_0046BD80 { int color; N0046BD80_0046BD80* parent; N0046BD80_0046BD80* left; N0046BD80_0046BD80* right; V0046BD80_0046BD80 val; };
void* __cdecl G242_Alloc_0090CF54(unsigned n);
void __cdecl G242_Rebal_0040D5E0(N0046BD80_0046BD80* z, N0046BD80_0046BD80** root);
struct T0046BD80_0046BD80 {
	N0046BD80_0046BD80* head; int count;
	N0046BD80_0046BD80** Ins(N0046BD80_0046BD80** out, N0046BD80_0046BD80* x, N0046BD80_0046BD80* y, const V0046BD80_0046BD80* v, int w);
};
#pragma code_seg(".text$0046BD80")
N0046BD80_0046BD80** T0046BD80_0046BD80::Ins(N0046BD80_0046BD80** out, N0046BD80_0046BD80* x, N0046BD80_0046BD80* y, const V0046BD80_0046BD80* v, int w)
{
	N0046BD80_0046BD80* z;
	if (y == head || (w == 0 && (x != 0 || v->key < y->val.key))) {
		N0046BD80_0046BD80* t = (N0046BD80_0046BD80*)G242_Alloc_0090CF54(0x14);
		V0046BD80_0046BD80* p = &t->val;
		if (p) { p->key = v->key; }
		y->left = t;
		z = t;
		if (y == head) {
			head->parent = t;
			head->right = t;
		} else if (y == head->left)
			head->left = t;
	} else {
		N0046BD80_0046BD80* t = (N0046BD80_0046BD80*)G242_Alloc_0090CF54(0x14);
		V0046BD80_0046BD80* p = &t->val;
		if (p) { p->key = v->key; }
		y->right = t;
		z = t;
		if (y == head->right)
			head->right = t;
	}
	z->parent = y;
	z->left = 0;
	z->right = 0;
	G242_Rebal_0040D5E0(z, &head->parent);
	count++;
	*out = z;
	return out;
}
#pragma code_seg()
