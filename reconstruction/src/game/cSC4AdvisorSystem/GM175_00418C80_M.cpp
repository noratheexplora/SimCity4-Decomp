struct G175_O_00418C80 {
 virtual void d0();
 virtual void d1();
 virtual void d2();
 virtual void d3();
 virtual void d4();
 virtual void d5();
 virtual void d6();
 virtual void d7();
 virtual void d8();
 virtual void d9();
 virtual void d10();
 virtual void d11();
 virtual void d12();
 virtual void d13();
 virtual void S38(int a);
};
struct G175_N_00418C80 { int pad; G175_N_00418C80 *parent, *left, *right; int key; G175_O_00418C80 *val; };
struct G175_T_00418C80 {
	char pad[0x4c]; G175_N_00418C80 *head;
	void F(int a);
};
#pragma code_seg(".text$00418C80")
void G175_T_00418C80::F(int a)
{
	G175_N_00418C80 *h = head;
	G175_N_00418C80 *n = h->left;
	while (n != h) {
		n->val->S38(a);
		G175_N_00418C80 *x = n;
		if (x->right) {
			x = x->right;
			while (x->left) x = x->left;
		} else {
			G175_N_00418C80 *y = x->parent;
			while (x == y->right) { x = y; y = y->parent; }
			if (x->right != y) x = y;
		}
		n = x;
	}
}
#pragma code_seg()
