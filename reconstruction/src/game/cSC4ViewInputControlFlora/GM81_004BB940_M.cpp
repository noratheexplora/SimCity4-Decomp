struct G81R_004BB940 { virtual void Q(); virtual void AddRef(); virtual void Release(); };
struct G81O_004BB940 { virtual void p0(); virtual void p1(); virtual void p2(); virtual void p3(); virtual void p4(); virtual void p5(); virtual void p6(); virtual void p7(); virtual void p8(); virtual void p9(); virtual void p10(); virtual void p11(); virtual void p12(); virtual void p13(); virtual void p14(); virtual void p15(); virtual void p16(); virtual void p17(); virtual void p18(); virtual void p19(); virtual void p20(); virtual void p21(); virtual void p22(); virtual void p23(); virtual void p24(); virtual void p25(); virtual void p26(); virtual void p27(); virtual void p28(); virtual void p29(); virtual void p30(); virtual void p31(); virtual void p32(); virtual void p33(); virtual void p34(); virtual void p35(); virtual void p36(); virtual void p37(); virtual void p38(); virtual void p39(); virtual void p40(); virtual void p41(); virtual void p42(); virtual void p43();  virtual void Set(int v); };
struct G81_004BB940 {
	virtual void v0();
	bool on; char p1[0x17]; G81O_004BB940 *o; char p2[0xc]; G81R_004BB940 *r;
	bool Shutdown(); void G81B_004BB940();
};

#pragma code_seg(".text$004BB940")
bool G81_004BB940::Shutdown(){
	if (on) {
		if (r) { r->Release(); r = 0; }
		o->Set(1);
		G81B_004BB940();
	}
	return true;
}
#pragma code_seg()
