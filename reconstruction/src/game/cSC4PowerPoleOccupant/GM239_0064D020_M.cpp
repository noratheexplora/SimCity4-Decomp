struct G239FT_0064D020 { int pad; };
struct G239E_0064D020 { char d[12]; void Cp_0050BCB0(const G239E_0064D020& o); };
struct G239V_0064D020 {
	G239E_0064D020 *s, *e, *c;
	void Clear_004638B0();
	static G239E_0064D020* Fill(G239E_0064D020* p, unsigned k, const G239E_0064D020& v) { for (; k > 0; --k, ++p) if (p) p->Cp_0050BCB0(v); return p; }
	static const unsigned& Mx(const unsigned& a, const unsigned& b) { return a < b ? b : a; }
	void Ov_0064D020(G239E_0064D020* pos, const G239E_0064D020& x, const G239FT_0064D020& ft, unsigned n, bool atEnd);
};
G239E_0064D020* __cdecl G239U_0050DC70(G239E_0064D020*, G239E_0064D020*, G239E_0064D020*, const G239FT_0064D020*);
void* __cdecl G239A_0090CF54(unsigned);
#pragma code_seg(".text$0064D020")
void G239V_0064D020::Ov_0064D020(G239E_0064D020* pos, const G239E_0064D020& x, const G239FT_0064D020& ft, unsigned n, bool atEnd)
{
	unsigned old = e - s;
	unsigned len = old + Mx(old, n);
	G239E_0064D020* ns = len ? (G239E_0064D020*)G239A_0090CF54(len * 12) : 0;
	G239E_0064D020* nf = ns;
	for (G239E_0064D020* p = s; p != pos; ++p, ++nf)
		if (nf) nf->Cp_0050BCB0(*p);
	if (n == 1) {
		if (nf) nf->Cp_0050BCB0(x);
		++nf;
	} else {
		nf = Fill(nf, n, x);
	}
	if (!atEnd) nf = G239U_0050DC70(pos, e, nf, (const G239FT_0064D020*)&atEnd);
	Clear_004638B0();
	e = nf; s = ns; c = ns + len;
}
#pragma code_seg()
