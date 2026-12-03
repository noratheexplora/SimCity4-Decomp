struct G255E_00463300 { int a, b; };
struct G255V_00463300 {
	G255E_00463300 *b;
	G255E_00463300 *e;
	void Erase_00464180(G255E_00463300 *f, G255E_00463300 *l);
	void Insert_00463350(G255E_00463300 *p, unsigned n, const G255E_00463300 &v);
	void Resize(unsigned n, const G255E_00463300 &v);
};
#pragma code_seg(".text$00463300")
void G255V_00463300::Resize(unsigned n, const G255E_00463300 &v)
{
	if (n < (unsigned)(e - b)) Erase_00464180(b + n, e);
	else Insert_00463350(e, n - (e - b), v);
}
#pragma code_seg()
