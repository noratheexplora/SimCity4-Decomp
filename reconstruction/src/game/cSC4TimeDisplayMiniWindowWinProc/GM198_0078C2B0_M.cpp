struct G198Y_0078C2B0 {  virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15(); virtual void m40(void *q); };
struct G198X_0078C2B0 {  virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void m24(int a, void *q); };
struct G198W_0078C2B0 {  virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual G198X_0078C2B0 *m18(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual G198Y_0078C2B0 *m2c(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15(); virtual void d16(); virtual void d17(); virtual void d18(); virtual void d19(); virtual void d20(); virtual void d21(); virtual void d22(); virtual void d23(); virtual void d24(); virtual void d25(); virtual void d26(); virtual void d27(); virtual void d28(); virtual void d29(); virtual void d30(); virtual void d31(); virtual void d32(); virtual void d33(); virtual void d34(); virtual void d35(); virtual void d36(); virtual void d37(); virtual void d38(); virtual void d39(); virtual void d40(); virtual void d41(); virtual void d42(); virtual void d43(); virtual void d44(); virtual void d45(); virtual void d46(); virtual void d47(); virtual void d48(); virtual void d49(); virtual void d50(); virtual void d51(); virtual void d52(); virtual void d53(); virtual void d54(); virtual void d55(); virtual void d56(); virtual void d57(); virtual void d58(); virtual void d59(); virtual void d60(); virtual void d61(); virtual void d62(); virtual void d63(); virtual void d64(); virtual void d65(); virtual void d66(); virtual bool m10c(int f); };
struct G198M1_0078C2B0 {  virtual void d0(); virtual void d1(); virtual void d2(); virtual void *m0c(int a); };
struct G198M_0078C2B0 {  virtual void d0(); virtual void d1(); virtual void d2(); virtual G198W_0078C2B0 *m0c(); };
struct G198_0078C2B0 {
	 virtual void d0(); virtual void m4(); virtual unsigned Release(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void m1c();
	char pad[0xc - 4];
	G198M_0078C2B0 *m0c;
	void F();
};
#pragma code_seg(".text$0078C2B0")
void G198_0078C2B0::F()
{
	if (m0c) {
		m4();
		G198X_0078C2B0 *x = m0c->m0c()->m18();
		if (m0c->m0c()->m10c(0x1000)) {
			x->m24(0xf, ((G198M1_0078C2B0 *)m0c)->m0c(1));
		} else {
			G198M_0078C2B0 *m = m0c;
			m->m0c()->m2c()->m40(m->m0c());
		}
		m1c();
		Release();
	}
}
#pragma code_seg()
