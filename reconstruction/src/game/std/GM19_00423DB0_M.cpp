struct G19V { void R(unsigned n, unsigned* v); void S(unsigned n, unsigned char* v); void Q(unsigned n, unsigned* v);
 void A(unsigned n); void B(unsigned n); void C(unsigned n); };
#pragma code_seg(".text$00423DB0")
void G19V::C(unsigned n) { unsigned z = 0; Q(n, &z); }
#pragma code_seg()
