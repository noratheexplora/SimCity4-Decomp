struct G135E_005E1020 {
	int a; unsigned char b[4]; unsigned char c[6]; short pad;
	G135E_005E1020() : a(0) { c[4] = 0xff; c[5] = 0xff; c[3] = 0xff; c[2] = 0xff; c[1] = 0xff; c[0] = 0xff; b[0] = 0; b[1] = 0; b[2] = 0; b[3] = 0; }
};
G135E_005E1020 *__cdecl G135G_007257C0(G135E_005E1020 *a, G135E_005E1020 *b, G135E_005E1020 *c, const unsigned *p, int z);
struct G135C_005E1020 {
	G135E_005E1020 *b, *e;
	void Fill_005E0700(G135E_005E1020 *pos, unsigned n, const G135E_005E1020 *v);
	void F(unsigned n);
};
#pragma code_seg(".text$005E1020")
void G135C_005E1020::F(unsigned n)
{
    G135E_005E1020 v;
    if (!(n >= (unsigned)(e - b)))
    {
        G135E_005E1020 * a_15 = b + n;
        e = G135G_007257C0(e, e, a_15, &n, 0);
        return;
    }
    Fill_005E0700(e, n - (e - b), &v);
}
#pragma code_seg()
