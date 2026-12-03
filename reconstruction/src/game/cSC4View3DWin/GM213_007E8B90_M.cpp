struct G213E_007E8B90 { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual void a6(); virtual void a7(); virtual void a8(); virtual void a9(); virtual void a10(); virtual void a11(); virtual void a12(); virtual void a13(); virtual void a14(); virtual void a15(); virtual void a16(); virtual void a17(); virtual void a18(); virtual void a19(); virtual void a20(); virtual void a21(); virtual void a22(); virtual void a23(); virtual void a24(); virtual void a25(); virtual void a26(); virtual void a27(); virtual void a28(); virtual void a29(); virtual void a30(); virtual void a31(); virtual void a32(); virtual void a33(); virtual void a34(); virtual void a35(); virtual void a36(); virtual void a37(); virtual void a38(); virtual void a39(); virtual void a40(); virtual void a41(); virtual void a42(); virtual void a43(); virtual void a44(); virtual void a45(); virtual void a46(); virtual void a47(); virtual void a48(); virtual void a49(); virtual void a50(); virtual void a51(); virtual void a52(); virtual void a53(); virtual void a54(); virtual void a55(); virtual void a56(); virtual void a57(); virtual void a58(); virtual void a59(); virtual void a60(); virtual void a61(); virtual void a62(); virtual void a63(); virtual void a64(); virtual void a65(); virtual void a66(); virtual void a67();  virtual void V68(int, int); };
struct G213F_007E8B90 { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual void V6(); };
struct G213D_007E8B90 { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual void a6(); virtual void a7(); virtual void a8(); virtual void a9(); virtual void a10(); virtual void a11(); virtual void a12(); virtual void a13(); virtual void a14(); virtual void a15(); virtual void a16(); virtual void a17(); virtual void a18(); virtual void a19(); virtual void a20(); virtual void a21(); virtual void a22(); virtual void a23(); virtual void a24(); virtual void a25(); virtual void V26(); };
struct G213G_007E8B90 { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual void a6(); virtual void a7(); virtual void a8(); virtual void a9(); virtual void a10(); virtual void a11(); virtual void a12(); virtual void a13(); virtual void a14(); virtual void a15(); virtual void a16(); virtual void a17(); virtual void a18(); virtual void a19(); virtual void a20(); virtual void a21(); virtual void a22(); virtual void a23(); virtual void a24(); virtual void a25(); virtual void a26(); virtual void a27(); virtual void a28(); virtual void a29(); virtual void a30(); virtual void a31(); virtual void a32(); virtual void a33(); virtual void a34(); virtual void a35(); virtual void a36(); virtual void a37(); virtual void a38(); virtual void a39(); virtual void a40(); virtual void a41(); virtual void a42(); virtual void a43(); virtual void a44(); virtual void a45(); virtual void a46(); virtual void a47(); virtual void a48(); virtual void a49(); virtual void a50(); virtual void a51(); virtual void a52(); virtual void a53(); virtual void a54(); virtual void a55(); virtual void a56(); virtual void a57(); virtual void a58(); virtual void a59(); virtual void a60(); virtual void a61(); virtual void a62(); virtual void a63(); virtual void a64(); virtual void a65(); virtual void a66(); virtual void a67(); virtual void a68(); virtual void a69(); virtual void a70(); virtual void a71(); virtual void a72(); virtual void a73(); virtual void a74(); virtual void a75(); virtual void a76(); virtual void a77(); virtual void a78(); virtual void a79(); virtual void a80(); virtual G213D_007E8B90 *V144(); };
struct G213H_007E8B90 { void Fn(); void Fm(); };
struct G213V_007E8B90 { G213E_007E8B90 **s; G213E_007E8B90 **f; G213E_007E8B90 **e; };
extern G213G_007E8B90 *DAT_00b43cec;
struct G213_007E8B90 {
	char pad0[0x1a4];
	G213V_007E8B90 v[5];
	char pad1[0x2d4 - 0x1a4 - 60];
	bool f2d4, f2d5, f2d6;
	char pad2[0x2dc - 0x2d7];
	G213F_007E8B90 *p2dc;
	char pad3[0x2e4 - 0x2e0];
	G213H_007E8B90 *p2e4;
	char pad4[0x370 - 0x2e8];
	int a370;
	void A(int);
	void F(unsigned mode);
};
#pragma code_seg(".text$007E8B90")
void G213_007E8B90::F(unsigned mode)
{
	G213V_007E8B90 &r = v[mode]; G213E_007E8B90 **end = r.f; G213E_007E8B90 **it = r.s;
	for (; it != end; it++)
		(*it)->V68(1, 1);
	switch (mode) {
	case 1:
		f2d5 = 0; f2d6 = 0;
		A(a370);
		f2d4 = 1;
		break;
	case 2:
		DAT_00b43cec->V144()->V26();
		{ G213H_007E8B90 *q = p2e4;
		f2d4 = 0; f2d6 = 0;
		q->Fn(); }
		f2d5 = 1;
		break;
	case 4:
		f2d6 = 1;
	case 0:
		if (p2e4) { p2e4->Fm(); f2d5 = 0; }
		f2d4 = 0;
		break;
	}
	if (!f2d5 && !f2d4 && !f2d6)
		p2dc->V6();
}
#pragma code_seg()

