struct G213X_005803D0 { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual void a6(); virtual void a7(); virtual void V20(); };
struct G213B_005803D0 { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual void a6(); virtual void a7(); virtual void V20(void *); };
struct G213R_005803D0 { virtual void a0(); virtual void a1(); virtual void Rel(); virtual G213X_005803D0 *V3(G213B_005803D0 *, void *, int); };
struct G213Q_005803D0 { virtual bool QI(unsigned id, G213R_005803D0 **out); };
struct G213H_005803D0 { G213X_005803D0 *p; void Set(G213X_005803D0 *x); };
struct G213_005803D0 {
	char pad0[0x2c];
	char f2c[12];
	char f38[0x94 - 0x38];
	G213B_005803D0 *m94;
	char pad2[0xa4 - 0x98];
	char b;
	char pad3[0xa8 - 0xa5];
	int ma8;
	G213Q_005803D0 *mac;
	G213H_005803D0 h;
	void F(bool on);
};
#pragma code_seg(".text$005803D0")
void G213_005803D0::F(bool on)
{
	if (on) {
		m94->V20(f38);
		if (!b) {
			G213R_005803D0 *r = 0;
			if (mac->QI(0xca7b3f3c, &r)) {
				G213B_005803D0 *m = m94; h.Set(r->V3(m, f2c, ma8));
				r->Rel();
			}
		}
	} else {
		G213X_005803D0 *p = h.p; if (p) p->V20();
	}
}
#pragma code_seg()
