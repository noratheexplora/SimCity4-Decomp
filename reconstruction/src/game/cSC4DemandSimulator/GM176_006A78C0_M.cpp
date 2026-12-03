struct G176_V_006A78C0 { unsigned key; int a; void Init_006A2FD0(const G176_V_006A78C0 *v); };
struct G176_N_006A78C0 { int color; G176_N_006A78C0 *parent; G176_N_006A78C0 *left; G176_N_006A78C0 *right; G176_V_006A78C0 val; };
void *__cdecl G176_Alloc_0090CF54(unsigned n);
void __cdecl G176_Rebal_0040D5E0(G176_N_006A78C0 *z, G176_N_006A78C0 **root);
struct G176_006A78C0 {
	G176_N_006A78C0 *head; int count;
	void Ins(G176_N_006A78C0 **out, G176_N_006A78C0 *x, G176_N_006A78C0 *y, const G176_V_006A78C0 *v, int w);
};
#pragma code_seg(".text$006A78C0")
void G176_006A78C0::Ins(G176_N_006A78C0 **out, G176_N_006A78C0 *x, G176_N_006A78C0 *y, const G176_V_006A78C0 *v, int w)
{
	G176_N_006A78C0 *z;
	if (y == head || (w == 0 && (x != 0 || v->key < y->val.key))) {
		char *raw = (char *)G176_Alloc_0090CF54(0x18);
		G176_V_006A78C0 *p = (G176_V_006A78C0 *)(raw + 0x10);
		if (p) p->Init_006A2FD0(v);
		z = (G176_N_006A78C0 *)raw;
		y->left = z;
		if (y == head) {
			head->parent = z;
			head->right = z;
		} else if (y == head->left)
			head->left = z;
	} else {
		char *raw = (char *)G176_Alloc_0090CF54(0x18);
		G176_V_006A78C0 *p = (G176_V_006A78C0 *)(raw + 0x10);
		if (p) p->Init_006A2FD0(v);
		z = (G176_N_006A78C0 *)raw;
		y->right = z;
		if (y == head->right)
			head->right = z;
	}
	z->parent = y;
	z->left = 0;
	z->right = 0;
	G176_Rebal_0040D5E0(z, &head->parent);
	count++;
	*out = z;
}
#pragma code_seg()
