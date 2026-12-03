struct Obj005D30B0_005D30B0 { virtual void d0(); virtual void AddRef(); };
struct Sub005D30B0_005D30B0 { int a,b,c; void Init_005D2EB0(const Sub005D30B0_005D30B0* o); };
struct V005D30B0_005D30B0 { unsigned key; int f4, f8; Sub005D30B0_005D30B0 s; };
struct N005D30B0_005D30B0 { int color; N005D30B0_005D30B0* parent; N005D30B0_005D30B0* left; N005D30B0_005D30B0* right; V005D30B0_005D30B0 val; };
void* __cdecl G242_Alloc_0090CF54(unsigned n);
void __cdecl G242_Rebal_0040D5E0(N005D30B0_005D30B0* z, N005D30B0_005D30B0** root);
struct T005D30B0_005D30B0 {
	N005D30B0_005D30B0* head; int count;
	N005D30B0_005D30B0** Ins(N005D30B0_005D30B0** out, N005D30B0_005D30B0* x, N005D30B0_005D30B0* y, const V005D30B0_005D30B0* v, int w);
};
#pragma code_seg(".text$005D30B0")
N005D30B0_005D30B0** T005D30B0_005D30B0::Ins(N005D30B0_005D30B0** out, N005D30B0_005D30B0* x, N005D30B0_005D30B0* y, const V005D30B0_005D30B0* v, int w)
{
	N005D30B0_005D30B0* z;
	if (y == head || (w == 0 && (x != 0 || v->key < y->val.key))) {
		N005D30B0_005D30B0* t = (N005D30B0_005D30B0*)G242_Alloc_0090CF54(0x28);
		V005D30B0_005D30B0* p = &t->val;
		if (p) { p->key = v->key; p->f4 = v->f4; p->f8 = v->f8; p->s.Init_005D2EB0(&v->s); }
		y->left = t;
		z = t;
		if (y == head) {
			head->parent = t;
			head->right = t;
		} else if (y == head->left)
			head->left = t;
	} else {
		N005D30B0_005D30B0* t = (N005D30B0_005D30B0*)G242_Alloc_0090CF54(0x28);
		V005D30B0_005D30B0* p = &t->val;
		if (p) { p->key = v->key; p->f4 = v->f4; p->f8 = v->f8; p->s.Init_005D2EB0(&v->s); }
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
