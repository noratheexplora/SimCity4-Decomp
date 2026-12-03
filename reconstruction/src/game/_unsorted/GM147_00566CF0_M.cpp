struct G147I_00566CF0 { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual void a6(); virtual void a7(); virtual void a8(); virtual void a9(); virtual void a10(); virtual void a11(); virtual void a12(); virtual void a13(); virtual void a14(); virtual void a15(); virtual void a16(); virtual void a17(); virtual void a18(); virtual void a19(); virtual void a20(); virtual void a21(); virtual void a22(); virtual void a23(); virtual void a24(); virtual void a25(); virtual void a26(); virtual void a27(); virtual void a28(); virtual void a29(); virtual void a30(); virtual void a31(); virtual bool Q(); };
struct G147O_00566CF0 { virtual void b0(); virtual void b1(); virtual void b2(); virtual void b3(); virtual void b4(); virtual void b5(); virtual void b6(); virtual void b7(); virtual void b8(); virtual void b9(); virtual void b10(); virtual void b11(); virtual void b12(); virtual void b13(); virtual void b14(); virtual void b15(); virtual void b16(); virtual void b17(); virtual void b18(); virtual void b19(); virtual void b20(); virtual void b21(); virtual void b22(); virtual void b23(); virtual void b24(); virtual void b25(); virtual void b26(); virtual void b27(); virtual void b28(); virtual void b29(); virtual void b30(); virtual void b31(); virtual void b32(); virtual void b33(); virtual void b34(); virtual void b35(); virtual void b36(); virtual void b37(); virtual void b38(); virtual void b39(); virtual void b40(); virtual void b41(); virtual void b42(); virtual void b43(); virtual void b44(); virtual void b45(); virtual void b46(); virtual void b47(); virtual void b48(); virtual G147I_00566CF0 *Get(); };
struct G147K_00566CF0 { virtual void c0(); virtual void c1(); virtual void c2(); virtual void c3(); virtual void c4(); virtual void c5(); virtual void c6(); virtual void c7(); virtual void c8(); virtual void c9(); virtual void c10(); virtual void c11(); virtual void c12(); virtual void c13(); virtual int Key(int k); };
extern G147O_00566CF0 *DAT_00b43cec;
struct G147T_00566CF0 {
	char pad[0xb0];
	G147K_00566CF0 *kb;
	bool A_00566a70(int k, int f);
	void B_00564060(int k);
	bool OnKeyUp(int k, int unused);
};
#pragma code_seg(".text$00566CF0")
bool G147T_00566CF0::OnKeyUp(int k, int unused)
{
	if (DAT_00b43cec->Get()->Q()) return true;
	G147K_00566CF0 *p = kb;
	if (p) {
		int c = p->Key(k);
		if (c != 0xd) {
			if (!A_00566a70(c, 0)) B_00564060(c);
			return true;
		}
	}
	return false;
}
#pragma code_seg()
