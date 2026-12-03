struct G138O_005245F0 { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual void a6(); virtual void a7(); virtual void a8(); virtual void a9(); virtual void a10(); virtual void a11(); virtual void a12(); virtual void a13(); virtual void a14(); virtual void a15(); virtual void a16(); virtual void a17(); virtual void a18(); virtual void a19(); virtual void a20(); virtual void a21(); virtual void a22(); virtual void a23(); virtual void a24(); virtual void a25(); virtual void a26(); virtual void a27(); virtual void a28(); virtual void a29(); virtual void a30(); virtual bool Q(unsigned f); virtual void b0(); virtual void b1(); virtual void b2(); virtual void b3(); virtual void b4(); virtual void b5(); virtual void b6(); virtual void b7(); virtual void b8(); virtual void b9(); virtual void b10(); virtual void b11(); virtual void b12(); virtual void b13(); virtual void b14(); virtual void b15(); virtual void b16(); virtual void b17(); virtual void b18(); virtual void b19(); virtual void b20(); virtual void b21(); virtual void b22(); virtual void b23(); virtual void b24(); virtual void b25(); virtual void b26(); virtual int T(); };
struct G138_005245F0 { bool F(G138O_005245F0 *o); };
#pragma code_seg(".text$005245F0")
bool G138_005245F0::F(G138O_005245F0 *o)
{
	bool r = false;
	if (o && o->Q(2) && !o->Q(1) && !o->Q(0x8000000) && !o->Q(0x10000000)) {
		int t = o->T();
		if (t != 0x34 && t != 0x14)
			r = true;
	}
	return r;
}
#pragma code_seg()
