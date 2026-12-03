struct G138O_00524A00 { virtual void v0(); virtual void AddRef(); virtual void Release(); };
struct G138R_00524A00 {
	G138O_00524A00 *p;
	G138R_00524A00() : p(0) {}
	void Set(G138O_00524A00 *n) {
		G138O_00524A00 *old = p;
		if (n != old) {
			if (n) n->AddRef();
			p = n;
			if (old) old->Release();
		}
	}
	void Reset() { if (p) { G138O_00524A00 *t = p; p = 0; t->Release(); } }
};
struct G138_00524A00 {
	G138R_00524A00 a; G138R_00524A00 b; int c;
	G138_00524A00(G138O_00524A00 *p);
};
#pragma code_seg(".text$00524A00")
G138_00524A00::G138_00524A00(G138O_00524A00 *p)
{
	a.Set(p);
	b.Reset();
	c = 0;
}
#pragma code_seg()
