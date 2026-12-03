struct G257_C_004A83A0 { double a[5]; };
struct G257_V_004A83A0 { int key; G257_C_004A83A0 c; };
struct G257_N_004A83A0 { int color; G257_N_004A83A0 *parent; G257_N_004A83A0 *left; G257_N_004A83A0 *right; G257_V_004A83A0 val; };
void *__cdecl G257_Alloc_004A83A0(unsigned n);
void __cdecl G257_Rebal_004A83A0(G257_N_004A83A0 *z, G257_N_004A83A0 **root);
struct G257_004A83A0 {
	G257_N_004A83A0 *head; int count;
	void Ins(G257_N_004A83A0 **out, G257_N_004A83A0 *x, G257_N_004A83A0 *y, const G257_V_004A83A0 *v, int w);
};
#pragma code_seg(".text$004A83A0")
void G257_004A83A0::Ins(G257_N_004A83A0 **out, G257_N_004A83A0 *x, G257_N_004A83A0 *y, const G257_V_004A83A0 *v, int w)
{
	G257_N_004A83A0 *z;
	if (y == head || (w == 0 && (x != 0 || v->key < y->val.key))) {
		G257_N_004A83A0 *t = (G257_N_004A83A0 *)G257_Alloc_004A83A0(0x40);
		G257_V_004A83A0 *p = &t->val;
		if (p) { p->key = v->key; p->c = v->c; }
		y->left = t;
		z = t;
		if (y == head) {
			head->parent = t;
			head->right = t;
		} else if (y == head->left)
			head->left = t;
	} else {
		G257_N_004A83A0 *t = (G257_N_004A83A0 *)G257_Alloc_004A83A0(0x40);
		G257_V_004A83A0 *p = &t->val;
		if (p) { p->key = v->key; p->c = v->c; }
		y->right = t;
		z = t;
		if (y == head->right)
			head->right = t;
	}
	z->parent = y;
	z->left = 0;
	z->right = 0;
	G257_Rebal_004A83A0(z, &head->parent);
	count++;
	*out = z;
}
#pragma code_seg()
