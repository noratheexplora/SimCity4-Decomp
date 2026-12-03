inline void *operator new(unsigned, void *p) { return p; }
struct G138O_0077E5A0 { virtual void v0(); virtual void AddRef(); };
struct G138T_0077E5A0 { int a; int pad; int b; int c; G138O_0077E5A0 *p; int pad2;
	G138T_0077E5A0(const G138T_0077E5A0 &o) { a = o.a; b = o.b; c = o.c; p = o.p; if (p) p->AddRef(); } };
struct G138_0077E5A0 {
	int pad; G138T_0077E5A0 *fin; G138T_0077E5A0 *eos;
	void Ins_0077d9b0(G138T_0077E5A0 *pos, const G138T_0077E5A0 *x, const G138T_0077E5A0 **t, unsigned n, bool atEnd);
	void push_back(const G138T_0077E5A0 *x);
};
#pragma code_seg(".text$0077E5A0")
void G138_0077E5A0::push_back(const G138T_0077E5A0 *x)
{
	if (fin != eos) {
		new (fin) G138T_0077E5A0(*x);
		++fin;
	} else
		Ins_0077d9b0(fin, x, &x, 1, true);
}
#pragma code_seg()
