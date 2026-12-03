struct G65V_006011A0 { char d[0x1c]; };
struct G65N_006011A0 { int color; G65N_006011A0 *parent; G65N_006011A0 *left; G65N_006011A0 *right; G65V_006011A0 val; };
struct G65K_006011A0 { bool Less_006000F0(const G65V_006011A0 *a, const G65V_006011A0 *b); };
void __cdecl G65_Rebal_0040D5E0(G65N_006011A0 *z, G65N_006011A0 **root);
struct G65_006011A0 {
	G65N_006011A0 *head; int count; G65K_006011A0 cmp;
	G65N_006011A0 *New_005D88A0(const G65V_006011A0 *v);
	void Ins(G65N_006011A0 **out, G65N_006011A0 *x, G65N_006011A0 *y, const G65V_006011A0 *v, int w);
};
#pragma code_seg(".text$006011A0")
void G65_006011A0::Ins(G65N_006011A0 **out, G65N_006011A0 *x, G65N_006011A0 *y, const G65V_006011A0 *v, int w)
{
	G65N_006011A0 *z;
	if (y == head || (w == 0 && (x != 0 || cmp.Less_006000F0(v, &y->val)))) {
		z = New_005D88A0(v);
		y->left = z;
		if (y == head) {
			head->parent = z;
			head->right = z;
		} else if (y == head->left)
			head->left = z;
	} else {
		z = New_005D88A0(v);
		y->right = z;
		if (y == head->right)
			head->right = z;
	}
	z->parent = y;
	z->left = 0;
	z->right = 0;
	G65_Rebal_0040D5E0(z, &head->parent);
	count++;
	*out = z;
}
#pragma code_seg()
