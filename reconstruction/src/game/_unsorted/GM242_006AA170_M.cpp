struct V006AA170_006AA170 { unsigned key; char pad8[4]; int f8; int f12; };
struct N006AA170_006AA170 { int color; N006AA170_006AA170* parent; N006AA170_006AA170* left; N006AA170_006AA170* right; V006AA170_006AA170 val; };
void* __cdecl G242_Alloc_0090CF54(unsigned n);
void __cdecl G242_Rebal_0040D5E0(N006AA170_006AA170* z, N006AA170_006AA170** root);
struct T006AA170_006AA170 {
	N006AA170_006AA170* head; int count;
	N006AA170_006AA170** Ins(N006AA170_006AA170** out, N006AA170_006AA170* x, N006AA170_006AA170* y, const V006AA170_006AA170* v, int w);
};
#pragma code_seg(".text$006AA170")
N006AA170_006AA170** T006AA170_006AA170::Ins(N006AA170_006AA170** out, N006AA170_006AA170* x, N006AA170_006AA170* y, const V006AA170_006AA170* v, int w)
{
	N006AA170_006AA170* z;
	if (y == head || (w == 0 && (x != 0 || v->key < y->val.key))) {
		N006AA170_006AA170* t = (N006AA170_006AA170*)G242_Alloc_0090CF54(0x20);
		V006AA170_006AA170* p = &t->val;
		if (p) { p->key = v->key; p->f8 = v->f8; p->f12 = v->f12; }
		y->left = t;
		z = t;
		if (y == head) {
			head->parent = t;
			head->right = t;
		} else if (y == head->left)
			head->left = t;
	} else {
		N006AA170_006AA170* t = (N006AA170_006AA170*)G242_Alloc_0090CF54(0x20);
		V006AA170_006AA170* p = &t->val;
		if (p) { p->key = v->key; p->f8 = v->f8; p->f12 = v->f12; }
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
