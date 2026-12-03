struct G60_Q_00793100 { virtual void q0(); virtual void q1(); virtual void q2(); virtual void q3(); virtual void q4(); virtual void q5(); virtual void q6(); virtual void q7(); virtual void q8(); virtual void q9(); virtual void q10(); virtual void q11(); virtual void q12(); virtual void q13(); virtual void q14(); virtual void q15(); virtual void q16(); virtual void q17(); virtual void q18(); virtual void q19(); virtual void q20(); virtual void q21(); virtual void q22(); virtual void q23(); virtual void q24(); virtual void q25(); virtual void q26(); virtual void q27(); virtual void q28(); virtual void q29(); virtual void q30(); virtual void q31(); virtual void q32(); virtual void q33(); virtual void q34(); virtual void q35(); virtual void q36(); virtual void q37(); virtual void q38(); virtual void q39(); virtual void q40(); virtual void q41(); virtual void q42(); virtual void q43(); virtual void q44(); virtual void q45(); virtual void q46(); virtual void q47(); virtual void q48(); virtual void q49(); virtual void q50(); virtual void q51(); virtual void q52(); virtual void q53(); virtual void q54(); virtual void M(int a, int b, int c, int d); };
struct G60_P_00793100 { virtual void p0(); virtual void p1(); virtual void p2(); virtual G60_Q_00793100 *Get(); };
void __stdcall G60_F_0099C837(int a, int b, int c, int d);
struct G60_00793100 {
	char pad[0xdc]; G60_P_00793100 *p;
	void M(int a, int b, int c, int d);
};
#pragma code_seg(".text$00793100")
void G60_00793100::M(int a, int b, int c, int d)
{
	G60_F_0099C837(a, b, c, d);
	if (p) {
		G60_Q_00793100 *q = p->Get();
		q->M(0, 0, c - a, d - b);
	}
}
#pragma code_seg()
