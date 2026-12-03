struct G239FT_006310F0 { int pad; };
struct G239E_006310F0 { char d[80]; void Cp_006267D0(const G239E_006310F0& o); };
struct G239V_006310F0 {
	G239E_006310F0 *s, *e, *c;
	void Clear_0062BF20();
	static G239E_006310F0* Fill(G239E_006310F0* p, unsigned k, const G239E_006310F0& v) { for (; k > 0; --k, ++p) if (p) p->Cp_006267D0(v); return p; }
	static const unsigned& Mx(const unsigned& a, const unsigned& b) { return a < b ? b : a; }
	void Ov_006310F0(G239E_006310F0* pos, const G239E_006310F0& x, const G239FT_006310F0& ft, unsigned n, bool atEnd);
};
G239E_006310F0* __cdecl G239U_0062F6B0(G239E_006310F0*, G239E_006310F0*, G239E_006310F0*, const G239FT_006310F0*);
void* __cdecl G239A_0090CF54(unsigned);
#pragma code_seg(".text$006310F0")
void G239V_006310F0::Ov_006310F0(G239E_006310F0* pos, const G239E_006310F0& x, const G239FT_006310F0& ft, unsigned n, bool atEnd)
{
	unsigned old = e - s;
	unsigned len = old + Mx(old, n);
	G239E_006310F0* ns = len ? (G239E_006310F0*)G239A_0090CF54(len * 80) : 0;
	G239E_006310F0* nf = ns;
	for (G239E_006310F0* p = s; p != pos; ++p, ++nf)
		if (nf) nf->Cp_006267D0(*p);
	if (n == 1) {
		if (nf) nf->Cp_006267D0(x);
		++nf;
	} else {
		nf = Fill(nf, n, x);
	}
	if (!atEnd) nf = G239U_0062F6B0(pos, e, nf, (const G239FT_006310F0*)&atEnd);
	Clear_0062BF20();
	e = nf; s = ns; c = ns + len;
}
#pragma code_seg()
