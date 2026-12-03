struct G255E_00464BD0 { int a, b; };
struct G255V_00464BD0 {
	G255E_00464BD0 *b;
	G255E_00464BD0 *e;
	void Erase_00464180(G255E_00464BD0 *f, G255E_00464BD0 *l);
	void Insert_00464C20(G255E_00464BD0 *p, unsigned n, const G255E_00464BD0 &v);
	void Resize(unsigned n, const G255E_00464BD0 &v);
};
#pragma code_seg(".text$00464BD0")
void G255V_00464BD0::Resize(unsigned n, const G255E_00464BD0 &v)
{
	if (n < (unsigned)(e - b)) Erase_00464180(b + n, e);
	else Insert_00464C20(e, n - (e - b), v);
}
#pragma code_seg()
