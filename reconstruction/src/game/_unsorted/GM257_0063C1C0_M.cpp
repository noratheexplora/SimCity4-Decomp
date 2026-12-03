struct G257_C_0063C1C0 { int a[8]; };
struct G257_V_0063C1C0 { unsigned key; G257_C_0063C1C0 c; };
struct G257_N_0063C1C0 { int color; G257_N_0063C1C0 *parent; G257_N_0063C1C0 *left; G257_N_0063C1C0 *right; G257_V_0063C1C0 val; };
void *__cdecl G257_Alloc_0063C1C0(unsigned n);
void __cdecl G257_Rebal_0063C1C0(G257_N_0063C1C0 *z, G257_N_0063C1C0 **root);
struct G257_0063C1C0 {
	G257_N_0063C1C0 *head; int count;
	void Ins(G257_N_0063C1C0 **out, G257_N_0063C1C0 *x, G257_N_0063C1C0 *y, const G257_V_0063C1C0 *v, int w);
};
#pragma code_seg(".text$0063C1C0")
void G257_0063C1C0::Ins(G257_N_0063C1C0 **out, G257_N_0063C1C0 *x, G257_N_0063C1C0 *y, const G257_V_0063C1C0 *v, int w)
{
	G257_N_0063C1C0 *z;
	if (y == head || (w == 0 && (x != 0 || v->key < y->val.key))) {
		G257_N_0063C1C0 *t = (G257_N_0063C1C0 *)G257_Alloc_0063C1C0(0x34);
		G257_V_0063C1C0 *p = &t->val;
		if (p) { p->key = v->key; p->c = v->c; }
		y->left = t;
		z = t;
		if (y == head) {
			head->parent = t;
			head->right = t;
		} else if (y == head->left)
			head->left = t;
	} else {
		G257_N_0063C1C0 *t = (G257_N_0063C1C0 *)G257_Alloc_0063C1C0(0x34);
		G257_V_0063C1C0 *p = &t->val;
		if (p) { p->key = v->key; p->c = v->c; }
		y->right = t;
		z = t;
		if (y == head->right)
			head->right = t;
	}
	z->parent = y;
	z->left = 0;
	z->right = 0;
	G257_Rebal_0063C1C0(z, &head->parent);
	count++;
	*out = z;
}
#pragma code_seg()
