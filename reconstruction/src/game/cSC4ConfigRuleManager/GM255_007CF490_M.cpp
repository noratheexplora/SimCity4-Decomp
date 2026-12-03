struct G255S_007CF490 { char d[12]; void A_00611B00(const G255S_007CF490 *o); };
struct G255H_007CF490 { char d[12]; G255H_007CF490 *A_007CEDE0(const G255H_007CF490 *o); };
struct G255_007CF490 {
	G255H_007CF490 h; G255S_007CF490 s1, s2;
	G255_007CF490 *Op(const G255_007CF490 *o);
};
#pragma code_seg(".text$007CF490")
G255_007CF490 *G255_007CF490::Op(const G255_007CF490 *o)
{
	h.A_007CEDE0(&o->h);
	s1.A_00611B00(&o->s1);
	s2.A_00611B00(&o->s2);
	return this;
}
#pragma code_seg()
