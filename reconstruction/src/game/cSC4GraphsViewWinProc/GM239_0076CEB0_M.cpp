struct G239FT_0076CEB0 { int pad; };
struct G239E_0076CEB0 { char d[48]; void Cp_0076BDF0(const G239E_0076CEB0& o); };
struct G239V_0076CEB0 {
	G239E_0076CEB0 *s, *e, *c;
	static void D_0076CA20(G239E_0076CEB0*, G239E_0076CEB0*, const G239FT_0076CEB0*);
	static G239E_0076CEB0* Fill(G239E_0076CEB0* p, unsigned k, const G239E_0076CEB0& v) { for (; k > 0; --k, ++p) if (p) p->Cp_0076BDF0(v); return p; }
	static const unsigned& Mx(const unsigned& a, const unsigned& b) { return a < b ? b : a; }
	void Ov_0076CEB0(G239E_0076CEB0* pos, const G239E_0076CEB0& x, const G239FT_0076CEB0& ft, unsigned n, bool atEnd);
};
G239E_0076CEB0* __cdecl G239U_0076C9C0(G239E_0076CEB0*, G239E_0076CEB0*, G239E_0076CEB0*, const G239FT_0076CEB0*);
void* __cdecl G239A_0090CF54(unsigned);
void __cdecl G239F_0090CF63(void*);
#pragma code_seg(".text$0076CEB0")
void G239V_0076CEB0::Ov_0076CEB0(G239E_0076CEB0* pos, const G239E_0076CEB0& x, const G239FT_0076CEB0& ft, unsigned n, bool atEnd)
{
	unsigned old = e - s;
	unsigned len = old + Mx(old, n);
	G239E_0076CEB0* ns = len ? (G239E_0076CEB0*)G239A_0090CF54(len * 48) : 0;
	G239E_0076CEB0* nf = ns;
	for (G239E_0076CEB0* p = s; p != pos; ++p, ++nf)
		if (nf) nf->Cp_0076BDF0(*p);
	if (n == 1) {
		if (nf) nf->Cp_0076BDF0(x);
		++nf;
	} else {
		nf = Fill(nf, n, x);
	}
	if (!atEnd) nf = G239U_0076C9C0(pos, e, nf, (const G239FT_0076CEB0*)&atEnd);
	D_0076CA20(s, e, (const G239FT_0076CEB0*)&atEnd);
	if (s) G239F_0090CF63(s);
	e = nf; s = ns; c = ns + len;
}
#pragma code_seg()
