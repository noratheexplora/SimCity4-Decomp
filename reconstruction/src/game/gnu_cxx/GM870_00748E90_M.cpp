//@@block 00748E90
struct G180_E_00748E90
{
	int d[4];
	void Assign(const G180_E_00748E90 *src);
};
struct G180_P_00748E90 { int a, b, c, d, e; };
struct G180_T_00748E90
{
	int f0;
	G180_E_00748E90 e[5];
	G180_P_00748E90 p1;
	G180_P_00748E90 p2;
	G180_T_00748E90 *Assign(const G180_T_00748E90 *src);
};
#pragma code_seg(".text$00748E90")
G180_T_00748E90 *G180_T_00748E90::Assign(const G180_T_00748E90 *src)
{
	f0 = src->f0;
	G180_E_00748E90 *d = e;
	const G180_E_00748E90 *s = src->e;
	int n = 5;
	do {
		d->Assign(s);
		++d; ++s;
	} while (--n);
	p1 = src->p1;
	p2 = src->p2;
	return this;
}
#pragma code_seg()




