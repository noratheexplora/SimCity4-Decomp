struct G33Z { int a,b,c; short w; void C(G33Z*); };
#pragma code_seg(".text$005F37B0")
void __cdecl G33Rng(G33Z *f, G33Z *l, G33Z *s) { for (; f != l; ++f) { f->C(s); f->w = s->w; } }
#pragma code_seg()
