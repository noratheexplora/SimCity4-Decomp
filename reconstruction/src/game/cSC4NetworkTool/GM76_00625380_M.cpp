struct G76N_00625380 { G76N_00625380 *next; unsigned key; int val; };
struct G76H_00625380;
struct G76I_00625380 { G76N_00625380 *n; G76H_00625380 *h; };
struct G76V_00625380 {
	G76N_00625380 **b, **e;
	unsigned size() const { return e - b; }
	G76N_00625380 *&at(unsigned i) { return b[i]; }
};
struct G76H_00625380 {
	int pad;
	G76V_00625380 v;
	unsigned bn(unsigned c) const { return c % v.size(); }
	G76I_00625380 find(const unsigned &k)
	{
		G76N_00625380 *n = v.at(bn(k));
		while (n && n->key != k) n = n->next;
		G76I_00625380 r;
		r.n = n;
		r.h = this;
		return r;
	}
};
extern G76H_00625380 DAT_00b452b0;
#pragma code_seg(".text$00625380")
int *__cdecl G76F_00625380(unsigned k)
{
	G76I_00625380 it = DAT_00b452b0.find(k);
	G76I_00625380 en;
	en.n = 0;
	en.h = &DAT_00b452b0;
	if (it.n == en.n) return 0;
	return &it.n->val;
}
#pragma code_seg()
