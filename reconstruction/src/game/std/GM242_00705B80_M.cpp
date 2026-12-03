struct V00705B80_00705B80 { int f0; int f4; int f8; };
struct N00705B80_00705B80 { int color; N00705B80_00705B80* parent; N00705B80_00705B80* left; N00705B80_00705B80* right; V00705B80_00705B80 val; };
void* __cdecl G242_Alloc_0090CF54(unsigned n);
void __cdecl G242_Rebal_0040D5E0(N00705B80_00705B80* z, N00705B80_00705B80** root);
struct T00705B80_00705B80 {
	N00705B80_00705B80* head; int count;
	N00705B80_00705B80** Ins(N00705B80_00705B80** out, N00705B80_00705B80* x, N00705B80_00705B80* y, const V00705B80_00705B80* v, int w);
};
#pragma code_seg(".text$00705B80")
N00705B80_00705B80** T00705B80_00705B80::Ins(N00705B80_00705B80** out, N00705B80_00705B80* x, N00705B80_00705B80* y, const V00705B80_00705B80* v, int w)
{
	N00705B80_00705B80* z;
	if (y == head || (w == 0 && (x != 0 || (v->f0 < y->val.f0 || (!(y->val.f0 < v->f0) && (v->f4 < y->val.f4)))))) {
		N00705B80_00705B80* t = (N00705B80_00705B80*)G242_Alloc_0090CF54(0x1c);
		V00705B80_00705B80* p = &t->val;
		if (p) { p->f0 = v->f0; p->f4 = v->f4; p->f8 = v->f8; }
		y->left = t;
		z = t;
		if (y == head) {
			head->parent = t;
			head->right = t;
		} else if (y == head->left)
			head->left = t;
	} else {
		N00705B80_00705B80* t = (N00705B80_00705B80*)G242_Alloc_0090CF54(0x1c);
		V00705B80_00705B80* p = &t->val;
		if (p) { p->f0 = v->f0; p->f4 = v->f4; p->f8 = v->f8; }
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
