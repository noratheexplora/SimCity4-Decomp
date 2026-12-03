struct G255S_007CEED0 { char d[12]; void A_007CED60(const G255S_007CEED0 *o); };
struct G255H_007CEED0 { char d[12]; G255H_007CEED0 *A_007CECE0(const G255H_007CEED0 *o); };
struct G255_007CEED0 {
	G255H_007CEED0 h; G255S_007CEED0 s1, s2;
	G255_007CEED0 *Op(const G255_007CEED0 *o);
};
#pragma code_seg(".text$007CEED0")
G255_007CEED0 *G255_007CEED0::Op(const G255_007CEED0 *o)
{
	h.A_007CECE0(&o->h);
	s1.A_007CED60(&o->s1);
	s2.A_007CED60(&o->s2);
	return this;
}
#pragma code_seg()
