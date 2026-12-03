struct G81Rc_00749A00 { int l, t, r, b; };
void __cdecl G81F_00743380(unsigned id, int v, int a, int b, int c);
struct G81_00749A00 {
	virtual void p0(); virtual void p1(); virtual void p2(); virtual void p3(); virtual void p4(); virtual void p5(); virtual void p6(); virtual void p7(); virtual void p8(); virtual void p9(); virtual void p10(); virtual void p11(); virtual void p12(); virtual void p13(); virtual void p14(); virtual void p15(); virtual void p16(); virtual void p17(); virtual void p18(); virtual void p19(); virtual void p20(); virtual void p21(); virtual void p22(); virtual void p23(); virtual void p24(); virtual void p25(); virtual void p26(); virtual void p27(); virtual void p28(); virtual void p29(); virtual void p30(); virtual void p31(); virtual void p32(); virtual void p33(); virtual void p34(); virtual void p35(); virtual void p36(); virtual void p37(); virtual void p38(); virtual void p39(); virtual void p40(); virtual void p41(); virtual void p42(); virtual void p43(); virtual void p44(); virtual void p45(); virtual void p46(); virtual void p47(); virtual void p48(); virtual void p49(); virtual void p50(); virtual void p51(); virtual void p52(); virtual void p53(); virtual void p54(); virtual void p55(); virtual void p56(); virtual void p57(); virtual void p58(); virtual void p59(); virtual void p60(); virtual void p61(); virtual void p62(); virtual void p63(); virtual void p64(); virtual void p65(); virtual void p66(); virtual void p67();  virtual void Upd(int a, int b, G81Rc_00749A00 *r, int c);
	char pad[0x14]; int type; char q2[0xc]; int w; int h;
	void Fn7490b0(G81Rc_00749A00 *r);
	bool SetTerrainType(int t);
};
#pragma code_seg(".text$00749A00")
bool G81_00749A00::SetTerrainType(int t){
	if (type != t) {
		type = t;
		G81F_00743380(0xc922eb91, t, 0, 0, 0);
		G81Rc_00749A00 r;
		r.t = 0; r.l = 0; r.r = w; r.b = h;
		Fn7490b0(&r);
		Upd(0, 0, &r, 0);
	}
	return true;
}
#pragma code_seg()
