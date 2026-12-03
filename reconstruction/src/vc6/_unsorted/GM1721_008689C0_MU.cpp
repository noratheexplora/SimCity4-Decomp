// flags: vc6 /Og /Oi /Ot /Oy /Ob1 /Gs /GF /MT /Zl
struct G24Sn_008689C0 { int a, b, c; unsigned lim; };
extern G24Sn_008689C0 *G24Snd_008689C0;
#pragma code_seg(".text$008689C0")
void __cdecl G24Constrain_008689C0(unsigned *a, unsigned *b) { unsigned av = *a; unsigned lim = G24Snd_008689C0->lim; if (*b + av > lim) *b = lim - av; }
#pragma code_seg()
