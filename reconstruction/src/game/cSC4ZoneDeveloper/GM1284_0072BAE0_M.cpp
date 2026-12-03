//@@block 0072BAE0
struct V1284_0072BAE0 { unsigned f0; unsigned f4; unsigned f8; unsigned fc; unsigned f10; };
struct N1284_0072BAE0 { int color; N1284_0072BAE0* parent; N1284_0072BAE0* left; N1284_0072BAE0* right; V1284_0072BAE0 val; };
struct C1284_0072BAE0 { bool operator()(const V1284_0072BAE0& a, const V1284_0072BAE0& b) const; };
void* __cdecl G1284_Alloc_0090CF54(unsigned n);
void __cdecl G1284_Rebal_0040D5E0(N1284_0072BAE0* z, N1284_0072BAE0** root);
struct T1284_0072BAE0 {
	N1284_0072BAE0* head; int count; C1284_0072BAE0 cmp;
	N1284_0072BAE0** Ins(N1284_0072BAE0** out, N1284_0072BAE0* x, N1284_0072BAE0* y, const V1284_0072BAE0* v, int w);
};
#pragma code_seg(".text$0072BAE0")
N1284_0072BAE0** T1284_0072BAE0::Ins(N1284_0072BAE0** out, N1284_0072BAE0* x, N1284_0072BAE0* y, const V1284_0072BAE0* v, int w)
{
	N1284_0072BAE0* z;
	if (y == head || (w == 0 && (x != 0 || cmp(*v, y->val)))) {
		N1284_0072BAE0* t = (N1284_0072BAE0*)G1284_Alloc_0090CF54(0x24);
		V1284_0072BAE0* p = &t->val;
		if (p) { p->f0 = v->f0; p->f4 = v->f4; p->f8 = v->f8; p->fc = v->fc; p->f10 = v->f10; }
		y->left = t;
		z = t;
		if (y == head) {
			head->parent = t;
			head->right = t;
		} else if (y == head->left)
			head->left = t;
	} else {
		N1284_0072BAE0* t = (N1284_0072BAE0*)G1284_Alloc_0090CF54(0x24);
		V1284_0072BAE0* p = &t->val;
		if (p) { p->f0 = v->f0; p->f4 = v->f4; p->f8 = v->f8; p->fc = v->fc; p->f10 = v->f10; }
		y->right = t;
		z = t;
		if (y == head->right)
			head->right = t;
	}
	z->parent = y;
	z->left = 0;
	z->right = 0;
	G1284_Rebal_0040D5E0(z, &head->parent);
	count++;
	*out = z;
	return out;
}
#pragma code_seg()




