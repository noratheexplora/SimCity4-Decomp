struct G60_V_00476980 { unsigned key; int a, b; void Init_00476840(const G60_V_00476980 *v); };
struct G60_N_00476980 { int color; G60_N_00476980 *parent; G60_N_00476980 *left; G60_N_00476980 *right; G60_V_00476980 val; };
void *__cdecl G60_Alloc_0090CF54(unsigned n);
void __cdecl G60_Rebal_0040D5E0(G60_N_00476980 *z, G60_N_00476980 **root);
struct G60_00476980 {
	G60_N_00476980 *head; int count;
	void Ins(G60_N_00476980 **out, G60_N_00476980 *x, G60_N_00476980 *y, const G60_V_00476980 *v, int w);
};
#pragma code_seg(".text$00476980")
void G60_00476980::Ins(G60_N_00476980 **out, G60_N_00476980 *x, G60_N_00476980 *y, const G60_V_00476980 *v, int w)
{
	G60_N_00476980 *z;
	if (y == head || (w == 0 && (x != 0 || v->key < y->val.key))) {
		z = (G60_N_00476980 *)G60_Alloc_0090CF54(0x1c);
		G60_V_00476980 *p = &z->val;
		if (p) p->Init_00476840(v);
		y->left = z;
		if (y == head) {
			head->parent = z;
			head->right = z;
		} else if (y == head->left)
			head->left = z;
	} else {
		z = (G60_N_00476980 *)G60_Alloc_0090CF54(0x1c);
		G60_V_00476980 *p = &z->val;
		if (p) p->Init_00476840(v);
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
