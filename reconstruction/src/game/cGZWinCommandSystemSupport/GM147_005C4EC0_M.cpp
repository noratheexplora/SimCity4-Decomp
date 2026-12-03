struct G147B_005C4EC0 { virtual void b0(); virtual void b1(); virtual void b2(); virtual void b3(); virtual void b4(); virtual void b5(); virtual void b6(); virtual void b7(); virtual void b8(); virtual void b9(); virtual void b10(); virtual void b11(); virtual void b12(); virtual void b13(); virtual void b14(); virtual void b15(); virtual void b16(); virtual void b17(); virtual void b18(); virtual void b19(); virtual void b20(); virtual void b21(); virtual void b22(); virtual void b23(); virtual unsigned Val(); };
struct G147A_005C4EC0 { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual G147B_005C4EC0 *Get(int i); };
struct G147C_005C4EC0 { virtual void c0(); virtual void c1(); virtual void c2(); virtual void c3(); virtual void c4(); virtual void c5(); virtual void c6(); virtual void c7(); virtual void c8(); virtual void c9(); virtual void c10(); virtual void c11(); virtual void c12(); virtual void c13(); virtual void c14(); virtual void c15(); virtual void c16(); virtual void c17(); virtual void c18(); virtual void c19(); virtual void c20(); virtual void c21(); virtual void c22(); virtual void c23(); virtual void c24(); virtual void c25(); virtual void c26(); virtual void c27(); virtual void c28(); virtual void c29(); virtual void c30(); virtual void c31(); virtual void c32(); virtual void c33(); virtual void c34(); virtual G147C_005C4EC0 *Op(void *x); };
struct G147T_005C4EC0 {
	char pad[0x1c];
	G147C_005C4EC0 *c;
	G147C_005C4EC0 *F(G147A_005C4EC0 *a);
};

#pragma code_seg(".text$005C4EC0")
G147C_005C4EC0 *G147T_005C4EC0::F(G147A_005C4EC0 *a)
{
	unsigned x = a->Get(0)->Val();
	unsigned y = a->Get(1)->Val();
	G147C_005C4EC0 *r = 0;
	G147C_005C4EC0 *p = c;
	if (p) {
		if (y) p = p->Op((void*)y);
		if (p) r = p->Op((void*)x);
	}
	return r;
}
#pragma code_seg()
