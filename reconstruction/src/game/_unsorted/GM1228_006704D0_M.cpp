//@@block 006704D0
struct G99t_V { unsigned char key; };
struct G99t_N { int color; G99t_N *parent; G99t_N *left; G99t_N *right; G99t_V val; };
void __cdecl G99t_Rebal_0040D5E0(G99t_N *z, G99t_N **root);
struct G99t_006704D0 {
	G99t_N *head; int count;
	G99t_N *Create_00670470(const G99t_V *v);
	G99t_N **Ins(G99t_N **out, G99t_N *x, G99t_N *y, const G99t_V *v, int w);
};
#pragma code_seg(".text$006704D0")
G99t_N **G99t_006704D0::Ins(G99t_N **out, G99t_N *x, G99t_N *y, const G99t_V *v, int w)
{
	G99t_N *z;
	if (y == head || (w == 0 && (x != 0 || v->key < y->val.key))) {
		z = Create_00670470(v);
		y->left = z;
		if (y == head) {
			head->parent = z;
			head->right = z;
		} else if (y == head->left)
			head->left = z;
	} else {
		z = Create_00670470(v);
		y->right = z;
		if (y == head->right)
			head->right = z;
	}
	z->parent = y;
	z->left = 0;
	z->right = 0;
	G99t_Rebal_0040D5E0(z, &head->parent);
	count++;
	*out = z;
	return out;
}
#pragma code_seg()




