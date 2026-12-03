struct G242_V_0079FBD0 { int key; int a, b, c, d, e, f, g, h; void Init_0079F480(const G242_V_0079FBD0 *v); };
struct G242_N_0079FBD0 { int color; G242_N_0079FBD0 *parent; G242_N_0079FBD0 *left; G242_N_0079FBD0 *right; G242_V_0079FBD0 val; };
void *__cdecl G242_Alloc_0090CF54(unsigned n);
void __cdecl G242_Rebal_0040D5E0(G242_N_0079FBD0 *z, G242_N_0079FBD0 **root);
struct G242_0079FBD0 {
	G242_N_0079FBD0 *head; int count;
	void Ins(G242_N_0079FBD0 **out, G242_N_0079FBD0 *x, G242_N_0079FBD0 *y, const G242_V_0079FBD0 *v, int w);
};
#pragma code_seg(".text$0079FBD0")
void G242_0079FBD0::Ins(G242_N_0079FBD0 **out, G242_N_0079FBD0 *x, G242_N_0079FBD0 *y, const G242_V_0079FBD0 *v, int w)
{
	G242_N_0079FBD0 *z;
	if (y == head || (w == 0 && (x != 0 || v->key < y->val.key))) {
		z = (G242_N_0079FBD0 *)G242_Alloc_0090CF54(0x28);
		G242_V_0079FBD0 *p = &z->val;
		if (p) p->Init_0079F480(v);
		y->left = z;
		if (y == head) {
			head->parent = z;
			head->right = z;
		} else if (y == head->left)
			head->left = z;
	} else {
		z = (G242_N_0079FBD0 *)G242_Alloc_0090CF54(0x28);
		G242_V_0079FBD0 *p = &z->val;
		if (p) p->Init_0079F480(v);
		y->right = z;
		if (y == head->right)
			head->right = z;
	}
	z->parent = y;
	z->left = 0;
	z->right = 0;
	G242_Rebal_0040D5E0(z, &head->parent);
	count++;
	*out = z;
}
#pragma code_seg()
