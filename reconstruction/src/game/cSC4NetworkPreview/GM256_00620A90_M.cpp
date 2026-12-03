struct V_00620A90 { unsigned key; int val; };
struct N_00620A90 { int color; N_00620A90 *parent; N_00620A90 *left; N_00620A90 *right; V_00620A90 v; };
struct G_00620A90 {
	N_00620A90 *head; int count;
	void Ins(N_00620A90 **out, N_00620A90 *x, N_00620A90 *y, const V_00620A90 *v, int w);
	N_00620A90 **M(N_00620A90 **out, const V_00620A90 *v);
};
#pragma code_seg(".text$00620A90")
N_00620A90 **G_00620A90::M(N_00620A90 **out, const V_00620A90 *v)
{
	N_00620A90 *y = head;
	N_00620A90 *x = y->parent;
	while (x != 0) {
		y = x;
		x = (v->key < x->v.key) ? x->left : x->right;
	}
	Ins(out, x, y, v, 0);
	return out;
}
#pragma code_seg()
