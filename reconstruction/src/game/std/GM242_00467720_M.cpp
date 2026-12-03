struct Obj00467720_00467720 { virtual void d0(); virtual void AddRef(); };
struct V00467720_00467720 { Obj00467720_00467720* p; };
struct N00467720_00467720 { int color; N00467720_00467720* parent; N00467720_00467720* left; N00467720_00467720* right; V00467720_00467720 val; };
void* __cdecl G242_Alloc_0090CF54(unsigned n);
void __cdecl G242_Rebal_0040D5E0(N00467720_00467720* z, N00467720_00467720** root);
struct T00467720_00467720 {
	N00467720_00467720* head; int count;
	N00467720_00467720** Ins(N00467720_00467720** out, N00467720_00467720* x, N00467720_00467720* y, const V00467720_00467720* v, int w);
};
#pragma code_seg(".text$00467720")
N00467720_00467720** T00467720_00467720::Ins(N00467720_00467720** out, N00467720_00467720* x, N00467720_00467720* y, const V00467720_00467720* v, int w)
{
	N00467720_00467720* z;
	if (y == head || (w == 0 && (x != 0 || v->p < y->val.p))) {
		N00467720_00467720* t = (N00467720_00467720*)G242_Alloc_0090CF54(0x14);
		V00467720_00467720* p = &t->val;
		if (p) { Obj00467720_00467720* o = v->p; p->p = o; if (o) o->AddRef(); }
		y->left = t;
		z = t;
		if (y == head) {
			head->parent = t;
			head->right = t;
		} else if (y == head->left)
			head->left = t;
	} else {
		N00467720_00467720* t = (N00467720_00467720*)G242_Alloc_0090CF54(0x14);
		V00467720_00467720* p = &t->val;
		if (p) { Obj00467720_00467720* o = v->p; p->p = o; if (o) o->AddRef(); }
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
