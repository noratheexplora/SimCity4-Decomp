struct G85V_0040F080 { int key; int val; };
struct G85N_0040F080 { int color; G85N_0040F080 *parent; G85N_0040F080 *left; G85N_0040F080 *right; G85V_0040F080 v; };
struct G85_0040F080 {
	G85N_0040F080 *head; int count;
	void Ins_007478F0(G85N_0040F080 **out, G85N_0040F080 *x, G85N_0040F080 *y, const G85V_0040F080 *v, int w);
	G85N_0040F080 **M(G85N_0040F080 **out, const G85V_0040F080 *v);
};
#pragma code_seg(".text$0040F080")
G85N_0040F080 **G85_0040F080::M(G85N_0040F080 **out, const G85V_0040F080 *v)
{
	G85N_0040F080 *y = head;
	G85N_0040F080 *x = y->parent;
	while (x != 0) {
		y = x;
		x = (v->key < x->v.key) ? x->left : x->right;
	}
	Ins_007478F0(out, x, y, v, 0);
	return out;
}
#pragma code_seg()
