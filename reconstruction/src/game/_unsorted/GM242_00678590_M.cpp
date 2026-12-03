struct G242_V_00678590 { unsigned key; int a, b, c, d, e, f, g, h; void Init_00818400(const G242_V_00678590 *v); };
struct G242_N_00678590 { int color; G242_N_00678590 *parent; G242_N_00678590 *left; G242_N_00678590 *right; G242_V_00678590 val; };
bool __cdecl G242_Less_004B5CA0(const G242_V_00678590*, const G242_V_00678590*);
void *__cdecl G242_Alloc_0090CF54(unsigned n);
void __cdecl G242_Rebal_0040D5E0(G242_N_00678590 *z, G242_N_00678590 **root);
struct G242_00678590 {
	G242_N_00678590 *head; int count;
	void Ins(G242_N_00678590 **out, G242_N_00678590 *x, G242_N_00678590 *y, const G242_V_00678590 *v, int w);
};
#pragma code_seg(".text$00678590")
void G242_00678590::Ins(G242_N_00678590 **out, G242_N_00678590 *x, G242_N_00678590 *y, const G242_V_00678590 *v, int w)
{
	G242_N_00678590 *z;
	if (y == head || (w == 0 && (x != 0 || G242_Less_004B5CA0(v, &y->val)))) {
		z = (G242_N_00678590 *)G242_Alloc_0090CF54(0x28);
		G242_V_00678590 *p = &z->val;
		if (p) p->Init_00818400(v);
		y->left = z;
		if (y == head) {
			head->parent = z;
			head->right = z;
		} else if (y == head->left)
			head->left = z;
	} else {
		z = (G242_N_00678590 *)G242_Alloc_0090CF54(0x28);
		G242_V_00678590 *p = &z->val;
		if (p) p->Init_00818400(v);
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
