struct G178_V_007478F0 { int key; int a; };
struct G178_N_007478F0 { int color; G178_N_007478F0 *parent; G178_N_007478F0 *left; G178_N_007478F0 *right; G178_V_007478F0 val; };
void *__cdecl G178_Alloc_007478F0(unsigned n);
void __cdecl G178_Rebal_007478F0(G178_N_007478F0 *z, G178_N_007478F0 **root);
struct G178_007478F0 {
	G178_N_007478F0 *head; int count;
	void Ins(G178_N_007478F0 **out, G178_N_007478F0 *x, G178_N_007478F0 *y, const G178_V_007478F0 *v, int w);
};
#pragma code_seg(".text$007478F0")
void G178_007478F0::Ins(G178_N_007478F0 **out, G178_N_007478F0 *x, G178_N_007478F0 *y, const G178_V_007478F0 *v, int w)
{
	G178_N_007478F0 *z;
	if (y == head || (w == 0 && (x != 0 || v->key < y->val.key))) {
		G178_N_007478F0 *t = (G178_N_007478F0 *)G178_Alloc_007478F0(0x18);
		G178_V_007478F0 *p = &t->val;
		if (p) { p->key = v->key; p->a = v->a; }
		y->left = t;
		z = t;
		if (y == head) {
			head->parent = t;
			head->right = t;
		} else if (y == head->left)
			head->left = t;
	} else {
		G178_N_007478F0 *t = (G178_N_007478F0 *)G178_Alloc_007478F0(0x18);
		G178_V_007478F0 *p = &t->val;
		if (p) { p->key = v->key; p->a = v->a; }
		y->right = t;
		z = t;
		if (y == head->right)
			head->right = t;
	}
	z->parent = y;
	z->left = 0;
	z->right = 0;
	G178_Rebal_007478F0(z, &head->parent);
	count++;
	*out = z;
}
#pragma code_seg()
