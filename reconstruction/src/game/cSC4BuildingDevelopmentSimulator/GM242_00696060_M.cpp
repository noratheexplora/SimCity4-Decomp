struct V00696060_00696060 { int f0; int f4; };
struct N00696060_00696060 { int color; N00696060_00696060* parent; N00696060_00696060* left; N00696060_00696060* right; V00696060_00696060 val; };
void* __cdecl G242_Alloc_0090CF54(unsigned n);
void __cdecl G242_Rebal_0040D5E0(N00696060_00696060* z, N00696060_00696060** root);
struct T00696060_00696060 {
	N00696060_00696060* head; int count;
	N00696060_00696060** Ins(N00696060_00696060** out, N00696060_00696060* x, N00696060_00696060* y, const V00696060_00696060* v, int w);
};
#pragma code_seg(".text$00696060")
N00696060_00696060** T00696060_00696060::Ins(N00696060_00696060** out, N00696060_00696060* x, N00696060_00696060* y, const V00696060_00696060* v, int w)
{
	N00696060_00696060* z;
	if (y == head || (w == 0 && (x != 0 || (v->f0 < y->val.f0 || (!(y->val.f0 < v->f0) && (v->f4 < y->val.f4)))))) {
		N00696060_00696060* t = (N00696060_00696060*)G242_Alloc_0090CF54(0x18);
		V00696060_00696060* p = &t->val;
		if (p) { p->f0 = v->f0; p->f4 = v->f4; }
		y->left = t;
		z = t;
		if (y == head) {
			head->parent = t;
			head->right = t;
		} else if (y == head->left)
			head->left = t;
	} else {
		N00696060_00696060* t = (N00696060_00696060*)G242_Alloc_0090CF54(0x18);
		V00696060_00696060* p = &t->val;
		if (p) { p->f0 = v->f0; p->f4 = v->f4; }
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
