struct G67L_0051B350 { int a; };
struct G67_0051B350 {
	G67L_0051B350 *b, *e;
	void Insert_0051A7D0(G67L_0051B350 *pos, unsigned n, G67L_0051B350 v);
	void Resize(unsigned n, G67L_0051B350 v);
};
G67L_0051B350 *__cdecl G67Mv_00518580(G67L_0051B350 *a, G67L_0051B350 *b, G67L_0051B350 *c, const void *d, int z);
void __cdecl G67Fill_006F1EA0(G67L_0051B350 *a, G67L_0051B350 *b, const void *c);
#pragma code_seg(".text$0051B350")
void G67_0051B350::Resize(unsigned n, G67L_0051B350 v)
{
	G67L_0051B350 *bb = b, *ee = e;
	unsigned sz = ee - bb;
	if (n < sz) {
		G67L_0051B350 *p = bb + n;
		G67L_0051B350 *r = G67Mv_00518580(ee, ee, p, &n, 0);
		G67Fill_006F1EA0(r, e, &n);
		e = r;
	} else
		Insert_0051A7D0(ee, n - sz, v);
}
#pragma code_seg()
