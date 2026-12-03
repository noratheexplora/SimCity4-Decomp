struct G67L_0051B350_00803310 { int a; };
struct G67_0051B350_00803310 {
	G67L_0051B350_00803310 *b, *e;
	void Insert_0051A7D0_00803310(G67L_0051B350_00803310 *pos, unsigned n, G67L_0051B350_00803310 v);
	void Resize(unsigned n, G67L_0051B350_00803310 v);
};
G67L_0051B350_00803310 *__cdecl G67Mv_00518580_00803310(G67L_0051B350_00803310 *a, G67L_0051B350_00803310 *b, G67L_0051B350_00803310 *c, const void *d, int z);
void __cdecl G67Fill_006F1EA0_00803310(G67L_0051B350_00803310 *a, G67L_0051B350_00803310 *b, const void *c);
#pragma code_seg(".text$00803310")
void G67_0051B350_00803310::Resize(unsigned n, G67L_0051B350_00803310 v)
{
	G67L_0051B350_00803310 *bb = b, *ee = e;
	unsigned sz = ee - bb;
	if (n < sz) {
		G67L_0051B350_00803310 *p = bb + n;
		G67L_0051B350_00803310 *r = G67Mv_00518580_00803310(ee, ee, p, &n, 0);
		G67Fill_006F1EA0_00803310(r, e, &n);
		e = r;
	} else
		Insert_0051A7D0_00803310(ee, n - sz, v);
}
