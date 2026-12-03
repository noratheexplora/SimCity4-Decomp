struct G178_V_0066B4A0 { short key; int a; };
struct G178_N_0066B4A0 { int color; G178_N_0066B4A0 *parent; G178_N_0066B4A0 *left; G178_N_0066B4A0 *right; G178_V_0066B4A0 val; };
void *__cdecl G178_Alloc_0066B4A0(unsigned n);
void __cdecl G178_Rebal_0066B4A0(G178_N_0066B4A0 *z, G178_N_0066B4A0 **root);
struct G178_0066B4A0 {
	G178_N_0066B4A0 *head; int count;
	void Ins(G178_N_0066B4A0 **out, G178_N_0066B4A0 *x, G178_N_0066B4A0 *y, const G178_V_0066B4A0 *v, int w);
};
#pragma code_seg(".text$0066B4A0")
void G178_0066B4A0::Ins(G178_N_0066B4A0 **out, G178_N_0066B4A0 *x, G178_N_0066B4A0 *y, const G178_V_0066B4A0 *v, int w)
{
	G178_N_0066B4A0 *z;
	if (y == head || (w == 0 && (x != 0 || v->key < y->val.key))) {
		G178_N_0066B4A0 *t = (G178_N_0066B4A0 *)G178_Alloc_0066B4A0(0x18);
		G178_V_0066B4A0 *p = &t->val;
		if (p) { p->key = v->key; p->a = v->a; }
		y->left = t;
		z = t;
		if (y == head) {
			head->parent = t;
			head->right = t;
		} else if (y == head->left)
			head->left = t;
	} else {
		G178_N_0066B4A0 *t = (G178_N_0066B4A0 *)G178_Alloc_0066B4A0(0x18);
		G178_V_0066B4A0 *p = &t->val;
		if (p) { p->key = v->key; p->a = v->a; }
		y->right = t;
		z = t;
		if (y == head->right)
			head->right = t;
	}
	z->parent = y;
	z->left = 0;
	z->right = 0;
	G178_Rebal_0066B4A0(z, &head->parent);
	count++;
	*out = z;
}
#pragma code_seg()
