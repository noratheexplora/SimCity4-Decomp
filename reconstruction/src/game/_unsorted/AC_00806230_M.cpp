struct G67L_0051B350_00806230 { int a; };
struct G67_0051B350_00806230 {
	G67L_0051B350_00806230 *b, *e;
	void Insert_0051A7D0_00806230(G67L_0051B350_00806230 *pos, unsigned n, G67L_0051B350_00806230 v);
	void Resize(unsigned n, G67L_0051B350_00806230 v);
};
G67L_0051B350_00806230 *__cdecl G67Mv_00518580_00806230(G67L_0051B350_00806230 *a, G67L_0051B350_00806230 *b, G67L_0051B350_00806230 *c, const void *d, int z);
void __cdecl G67Fill_006F1EA0_00806230(G67L_0051B350_00806230 *a, G67L_0051B350_00806230 *b, const void *c);
#pragma code_seg(".text$00806230")
void G67_0051B350_00806230::Resize(unsigned n, G67L_0051B350_00806230 v)
{
	G67L_0051B350_00806230 *bb = b, *ee = e;
	unsigned sz = ee - bb;
	if (n < sz) {
		G67L_0051B350_00806230 *p = bb + n;
		G67L_0051B350_00806230 *r = G67Mv_00518580_00806230(ee, ee, p, &n, 0);
		G67Fill_006F1EA0_00806230(r, e, &n);
		e = r;
	} else
		Insert_0051A7D0_00806230(ee, n - sz, v);
}
