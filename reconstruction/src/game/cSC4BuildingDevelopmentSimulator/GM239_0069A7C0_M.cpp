struct G239FT_0069A7C0 { int pad; };
struct G239E_0069A7C0 { char d[12]; void Cp_004C9470(const G239E_0069A7C0& o); };
struct G239V_0069A7C0 {
	G239E_0069A7C0 *s, *e, *c;
	static void D_00459170(G239E_0069A7C0*, G239E_0069A7C0*, const G239FT_0069A7C0*);
	static G239E_0069A7C0* Fill(G239E_0069A7C0* p, unsigned k, const G239E_0069A7C0& v) { for (; k > 0; --k, ++p) if (p) p->Cp_004C9470(v); return p; }
	static const unsigned& Mx(const unsigned& a, const unsigned& b) { return a < b ? b : a; }
	void Ov_0069A7C0(G239E_0069A7C0* pos, const G239E_0069A7C0& x, const G239FT_0069A7C0& ft, unsigned n, bool atEnd);
};
G239E_0069A7C0* __cdecl G239U_00699150(G239E_0069A7C0*, G239E_0069A7C0*, G239E_0069A7C0*, const G239FT_0069A7C0*);
void* __cdecl G239A_0090CF54(unsigned);
void __cdecl G239F_0090CF63(void*);
#pragma code_seg(".text$0069A7C0")
void G239V_0069A7C0::Ov_0069A7C0(G239E_0069A7C0* pos, const G239E_0069A7C0& x, const G239FT_0069A7C0& ft, unsigned n, bool atEnd)
{
	unsigned old = e - s;
	unsigned len = old + Mx(old, n);
	G239E_0069A7C0* ns = len ? (G239E_0069A7C0*)G239A_0090CF54(len * 12) : 0;
	G239E_0069A7C0* nf = ns;
	for (G239E_0069A7C0* p = s; p != pos; ++p, ++nf)
		if (nf) nf->Cp_004C9470(*p);
	if (n == 1) {
		if (nf) nf->Cp_004C9470(x);
		++nf;
	} else {
		nf = Fill(nf, n, x);
	}
	if (!atEnd) nf = G239U_00699150(pos, e, nf, (const G239FT_0069A7C0*)&atEnd);
	D_00459170(s, e, (const G239FT_0069A7C0*)&atEnd);
	if (s) G239F_0090CF63(s);
	e = nf; s = ns; c = ns + len;
}
#pragma code_seg()
