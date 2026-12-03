struct G138A_00660DE0 { virtual void v0(); virtual void v1(); virtual void Release(); virtual void v3(); virtual void Act(int x); virtual bool Chk(); };
struct G138B_00660DE0 { virtual void p0(); virtual void p1(); virtual void p2(); virtual void p3(); virtual void p4(); virtual void p5(); virtual void p6(); virtual void p7(); virtual void p8(); virtual void p9(); virtual void p10(); virtual void p11(); virtual void p12(); virtual void p13(); virtual void p14(); virtual void p15(); virtual void p16(); virtual void p17(); virtual void p18(); virtual void p19(); virtual void p20(); virtual void p21(); virtual void p22(); virtual void p23(); virtual void p24(); virtual void p25(); virtual void p26(); virtual void p27(); virtual void p28(); virtual void p29(); virtual void p30(); virtual void p31(); virtual void p32(); virtual void p33(); virtual void p34(); virtual void p35(); virtual void p36(); virtual void p37(); virtual void p38(); virtual void p39(); virtual void p40(); virtual void Sel(unsigned id); virtual void v42(); virtual void v43(); virtual void Fin(int x); };
struct G138_00660DE0 {
	char p0[0x1c]; G138B_00660DE0 *svc; char p1[0x3c - 0x20]; G138A_00660DE0 *a; G138A_00660DE0 *b;
	char p2[0x78 - 0x44]; char *vb; char *ve;
	void F005fb150();
	void F005fb2d0(int x);
	bool OnMouseExit();
};
#pragma code_seg(".text$00660DE0")
bool G138_00660DE0::OnMouseExit()
{
	F005fb150();
	if (a && a->Chk())
		a->Act(0);
	if (b) {
		b->Act(0);
		if (b) { G138A_00660DE0 *t = b; b = 0; t->Release(); }
		if (vb != ve) { *vb = 0; ve = vb; }
	}
	((G138_00660DE0*)((char*)this + 0x44))->F005fb2d0(0);
	svc->Sel(0xea282ca4);
	svc->Fin(0);
	return true;
}
#pragma code_seg()
