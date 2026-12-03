struct G60_V_00703B90 { unsigned key; int a, b, c, d, e, f, g, h; void Init_00703790(const G60_V_00703B90 *v); };
struct G60_N_00703B90 { int color; G60_N_00703B90 *parent; G60_N_00703B90 *left; G60_N_00703B90 *right; G60_V_00703B90 val; };
void *__cdecl G60_Alloc_0090CF54(unsigned n);
void __cdecl G60_Rebal_0040D5E0(G60_N_00703B90 *z, G60_N_00703B90 **root);
struct G60_00703B90 {
	G60_N_00703B90 *head; int count;
	void Ins(G60_N_00703B90 **out, G60_N_00703B90 *x, G60_N_00703B90 *y, const G60_V_00703B90 *v, int w);
};
#pragma code_seg(".text$00703B90")
void G60_00703B90::Ins(G60_N_00703B90 **out, G60_N_00703B90 *x, G60_N_00703B90 *y, const G60_V_00703B90 *v, int w)
{
	G60_N_00703B90 *z;
	if (y == head || (w == 0 && (x != 0 || v->key < y->val.key))) {
		z = (G60_N_00703B90 *)G60_Alloc_0090CF54(0x30);
		G60_V_00703B90 *p = &z->val;
		if (p) p->Init_00703790(v);
		y->left = z;
		if (y == head) {
			head->parent = z;
			head->right = z;
		} else if (y == head->left)
			head->left = z;
	} else {
		z = (G60_N_00703B90 *)G60_Alloc_0090CF54(0x30);
		G60_V_00703B90 *p = &z->val;
		if (p) p->Init_00703790(v);
		y->right = z;
		if (y == head->right)
			head->right = z;
	}
	z->parent = y;
	z->left = 0;
	z->right = 0;
	G60_Rebal_0040D5E0(z, &head->parent);
	count++;
	*out = z;
}
#pragma code_seg()
