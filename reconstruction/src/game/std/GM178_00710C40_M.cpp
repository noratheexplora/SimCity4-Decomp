struct G178_V_00710C40 { unsigned short key; int a; };
struct G178_N_00710C40 { int color; G178_N_00710C40 *parent; G178_N_00710C40 *left; G178_N_00710C40 *right; G178_V_00710C40 val; };
void *__cdecl G178_Alloc_00710C40(unsigned n);
void __cdecl G178_Rebal_00710C40(G178_N_00710C40 *z, G178_N_00710C40 **root);
struct G178_00710C40 {
	G178_N_00710C40 *head; int count;
	void Ins(G178_N_00710C40 **out, G178_N_00710C40 *x, G178_N_00710C40 *y, const G178_V_00710C40 *v, int w);
};
#pragma code_seg(".text$00710C40")
void G178_00710C40::Ins(G178_N_00710C40 **out, G178_N_00710C40 *x, G178_N_00710C40 *y, const G178_V_00710C40 *v, int w)
{
	G178_N_00710C40 *z;
	if (y == head || (w == 0 && (x != 0 || v->key < y->val.key))) {
		G178_N_00710C40 *t = (G178_N_00710C40 *)G178_Alloc_00710C40(0x18);
		G178_V_00710C40 *p = &t->val;
		if (p) { p->key = v->key; p->a = v->a; }
		y->left = t;
		z = t;
		if (y == head) {
			head->parent = t;
			head->right = t;
		} else if (y == head->left)
			head->left = t;
	} else {
		G178_N_00710C40 *t = (G178_N_00710C40 *)G178_Alloc_00710C40(0x18);
		G178_V_00710C40 *p = &t->val;
		if (p) { p->key = v->key; p->a = v->a; }
		y->right = t;
		z = t;
		if (y == head->right)
			head->right = t;
	}
	z->parent = y;
	z->left = 0;
	z->right = 0;
	G178_Rebal_00710C40(z, &head->parent);
	count++;
	*out = z;
}
#pragma code_seg()
