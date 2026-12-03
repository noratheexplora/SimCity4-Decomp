//@@block 004B6490
struct G1246t_V { int key; };
struct G1246t_N { int color; G1246t_N *parent; G1246t_N *left; G1246t_N *right; G1246t_V val; };
void __cdecl G1246t_Rebal_0040D5E0(G1246t_N *z, G1246t_N **root);
struct G1246t_004B6490 {
	G1246t_N *head; int count;
	G1246t_N *Create_004B63A0(const G1246t_V *v);
	G1246t_N **Ins(G1246t_N **out, G1246t_N *x, G1246t_N *y, const G1246t_V *v, int w);
};
#pragma code_seg(".text$004B6490")
G1246t_N **G1246t_004B6490::Ins(G1246t_N **out, G1246t_N *x, G1246t_N *y, const G1246t_V *v, int w)
{
	G1246t_N *z;
	if (y == head || (w == 0 && (x != 0 || v->key < y->val.key))) {
		z = Create_004B63A0(v);
		y->left = z;
		if (y == head) {
			head->parent = z;
			head->right = z;
		} else if (y == head->left)
			head->left = z;
	} else {
		z = Create_004B63A0(v);
		y->right = z;
		if (y == head->right)
			head->right = z;
	}
	z->parent = y;
	z->left = 0;
	z->right = 0;
	G1246t_Rebal_0040D5E0(z, &head->parent);
	count++;
	*out = z;
	return out;
}
#pragma code_seg()
