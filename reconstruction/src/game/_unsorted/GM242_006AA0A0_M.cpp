struct V006AA0A0_006AA0A0 { unsigned f0; unsigned f4; };
struct N006AA0A0_006AA0A0 { int color; N006AA0A0_006AA0A0* parent; N006AA0A0_006AA0A0* left; N006AA0A0_006AA0A0* right; V006AA0A0_006AA0A0 val; };
void* __cdecl G242_Alloc_0090CF54(unsigned n);
void __cdecl G242_Rebal_0040D5E0(N006AA0A0_006AA0A0* z, N006AA0A0_006AA0A0** root);
struct T006AA0A0_006AA0A0 {
	N006AA0A0_006AA0A0* head; int count;
	N006AA0A0_006AA0A0** Ins(N006AA0A0_006AA0A0** out, N006AA0A0_006AA0A0* x, N006AA0A0_006AA0A0* y, const V006AA0A0_006AA0A0* v, int w);
};
#pragma code_seg(".text$006AA0A0")
N006AA0A0_006AA0A0** T006AA0A0_006AA0A0::Ins(N006AA0A0_006AA0A0** out, N006AA0A0_006AA0A0* x, N006AA0A0_006AA0A0* y, const V006AA0A0_006AA0A0* v, int w)
{
	N006AA0A0_006AA0A0* z;
	if (y == head || (w == 0 && (x != 0 || (v->f0 < y->val.f0 || (!(y->val.f0 < v->f0) && (v->f4 < y->val.f4)))))) {
		N006AA0A0_006AA0A0* t = (N006AA0A0_006AA0A0*)G242_Alloc_0090CF54(0x18);
		V006AA0A0_006AA0A0* p = &t->val;
		if (p) { p->f0 = v->f0; p->f4 = v->f4; }
		y->left = t;
		z = t;
		if (y == head) {
			head->parent = t;
			head->right = t;
		} else if (y == head->left)
			head->left = t;
	} else {
		N006AA0A0_006AA0A0* t = (N006AA0A0_006AA0A0*)G242_Alloc_0090CF54(0x18);
		V006AA0A0_006AA0A0* p = &t->val;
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
