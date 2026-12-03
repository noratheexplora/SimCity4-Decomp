struct G40Pr { int a, b; };
#pragma code_seg(".text$00463B90")
G40Pr * __cdecl G40Fill(G40Pr *d, unsigned n, const G40Pr *s) { unsigned i = 0; for (; i < n; ++i, ++d) *d = *s; return d; }
#pragma code_seg()
