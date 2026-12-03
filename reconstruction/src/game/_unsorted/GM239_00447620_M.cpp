struct G239FT_00447620 { int pad; };
struct G239E_00447620 { char d[12]; void Cp_00446E40(const G239E_00447620& o); };
struct G239V_00447620 {
	G239E_00447620 *s, *e, *c;
	static void D_00447550(G239E_00447620*, G239E_00447620*, const G239FT_00447620*);
	static G239E_00447620* Fill(G239E_00447620* p, unsigned k, const G239E_00447620& v) { for (; k > 0; --k, ++p) if (p) p->Cp_00446E40(v); return p; }
	static const unsigned& Mx(const unsigned& a, const unsigned& b) { return a < b ? b : a; }
	void Ov_00447620(G239E_00447620* pos, const G239E_00447620& x, const G239FT_00447620& ft, unsigned n, bool atEnd);
};
G239E_00447620* __cdecl G239U_00447040(G239E_00447620*, G239E_00447620*, G239E_00447620*, const G239FT_00447620*);
void* __cdecl G239A_0090CF54(unsigned);
void __cdecl G239F_0090CF63(void*);
#pragma code_seg(".text$00447620")
void G239V_00447620::Ov_00447620(G239E_00447620* pos, const G239E_00447620& x, const G239FT_00447620& ft, unsigned n, bool atEnd)
{
	unsigned old = e - s;
	unsigned len = old + Mx(old, n);
	G239E_00447620* ns = len ? (G239E_00447620*)G239A_0090CF54(len * 12) : 0;
	G239E_00447620* nf = ns;
	for (G239E_00447620* p = s; p != pos; ++p, ++nf)
		if (nf) nf->Cp_00446E40(*p);
	if (n == 1) {
		if (nf) nf->Cp_00446E40(x);
		++nf;
	} else {
		nf = Fill(nf, n, x);
	}
	if (!atEnd) nf = G239U_00447040(pos, e, nf, (const G239FT_00447620*)&atEnd);
	D_00447550(s, e, (const G239FT_00447620*)&atEnd);
	if (s) G239F_0090CF63(s);
	e = nf; s = ns; c = ns + len;
}
#pragma code_seg()
