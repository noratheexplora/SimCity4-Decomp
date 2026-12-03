struct G192_C_006203E0 { int a[26]; };
struct G192_V_006203E0 { unsigned key; G192_C_006203E0 c; };
struct G192_N_006203E0 { int color; G192_N_006203E0 *parent; G192_N_006203E0 *left; G192_N_006203E0 *right; G192_V_006203E0 val; };
void *__cdecl G192_Alloc_006203E0(unsigned n);
void __cdecl G192_Rebal_006203E0(G192_N_006203E0 *z, G192_N_006203E0 **root);
struct G192_006203E0 {
	G192_N_006203E0 *head; int count;
	void Ins(G192_N_006203E0 **out, G192_N_006203E0 *x, G192_N_006203E0 *y, const G192_V_006203E0 *v, int w);
};
#pragma code_seg(".text$006203E0")
void G192_006203E0::Ins(G192_N_006203E0 **out, G192_N_006203E0 *x, G192_N_006203E0 *y, const G192_V_006203E0 *v, int w)
{
	G192_N_006203E0 *z;
	if (y == head || (w == 0 && (x != 0 || v->key < y->val.key))) {
		G192_N_006203E0 *t = (G192_N_006203E0 *)G192_Alloc_006203E0(0x7c);
		G192_V_006203E0 *p = &t->val;
		if (p) { p->key = v->key; p->c = v->c; }
		y->left = t;
		z = t;
		if (y == head) {
			head->parent = t;
			head->right = t;
		} else if (y == head->left)
			head->left = t;
	} else {
		G192_N_006203E0 *t = (G192_N_006203E0 *)G192_Alloc_006203E0(0x7c);
		G192_V_006203E0 *p = &t->val;
		if (p) { p->key = v->key; p->c = v->c; }
		y->right = t;
		z = t;
		if (y == head->right)
			head->right = t;
	}
	z->parent = y;
	z->left = 0;
	z->right = 0;
	G192_Rebal_006203E0(z, &head->parent);
	count++;
	*out = z;
}
#pragma code_seg()
