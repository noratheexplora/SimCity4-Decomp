struct G76N_00624D20 { G76N_00624D20 *next; unsigned char key; };
struct G76H_00624D20;
struct G76I_00624D20 { G76N_00624D20 *n; G76H_00624D20 *h; };
struct G76V_00624D20 {
	G76N_00624D20 **b, **e;
	unsigned size() const { return e - b; }
	G76N_00624D20 *&at(unsigned i) { return b[i]; }
};
struct G76H_00624D20 {
	int pad;
	G76V_00624D20 v;
	unsigned bn(unsigned char c) const { return c % v.size(); }
	G76I_00624D20 find(const unsigned char &k);
};
#pragma code_seg(".text$00624D20")
G76I_00624D20 G76H_00624D20::find(const unsigned char &k)
{
	G76N_00624D20 *n = v.at(bn(k));
	while (n && n->key != k) n = n->next;
	G76I_00624D20 r;
	r.n = n;
	r.h = this;
	return r;
}
#pragma code_seg()
