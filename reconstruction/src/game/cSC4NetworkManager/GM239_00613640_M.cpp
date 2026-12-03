struct G239FT_00613640 { int pad; };
struct G239E_00613640 { char d[12]; void Cp_007CED60(const G239E_00613640& o); };
struct G239V_00613640 {
	G239E_00613640 *s, *e, *c;
	void Clear_004638B0();
	static G239E_00613640* Fill(G239E_00613640* p, unsigned k, const G239E_00613640& v) { for (; k > 0; --k, ++p) if (p) p->Cp_007CED60(v); return p; }
	static const unsigned& Mx(const unsigned& a, const unsigned& b) { return a < b ? b : a; }
	void Ov_00613640(G239E_00613640* pos, const G239E_00613640& x, const G239FT_00613640& ft, unsigned n, bool atEnd);
};
G239E_00613640* __cdecl G239U_00611BD0(G239E_00613640*, G239E_00613640*, G239E_00613640*, const G239FT_00613640*);
void* __cdecl G239A_0090CF54(unsigned);
#pragma code_seg(".text$00613640")
void G239V_00613640::Ov_00613640(G239E_00613640* pos, const G239E_00613640& x, const G239FT_00613640& ft, unsigned n, bool atEnd)
{
	unsigned old = e - s;
	unsigned len = old + Mx(old, n);
	G239E_00613640* ns = len ? (G239E_00613640*)G239A_0090CF54(len * 12) : 0;
	G239E_00613640* nf = ns;
	for (G239E_00613640* p = s; p != pos; ++p, ++nf)
		if (nf) nf->Cp_007CED60(*p);
	if (n == 1) {
		if (nf) nf->Cp_007CED60(x);
		++nf;
	} else {
		nf = Fill(nf, n, x);
	}
	if (!atEnd) nf = G239U_00611BD0(pos, e, nf, (const G239FT_00613640*)&atEnd);
	Clear_004638B0();
	e = nf; s = ns; c = ns + len;
}
#pragma code_seg()
