struct G105_Sub_006D6C30 { char d[12]; G105_Sub_006D6C30* Assign_006d68b0(const G105_Sub_006D6C30* o); };
struct G105_TS_006D6C30 {
	int a, b, c, d;
	unsigned char e0, e1, e2, e3;
	int f, g;
	G105_Sub_006D6C30 sub;
	unsigned short h;
	int i;
	unsigned char j;
	G105_TS_006D6C30* TransitSwitch(const G105_TS_006D6C30* o);
};
#pragma code_seg(".text$006D6C30")
G105_TS_006D6C30* G105_TS_006D6C30::TransitSwitch(const G105_TS_006D6C30* o)
{
	a = o->a; b = o->b; c = o->c; d = o->d;
	e0 = o->e0; e1 = o->e1; e2 = o->e2; e3 = o->e3;
	f = o->f; g = o->g;
	sub.Assign_006d68b0(&o->sub);
	h = o->h;
	i = o->i;
	j = o->j;
	return this;
}
#pragma code_seg()
