struct V00696630_00696630 { int f0; unsigned char f4; char pad8[3]; int f8; };
struct N00696630_00696630 { int color; N00696630_00696630* parent; N00696630_00696630* left; N00696630_00696630* right; V00696630_00696630 val; };
void* __cdecl G242_Alloc_0090CF54(unsigned n);
void __cdecl G242_Rebal_0040D5E0(N00696630_00696630* z, N00696630_00696630** root);
struct T00696630_00696630 {
	N00696630_00696630* head; int count;
	N00696630_00696630** Ins(N00696630_00696630** out, N00696630_00696630* x, N00696630_00696630* y, const V00696630_00696630* v, int w);
};
#pragma code_seg(".text$00696630")
N00696630_00696630** T00696630_00696630::Ins(N00696630_00696630** out, N00696630_00696630* x, N00696630_00696630* y, const V00696630_00696630* v, int w)
{
	N00696630_00696630* z;
	if (y == head || (w == 0 && (x != 0 || (v->f0 < y->val.f0 || (!(y->val.f0 < v->f0) && (v->f4 < y->val.f4)))))) {
		N00696630_00696630* t = (N00696630_00696630*)G242_Alloc_0090CF54(0x1c);
		V00696630_00696630* p = &t->val;
		if (p) { p->f0 = v->f0; p->f4 = v->f4; p->f8 = v->f8; }
		y->left = t;
		z = t;
		if (y == head) {
			head->parent = t;
			head->right = t;
		} else if (y == head->left)
			head->left = t;
	} else {
		N00696630_00696630* t = (N00696630_00696630*)G242_Alloc_0090CF54(0x1c);
		V00696630_00696630* p = &t->val;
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
