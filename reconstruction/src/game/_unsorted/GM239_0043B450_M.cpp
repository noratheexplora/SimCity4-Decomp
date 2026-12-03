struct G239FT_0043B450 { int pad; };
struct G239E_0043B450 { char d[48]; void Cp_0043B100(const G239E_0043B450& o); };
struct G239V_0043B450 {
	G239E_0043B450 *s, *e, *c;
	static void D_0043B180(G239E_0043B450*, G239E_0043B450*, const G239FT_0043B450*);
	static G239E_0043B450* Fill(G239E_0043B450* p, unsigned k, const G239E_0043B450& v) { for (; k > 0; --k, ++p) if (p) p->Cp_0043B100(v); return p; }
	static const unsigned& Mx(const unsigned& a, const unsigned& b) { return a < b ? b : a; }
	void Ov_0043B450(G239E_0043B450* pos, const G239E_0043B450& x, const G239FT_0043B450& ft, unsigned n, bool atEnd);
};
G239E_0043B450* __cdecl G239U_0043B1D0(G239E_0043B450*, G239E_0043B450*, G239E_0043B450*, const G239FT_0043B450*);
void* __cdecl G239A_0090CF54(unsigned);
void __cdecl G239F_0090CF63(void*);
#pragma code_seg(".text$0043B450")
void G239V_0043B450::Ov_0043B450(G239E_0043B450* pos, const G239E_0043B450& x, const G239FT_0043B450& ft, unsigned n, bool atEnd)
{
	unsigned old = e - s;
	unsigned len = old + Mx(old, n);
	G239E_0043B450* ns = len ? (G239E_0043B450*)G239A_0090CF54(len * 48) : 0;
	G239E_0043B450* nf = ns;
	for (G239E_0043B450* p = s; p != pos; ++p, ++nf)
		if (nf) nf->Cp_0043B100(*p);
	if (n == 1) {
		if (nf) nf->Cp_0043B100(x);
		++nf;
	} else {
		nf = Fill(nf, n, x);
	}
	if (!atEnd) nf = G239U_0043B1D0(pos, e, nf, (const G239FT_0043B450*)&atEnd);
	D_0043B180(s, e, (const G239FT_0043B450*)&atEnd);
	if (s) G239F_0090CF63(s);
	e = nf; s = ns; c = ns + len;
}
#pragma code_seg()
