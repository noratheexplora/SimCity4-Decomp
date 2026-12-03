struct G65V_0081DE20 { char d[0x20]; void Init_0081DC10(const G65V_0081DE20 *v); };
struct G65N_0081DE20 { int color; G65N_0081DE20 *parent; G65N_0081DE20 *left; G65N_0081DE20 *right; G65V_0081DE20 val; };
struct G65K_0081DE20 { bool Less_004B5E10(const G65V_0081DE20 *a, const G65V_0081DE20 *b); };
void *__cdecl G65_Alloc_0090CF54(unsigned n);
void __cdecl G65_Rebal_0040D5E0(G65N_0081DE20 *z, G65N_0081DE20 **root);
struct G65_0081DE20 {
	G65N_0081DE20 *head; int count; G65K_0081DE20 cmp;
	void Ins(G65N_0081DE20 **out, G65N_0081DE20 *x, G65N_0081DE20 *y, const G65V_0081DE20 *v, int w);
};
#pragma code_seg(".text$0081DE20")
void G65_0081DE20::Ins(G65N_0081DE20 **out, G65N_0081DE20 *x, G65N_0081DE20 *y, const G65V_0081DE20 *v, int w)
{
	G65N_0081DE20 *z;
	if (y == head || (w == 0 && (x != 0 || cmp.Less_004B5E10(v, &y->val)))) {
		z = (G65N_0081DE20 *)G65_Alloc_0090CF54(0x30);
		G65V_0081DE20 *p = &z->val;
		if (p) p->Init_0081DC10(v);
		y->left = z;
		if (y == head) {
			head->parent = z;
			head->right = z;
		} else if (y == head->left)
			head->left = z;
	} else {
		z = (G65N_0081DE20 *)G65_Alloc_0090CF54(0x30);
		G65V_0081DE20 *p = &z->val;
		if (p) p->Init_0081DC10(v);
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
