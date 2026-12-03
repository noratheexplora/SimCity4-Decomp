struct V00667C50_00667C50 { unsigned f0; unsigned f4; unsigned f8;
	bool Less(const V00667C50_00667C50* o) const { if (f0 != o->f0) return f0 < o->f0; if (f4 != o->f4) return f4 < o->f4; return f8 < o->f8; }
};
struct N00667C50_00667C50 { int color; N00667C50_00667C50* parent; N00667C50_00667C50* left; N00667C50_00667C50* right; V00667C50_00667C50 val; };
void* __cdecl G242_Alloc_0090CF54(unsigned n);
void __cdecl G242_Rebal_0040D5E0(N00667C50_00667C50* z, N00667C50_00667C50** root);
struct T00667C50_00667C50 {
	N00667C50_00667C50* head; int count;
	N00667C50_00667C50** Ins(N00667C50_00667C50** out, N00667C50_00667C50* x, N00667C50_00667C50* y, const V00667C50_00667C50* v, int w);
};
#pragma code_seg(".text$00667C50")
N00667C50_00667C50** T00667C50_00667C50::Ins(N00667C50_00667C50** out, N00667C50_00667C50* x, N00667C50_00667C50* y, const V00667C50_00667C50* v, int w)
{
	N00667C50_00667C50* z;
	if (y == head || (w == 0 && (x != 0 || v->Less(&y->val)))) {
		N00667C50_00667C50* t = (N00667C50_00667C50*)G242_Alloc_0090CF54(0x1c);
		V00667C50_00667C50* p = &t->val;
		if (p) { p->f0 = v->f0; p->f4 = v->f4; p->f8 = v->f8; }
		y->left = t;
		z = t;
		if (y == head) {
			head->parent = t;
			head->right = t;
		} else if (y == head->left)
			head->left = t;
	} else {
		N00667C50_00667C50* t = (N00667C50_00667C50*)G242_Alloc_0090CF54(0x1c);
		V00667C50_00667C50* p = &t->val;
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
