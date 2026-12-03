struct G255E_0051FC30 { int a, b; };
struct G255V_0051FC30 {
	G255E_0051FC30 *b;
	G255E_0051FC30 *e;
	void Erase_00710B40(G255E_0051FC30 *f, G255E_0051FC30 *l);
	void Insert_00638E80(G255E_0051FC30 *p, unsigned n, const G255E_0051FC30 &v);
	void Resize(unsigned n);
};
#pragma code_seg(".text$0051FC30")
void G255V_0051FC30::Resize(unsigned n)
{
	G255E_0051FC30 v;
	if (n < (unsigned)(e - b)) Erase_00710B40(b + n, e);
	else Insert_00638E80(e, n - (e - b), v);
}
#pragma code_seg()
