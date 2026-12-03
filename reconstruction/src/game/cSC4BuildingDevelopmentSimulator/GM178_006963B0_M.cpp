struct G178_V_006963B0 { unsigned key; unsigned short a; };
struct G178_N_006963B0 { int color; G178_N_006963B0 *parent; G178_N_006963B0 *left; G178_N_006963B0 *right; G178_V_006963B0 val; };
void *__cdecl G178_Alloc_006963B0(unsigned n);
void __cdecl G178_Rebal_006963B0(G178_N_006963B0 *z, G178_N_006963B0 **root);
struct G178_006963B0 {
	G178_N_006963B0 *head; int count;
	void Ins(G178_N_006963B0 **out, G178_N_006963B0 *x, G178_N_006963B0 *y, const G178_V_006963B0 *v, int w);
};
#pragma code_seg(".text$006963B0")
void G178_006963B0::Ins(G178_N_006963B0 **out, G178_N_006963B0 *x, G178_N_006963B0 *y, const G178_V_006963B0 *v, int w)
{
	G178_N_006963B0 *z;
	if (y == head || (w == 0 && (x != 0 || v->key < y->val.key))) {
		G178_N_006963B0 *t = (G178_N_006963B0 *)G178_Alloc_006963B0(0x18);
		G178_V_006963B0 *p = &t->val;
		if (p) { p->key = v->key; p->a = v->a; }
		y->left = t;
		z = t;
		if (y == head) {
			head->parent = t;
			head->right = t;
		} else if (y == head->left)
			head->left = t;
	} else {
		G178_N_006963B0 *t = (G178_N_006963B0 *)G178_Alloc_006963B0(0x18);
		G178_V_006963B0 *p = &t->val;
		if (p) { p->key = v->key; p->a = v->a; }
		y->right = t;
		z = t;
		if (y == head->right)
			head->right = t;
	}
	z->parent = y;
	z->left = 0;
	z->right = 0;
	G178_Rebal_006963B0(z, &head->parent);
	count++;
	*out = z;
}
#pragma code_seg()
