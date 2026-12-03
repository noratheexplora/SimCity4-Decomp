struct G162V_006C03E0 { int key; unsigned char val; };
struct G162N_006C03E0;
struct G162It_006C03E0 { G162N_006C03E0 *p; };
struct G162N_006C03E0 { int color; G162N_006C03E0 *parent; G162N_006C03E0 *left; G162N_006C03E0 *right; G162V_006C03E0 val; };
void *__cdecl G162_Alloc_0090CF54(unsigned n);
void __cdecl G162_Rebal_0040D5E0(G162N_006C03E0 *z, G162N_006C03E0 **root);
struct G162_006C03E0 {
	G162N_006C03E0 *head; int count;
	G162It_006C03E0 Ins(G162N_006C03E0 *x, G162N_006C03E0 *y, const G162V_006C03E0 *v, int w);
};
#pragma code_seg(".text$006C03E0")
G162It_006C03E0 G162_006C03E0::Ins(G162N_006C03E0 *x, G162N_006C03E0 *y, const G162V_006C03E0 *v, int w)
{
	G162N_006C03E0 *z;
	if (y == head || (w == 0 && (x != 0 || v->key < y->val.key))) {
		G162N_006C03E0 *m = (G162N_006C03E0 *)G162_Alloc_0090CF54(0x18);
		G162V_006C03E0 *p = &m->val;
		if (p) { p->key = v->key; p->val = v->val; }
		z = m;
		y->left = z;
		if (y == head) {
			head->parent = z;
			head->right = z;
		} else if (y == head->left)
			head->left = z;
	} else {
		G162N_006C03E0 *m = (G162N_006C03E0 *)G162_Alloc_0090CF54(0x18);
		G162V_006C03E0 *p = &m->val;
		if (p) { p->key = v->key; p->val = v->val; }
		z = m;
		y->right = z;
		if (y == head->right)
			head->right = z;
	}
	z->parent = y;
	z->left = 0;
	z->right = 0;
	G162_Rebal_0040D5E0(z, &head->parent);
	count++;
	G162It_006C03E0 r; r.p = z;
	return r;
}
#pragma code_seg()
