struct G178_V_0072BC80 { int key; int a, b; };
struct G178_N_0072BC80 { int color; G178_N_0072BC80 *parent; G178_N_0072BC80 *left; G178_N_0072BC80 *right; G178_V_0072BC80 val; };
void *__cdecl G178_Alloc_0072BC80(unsigned n);
void __cdecl G178_Rebal_0072BC80(G178_N_0072BC80 *z, G178_N_0072BC80 **root);
struct G178_0072BC80 {
	G178_N_0072BC80 *head; int count;
	void Ins(G178_N_0072BC80 **out, G178_N_0072BC80 *x, G178_N_0072BC80 *y, const G178_V_0072BC80 *v, int w);
};
#pragma code_seg(".text$0072BC80")
void G178_0072BC80::Ins(G178_N_0072BC80 **out, G178_N_0072BC80 *x, G178_N_0072BC80 *y, const G178_V_0072BC80 *v, int w)
{
	G178_N_0072BC80 *z;
	if (y == head || (w == 0 && (x != 0 || v->key < y->val.key))) {
		G178_N_0072BC80 *t = (G178_N_0072BC80 *)G178_Alloc_0072BC80(0x1c);
		G178_V_0072BC80 *p = &t->val;
		if (p) { p->key = v->key; p->a = v->a; p->b = v->b; }
		y->left = t;
		z = t;
		if (y == head) {
			head->parent = t;
			head->right = t;
		} else if (y == head->left)
			head->left = t;
	} else {
		G178_N_0072BC80 *t = (G178_N_0072BC80 *)G178_Alloc_0072BC80(0x1c);
		G178_V_0072BC80 *p = &t->val;
		if (p) { p->key = v->key; p->a = v->a; p->b = v->b; }
		y->right = t;
		z = t;
		if (y == head->right)
			head->right = t;
	}
	z->parent = y;
	z->left = 0;
	z->right = 0;
	G178_Rebal_0072BC80(z, &head->parent);
	count++;
	*out = z;
}
#pragma code_seg()
