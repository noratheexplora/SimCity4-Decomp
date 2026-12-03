struct G64_V_005D8AF0 { int key; };
struct G64_N_005D8AF0 { int color; G64_N_005D8AF0 *parent; G64_N_005D8AF0 *left; G64_N_005D8AF0 *right; G64_V_005D8AF0 val; };
struct G64_C_005D8AF0 { bool Less_005D7C00(const G64_V_005D8AF0 *a, const G64_V_005D8AF0 *b); };
void __cdecl G64_Rebal_0040D5E0(G64_N_005D8AF0 *z, G64_N_005D8AF0 **root);
struct G64_005D8AF0 {
	G64_N_005D8AF0 *Mk_005D88A0(const G64_V_005D8AF0 *v);
	G64_N_005D8AF0 *head; int count; G64_C_005D8AF0 cmp;
	void Ins(G64_N_005D8AF0 **out, G64_N_005D8AF0 *x, G64_N_005D8AF0 *y, const G64_V_005D8AF0 *v, int w);
};
#pragma code_seg(".text$005D8AF0")
void G64_005D8AF0::Ins(G64_N_005D8AF0 **out, G64_N_005D8AF0 *x, G64_N_005D8AF0 *y, const G64_V_005D8AF0 *v, int w)
{
	G64_N_005D8AF0 *z;
	if (y == head || (w == 0 && (x != 0 || cmp.Less_005D7C00(v, &y->val)))) {
		z = Mk_005D88A0(v);
		y->left = z;
		if (y == head) {
			head->parent = z;
			head->right = z;
		} else if (y == head->left)
			head->left = z;
	} else {
		z = Mk_005D88A0(v);
		y->right = z;
		if (y == head->right)
			head->right = z;
	}
	z->parent = y;
	z->left = 0;
	z->right = 0;
	G64_Rebal_0040D5E0(z, &head->parent);
	count++;
	*out = z;
}
#pragma code_seg()
