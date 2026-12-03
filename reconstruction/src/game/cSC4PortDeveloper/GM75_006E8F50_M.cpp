struct G75_006E8F50_M_006E8F50 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual unsigned Type(); virtual void u0(); virtual void u1(); virtual void u2(); virtual void u3(); virtual void u4(); virtual void u5(); virtual void u6(); virtual void u7(); virtual void u8(); virtual void u9(); virtual void u10(); virtual void u11(); virtual void u12(); virtual void u13(); virtual bool F58(int); };
struct G75_006E8F50 {
	char pad[0x40]; int v;
	int Fn(G75_006E8F50_M_006E8F50 *m);
};
#pragma code_seg(".text$006E8F50")
int G75_006E8F50::Fn(G75_006E8F50_M_006E8F50 *m){ if (m->Type() == 0x278128a0 && m->F58(v)) return 1; return 0; }
#pragma code_seg()
