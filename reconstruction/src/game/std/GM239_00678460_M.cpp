struct G239FT_00678460 { int pad; };
struct G239E_00678460 { char d[12]; void Cp_0051FE90(const G239E_00678460& o); };
struct G239V_00678460 {
	G239E_00678460 *s, *e, *c;
	static void D_00676E50(G239E_00678460*, G239E_00678460*, const G239FT_00678460*);
	static G239E_00678460* Fill(G239E_00678460* p, unsigned k, const G239E_00678460& v) { for (; k > 0; --k, ++p) if (p) p->Cp_0051FE90(v); return p; }
	static const unsigned& Mx(const unsigned& a, const unsigned& b) { return a < b ? b : a; }
	void Ov_00678460(G239E_00678460* pos, const G239E_00678460& x, const G239FT_00678460& ft, unsigned n, bool atEnd);
};
G239E_00678460* __cdecl G239U_006774E0(G239E_00678460*, G239E_00678460*, G239E_00678460*, const G239FT_00678460*);
void* __cdecl G239A_0090CF54(unsigned);
void __cdecl G239F_0090CF63(void*);
#pragma code_seg(".text$00678460")
void G239V_00678460::Ov_00678460(G239E_00678460* pos, const G239E_00678460& x, const G239FT_00678460& ft, unsigned n, bool atEnd)
{
	unsigned old = e - s;
	unsigned len = old + Mx(old, n);
	G239E_00678460* ns = len ? (G239E_00678460*)G239A_0090CF54(len * 12) : 0;
	G239E_00678460* nf = ns;
	for (G239E_00678460* p = s; p != pos; ++p, ++nf)
		if (nf) nf->Cp_0051FE90(*p);
	if (n == 1) {
		if (nf) nf->Cp_0051FE90(x);
		++nf;
	} else {
		nf = Fill(nf, n, x);
	}
	if (!atEnd) nf = G239U_006774E0(pos, e, nf, (const G239FT_00678460*)&atEnd);
	D_00676E50(s, e, (const G239FT_00678460*)&atEnd);
	if (s) G239F_0090CF63(s);
	e = nf; s = ns; c = ns + len;
}
#pragma code_seg()
