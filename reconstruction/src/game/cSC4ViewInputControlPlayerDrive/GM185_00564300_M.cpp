struct G185P_00564300 { char pad[0x24]; int f24; int f28; };
struct G185Q_00564300 { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual void a6(); virtual void a7(); virtual void a8(); virtual void a9(); virtual void a10(); virtual void a11(); virtual void a12(); virtual void a13(); virtual void a14(); virtual void a15(); virtual void a16(); virtual void a17(); virtual void a18(); virtual void a19(); virtual void a20(); virtual void a21(); virtual void a22(); virtual void a23(); virtual void a24(); virtual void a25(); virtual void a26(); virtual void a27(); virtual void a28(); virtual void a29(); virtual void a30();  virtual bool Test(unsigned f); virtual void b32(); virtual void b33(); virtual void b34(); virtual void b35(); virtual void b36(); virtual void b37(); virtual void b38(); virtual void b39(); virtual void b40(); virtual void b41(); virtual void b42(); virtual void b43(); virtual void b44(); virtual void b45(); virtual void b46(); virtual void b47(); virtual void b48(); virtual void b49(); virtual void b50(); virtual void b51(); virtual void b52(); virtual void b53(); virtual void b54(); virtual void b55(); virtual void b56(); virtual void b57(); virtual void b58(); virtual void b59();  virtual void Set(int a, int b); };
struct G185T_00564300 { virtual void c0(); virtual void c1(); virtual void c2(); virtual void c3(); virtual void c4(); virtual void c5(); virtual void c6(); virtual void c7(); virtual void c8(); virtual void c9(); virtual void c10(); virtual void c11(); virtual void c12(); virtual void c13(); virtual void c14(); virtual void c15(); virtual void c16(); virtual void c17(); virtual void c18(); virtual void c19(); virtual void c20(); virtual void c21(); virtual void c22(); virtual void c23(); virtual void c24(); virtual void c25(); virtual void c26(); virtual void c27(); virtual void c28(); virtual void c29(); virtual void c30(); virtual void c31();  virtual bool Check(); };
struct G185S_00564300 { virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15(); virtual void d16(); virtual void d17(); virtual void d18(); virtual void d19(); virtual void d20(); virtual void d21(); virtual void d22(); virtual void d23(); virtual void d24(); virtual void d25(); virtual void d26(); virtual void d27(); virtual void d28(); virtual void d29(); virtual void d30(); virtual void d31(); virtual void d32(); virtual void d33(); virtual void d34(); virtual void d35(); virtual void d36(); virtual void d37(); virtual void d38(); virtual void d39(); virtual void d40(); virtual void d41(); virtual void d42(); virtual void d43(); virtual void d44(); virtual void d45(); virtual void d46(); virtual void d47(); virtual void d48();  virtual G185T_00564300 *Get(); };
struct G185U_00564300 { virtual void e0(); virtual void e1(); virtual void e2(); virtual void e3(); virtual void e4(); virtual void e5();  virtual void Notify(int v); };
extern G185S_00564300 *DAT_00b43cec;
G185U_00564300 *__cdecl G185F_00602640();
struct G185C_00564300 {
	char p0[0x30]; G185Q_00564300 *q;
	char p1[0x9c - 0x34]; G185P_00564300 *p;
	bool OnMouseUpL(int a, int b, int c);
	bool Fn_00562ED0();
};
#pragma code_seg(".text$00564300")
bool G185C_00564300::OnMouseUpL(int a, int b, int c)
{
	G185P_00564300 *pp = p;
	if (pp) {
		if (pp->f24 != -1 || pp->f28 != -1) {
			pp->f24 = -1;
			pp->f28 = -1;
		}
	}
	G185Q_00564300 *qq = q;
	if (qq && !qq->Test(0x8000000) && !q->Test(1) && !DAT_00b43cec->Get()->Check() && Fn_00562ED0()) {
		q->Set(7, 0);
		G185F_00602640()->Notify(4);
	}
	return true;
}
#pragma code_seg()

