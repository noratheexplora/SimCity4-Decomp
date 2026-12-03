struct G147V_006A27E0 {
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
	virtual void Do();
};
struct G147N_006A27E0 {
	int color;
	G147N_006A27E0 *parent, *left, *right;
	int key;
	G147V_006A27E0 *val;
};
struct G147I_006A27E0 {
	G147N_006A27E0 *n;
	G147I_006A27E0 &inc() {
		if (n->right) {
			n = n->right;
			while (n->left) n = n->left;
		} else {
			G147N_006A27E0 *p = n->parent;
			while (n == p->right) { n = p; p = p->parent; }
			if (n->right != p) n = p;
		}
		return *this;
	}
};
struct G147T_006A27E0 {
	char pad[0x50];
	G147N_006A27E0 *hdr;
	void Begin();
};
#pragma code_seg(".text$006A27E0")
void G147T_006A27E0::Begin()
{
	G147N_006A27E0 *n = hdr->left;
	for (; n != hdr; ) { n->val->Do(); G147I_006A27E0 t; t.n = n; n = t.inc().n; }
}
#pragma code_seg()
