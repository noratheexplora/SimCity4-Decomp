struct G166X_V_00710EC0 { unsigned key; unsigned char a, b; void Init_00703790(const G166X_V_00710EC0 *v) { key = v->key; a = v->a; b = v->b; } };
struct G166X_N_00710EC0 { int color; G166X_N_00710EC0 *parent; G166X_N_00710EC0 *left; G166X_N_00710EC0 *right; G166X_V_00710EC0 val; };
void *__cdecl G166X_Alloc_0090CF54(unsigned n);
void __cdecl G166X_Rebal_0040D5E0(G166X_N_00710EC0 *z, G166X_N_00710EC0 **root);
struct G166X_00710EC0 {
	G166X_N_00710EC0 *head; int count;
	void Ins(G166X_N_00710EC0 **out, G166X_N_00710EC0 *x, G166X_N_00710EC0 *y, const G166X_V_00710EC0 *v, int w);
};
#pragma code_seg(".text$00710EC0")
void G166X_00710EC0::Ins(G166X_N_00710EC0 **out, G166X_N_00710EC0 *x, G166X_N_00710EC0 *y, const G166X_V_00710EC0 *v, int w)
{
	G166X_N_00710EC0 *z;
	if (y == head || (w == 0 && (x != 0 || v->key < y->val.key))) {
		char *raw = (char *)G166X_Alloc_0090CF54(0x18);
		G166X_V_00710EC0 *p = (G166X_V_00710EC0 *)(raw + 0x10);
		if (p) p->Init_00703790(v);
		z = (G166X_N_00710EC0 *)raw;
		y->left = z;
		if (y == head) {
			head->parent = z;
			head->right = z;
		} else if (y == head->left)
			head->left = z;
	} else {
		char *raw = (char *)G166X_Alloc_0090CF54(0x18);
		G166X_V_00710EC0 *p = (G166X_V_00710EC0 *)(raw + 0x10);
		if (p) p->Init_00703790(v);
		z = (G166X_N_00710EC0 *)raw;
		y->right = z;
		if (y == head->right)
			head->right = z;
	}
	z->parent = y;
	z->left = 0;
	z->right = 0;
	G166X_Rebal_0040D5E0(z, &head->parent);
	count++;
	*out = z;
}
#pragma code_seg()
