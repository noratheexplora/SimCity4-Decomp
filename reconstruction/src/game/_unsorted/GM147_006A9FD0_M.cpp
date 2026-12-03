struct G147V_006A9FD0 {
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
	virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual long long Get();
};
struct G147N_006A9FD0 {
	int color;
	G147N_006A9FD0 *parent, *left, *right;
	int key;
	G147V_006A9FD0 *val;
};
struct G147I_006A9FD0 {
	G147N_006A9FD0 *n;
	G147I_006A9FD0 &inc() {
		if (n->right) {
			n = n->right;
			while (n->left) n = n->left;
		} else {
			G147N_006A9FD0 *p = n->parent;
			while (n == p->right) { n = p; p = p->parent; }
			if (n->right != p) n = p;
		}
		return *this;
	}
};
struct G147T_006A9FD0 {
	char pad[0x4c];
	G147N_006A9FD0 *hdr;
	long long Total();
};
#pragma code_seg(".text$006A9FD0")
long long G147T_006A9FD0::Total()
{
	long long sum = 0;
	G147N_006A9FD0 *h = hdr;
	G147N_006A9FD0 *n = h->left;
	for (; n != h; ) { sum += n->val->Get(); G147I_006A9FD0 t; t.n = n; n = t.inc().n; }
	return sum;
}
#pragma code_seg()
