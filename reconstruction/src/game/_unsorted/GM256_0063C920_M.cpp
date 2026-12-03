struct V_0063C920 { unsigned key; int val; };
struct N_0063C920 { int color; N_0063C920 *parent; N_0063C920 *left; N_0063C920 *right; V_0063C920 v; };
struct G_0063C920 {
	N_0063C920 *head; int count;
	void Ins(N_0063C920 **out, N_0063C920 *x, N_0063C920 *y, const V_0063C920 *v, int w);
	N_0063C920 **M(N_0063C920 **out, const V_0063C920 *v);
};
#pragma code_seg(".text$0063C920")
N_0063C920 **G_0063C920::M(N_0063C920 **out, const V_0063C920 *v)
{
	N_0063C920 *y = head;
	N_0063C920 *x = y->parent;
	while (x != 0) {
		y = x;
		x = (v->key < x->v.key) ? x->left : x->right;
	}
	Ins(out, x, y, v, 0);
	return out;
}
#pragma code_seg()
