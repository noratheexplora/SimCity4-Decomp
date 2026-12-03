struct G115X_004CC0B0 { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual void a6(); virtual void a7(); virtual void a8(); virtual void a9(); virtual void a10(); virtual void a11(); virtual void a12(); virtual void a13(); virtual void a14(); virtual void a15(); virtual void a16(); virtual void a17(); virtual void a18(); virtual void a19(); virtual void a20(); virtual void a21(); virtual void a22(); virtual void a23(); virtual void a24(); virtual void a25(); virtual void a26(); virtual void a27(); virtual void a28(); virtual void a29(); virtual void a30(); virtual void a31(); virtual void a32(); virtual void a33(); virtual void a34(); virtual void a35(); virtual void a36(); virtual void a37(); virtual void a38(); virtual void a39(); virtual void a40(); virtual void a41(); virtual void a42(); virtual void a43(); virtual void a44(); virtual void a45(); virtual void a46(); virtual void a47(); virtual void a48(); virtual void a49(); virtual void a50(); virtual void a51(); virtual void a52(); virtual void a53(); virtual void a54(); virtual void a55(); virtual void a56(); virtual void a57(); virtual void a58(); virtual void a59(); virtual void a60(); virtual void a61(); virtual void a62(); virtual void a63(); virtual void a64(); virtual void a65(); virtual void a66(); virtual void a67(); virtual void a68(); virtual void a69();  virtual void Slot70(); };
struct G115Y_004CC0B0 { virtual void b0(); virtual void b1(); virtual void b2();  virtual G115X_004CC0B0 *Get(); };
struct G115Z_004CC0B0 { virtual void c0(); virtual void c1(); virtual void c2(); virtual void c3(); virtual void c4(); virtual void c5(); virtual void c6(); virtual void c7(); virtual void c8(); virtual void c9(); virtual void c10(); virtual void c11(); virtual void c12(); virtual void c13(); virtual void c14(); virtual void c15(); virtual void c16(); virtual void c17(); virtual void c18(); virtual void c19(); virtual void c20(); virtual void c21(); virtual void c22(); virtual void c23(); virtual void c24(); virtual void c25(); virtual void c26(); virtual void c27(); virtual void c28(); virtual void c29(); virtual void c30(); virtual void c31(); virtual void c32(); virtual void c33(); virtual void c34(); virtual void c35(); virtual void c36(); virtual void c37(); virtual void c38(); virtual void c39(); virtual void c40();  virtual void Slot41(unsigned id); };
struct G115U_004CC0B0 { virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15(); virtual void d16();  virtual void Slot17(int a, int b); };
struct G115W_004CC0B0 { virtual void e0(); virtual void e1(); virtual void e2(); virtual void e3(); virtual void e4(); virtual void e5(); virtual void e6();  virtual void Slot7(); };
struct G115C_004CC0B0 {
	char p0[0x1c]; G115Z_004CC0B0 *z;
	char p1[0x2c - 0x20]; G115U_004CC0B0 *u;
	char p2[0x40 - 0x30]; int f40;
	G115Y_004CC0B0 *y;
	char p3[0x50 - 0x48]; G115W_004CC0B0 w;
	char p4[0x88 - 0x54]; char flag;
	bool OnMouseExit();
	void Fn_004CACC0(int a);
};
#pragma code_seg(".text$004CC0B0")
bool G115C_004CC0B0::OnMouseExit()
{
	w.Slot7();
	z->Slot41(0x2a456cb1);
	y->Get()->Slot70();
	if (u) {
		u->Slot17(f40, 0);
		Fn_004CACC0(0);
		u->d2();
		u = 0;
	}
	flag = 0;
	return true;
}
#pragma code_seg()
