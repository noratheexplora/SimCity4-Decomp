struct G178_V_0040E7D0 { unsigned key; int a, b; };
struct G178_N_0040E7D0 { int color; G178_N_0040E7D0 *parent; G178_N_0040E7D0 *left; G178_N_0040E7D0 *right; G178_V_0040E7D0 val; };
void *__cdecl G178_Alloc_0040E7D0(unsigned n);
void __cdecl G178_Rebal_0040E7D0(G178_N_0040E7D0 *z, G178_N_0040E7D0 **root);
struct G178_0040E7D0 {
	G178_N_0040E7D0 *head; int count;
	void Ins(G178_N_0040E7D0 **out, G178_N_0040E7D0 *x, G178_N_0040E7D0 *y, const G178_V_0040E7D0 *v, int w);
};
#pragma code_seg(".text$0040E7D0")
void G178_0040E7D0::Ins(G178_N_0040E7D0 **out, G178_N_0040E7D0 *x, G178_N_0040E7D0 *y, const G178_V_0040E7D0 *v, int w)
{
	G178_N_0040E7D0 *z;
	if (y == head || (w == 0 && (x != 0 || v->key < y->val.key))) {
		G178_N_0040E7D0 *t = (G178_N_0040E7D0 *)G178_Alloc_0040E7D0(0x1c);
		G178_V_0040E7D0 *p = &t->val;
		if (p) { p->key = v->key; p->a = v->a; p->b = v->b; }
		y->left = t;
		z = t;
		if (y == head) {
			head->parent = t;
			head->right = t;
		} else if (y == head->left)
			head->left = t;
	} else {
		G178_N_0040E7D0 *t = (G178_N_0040E7D0 *)G178_Alloc_0040E7D0(0x1c);
		G178_V_0040E7D0 *p = &t->val;
		if (p) { p->key = v->key; p->a = v->a; p->b = v->b; }
		y->right = t;
		z = t;
		if (y == head->right)
			head->right = t;
	}
	z->parent = y;
	z->left = 0;
	z->right = 0;
	G178_Rebal_0040E7D0(z, &head->parent);
	count++;
	*out = z;
}
#pragma code_seg()
