struct G175_I_006721C0 {
	char d[0x70];
	G175_I_006721C0();
	G175_I_006721C0(const G175_I_006721C0 &o);
	~G175_I_006721C0();
};
struct G175_P_006721C0 { unsigned key; G175_I_006721C0 second; G175_P_006721C0(const unsigned &k, const G175_I_006721C0 &i) : key(k), second(i) {} };
struct G175_N_006721C0 { int color_pad; G175_N_006721C0 *parent, *left, *right; unsigned key; G175_I_006721C0 val; };
struct G175_It_006721C0 {
	G175_N_006721C0 *n;
	G175_It_006721C0() {}
	G175_It_006721C0(const G175_It_006721C0 &o) { n = o.n; }
};
struct G175_M_006721C0 {
	G175_N_006721C0 *head;
	void Ins(G175_It_006721C0 *out, G175_It_006721C0 hint, const G175_P_006721C0 &v);
	G175_I_006721C0 &Idx(const unsigned &k);
};
#pragma code_seg(".text$006721C0")
G175_I_006721C0 &G175_M_006721C0::Idx(const unsigned &k)
{
	G175_N_006721C0 *h = head;
	G175_N_006721C0 *x = h->parent;
	G175_N_006721C0 *y = h;
	while (x) {
		if (!(x->key < k)) { y = x; x = x->left; }
		else x = x->right;
	}
	G175_It_006721C0 it;
	it.n = y;
	if (y == head || k < y->key) {
		G175_I_006721C0 info;
		G175_P_006721C0 p(k, info);
		G175_It_006721C0 r;
		Ins(&r, it, p);
		y = r.n;
	}
	return y->val;
}
#pragma code_seg()
