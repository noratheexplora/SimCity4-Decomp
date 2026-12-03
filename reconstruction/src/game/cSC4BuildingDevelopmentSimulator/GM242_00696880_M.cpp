struct V00696880_00696880 { unsigned key; int f4; };
struct N00696880_00696880 { int color; N00696880_00696880* parent; N00696880_00696880* left; N00696880_00696880* right; V00696880_00696880 val; };
void* __cdecl G242_Alloc_0090CF54(unsigned n);
void __cdecl G242_Rebal_0040D5E0(N00696880_00696880* z, N00696880_00696880** root);
struct T00696880_00696880 {
	N00696880_00696880* head; int count;
	N00696880_00696880** Ins(N00696880_00696880** out, N00696880_00696880* x, N00696880_00696880* y, const V00696880_00696880* v, int w);
};
#pragma code_seg(".text$00696880")
N00696880_00696880** T00696880_00696880::Ins(N00696880_00696880** out, N00696880_00696880* x, N00696880_00696880* y, const V00696880_00696880* v, int w)
{
	N00696880_00696880* z;
	if (y == head || (w == 0 && (x != 0 || v->key < y->val.key))) {
		N00696880_00696880* t = (N00696880_00696880*)G242_Alloc_0090CF54(0x18);
		V00696880_00696880* p = &t->val;
		if (p) { p->key = v->key; p->f4 = v->f4; }
		y->left = t;
		z = t;
		if (y == head) {
			head->parent = t;
			head->right = t;
		} else if (y == head->left)
			head->left = t;
	} else {
		N00696880_00696880* t = (N00696880_00696880*)G242_Alloc_0090CF54(0x18);
		V00696880_00696880* p = &t->val;
		if (p) { p->key = v->key; p->f4 = v->f4; }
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
