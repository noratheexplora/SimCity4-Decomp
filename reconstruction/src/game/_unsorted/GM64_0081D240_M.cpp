struct G64_V_0081D240 { unsigned char d[0x28]; void Init_006005D0(const G64_V_0081D240 *v); };
struct G64_N_0081D240 { int color; G64_N_0081D240 *parent; G64_N_0081D240 *left; G64_N_0081D240 *right; G64_V_0081D240 val; };
struct G64_C_0081D240 { bool Less_004B5E10(const G64_V_0081D240 *a, const G64_V_0081D240 *b); };
void *__cdecl G64_Alloc_0090CF54(unsigned n);
void __cdecl G64_Rebal_0040D5E0(G64_N_0081D240 *z, G64_N_0081D240 **root);
struct G64_0081D240 {
	G64_N_0081D240 *head; int count; G64_C_0081D240 cmp;
	void Ins(G64_N_0081D240 **out, G64_N_0081D240 *x, G64_N_0081D240 *y, const G64_V_0081D240 *v, int w);
};
#pragma code_seg(".text$0081D240")
void G64_0081D240::Ins(G64_N_0081D240 **out, G64_N_0081D240 *x, G64_N_0081D240 *y, const G64_V_0081D240 *v, int w)
{
	G64_N_0081D240 *z;
	if (y == head || (w == 0 && (x != 0 || cmp.Less_004B5E10(v, &y->val)))) {
		z = (G64_N_0081D240 *)G64_Alloc_0090CF54(0x38);
		G64_V_0081D240 *p = &z->val;
		if (p) p->Init_006005D0(v);
		y->left = z;
		if (y == head) {
			head->parent = z;
			head->right = z;
		} else if (y == head->left)
			head->left = z;
	} else {
		z = (G64_N_0081D240 *)G64_Alloc_0090CF54(0x38);
		G64_V_0081D240 *p = &z->val;
		if (p) p->Init_006005D0(v);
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
