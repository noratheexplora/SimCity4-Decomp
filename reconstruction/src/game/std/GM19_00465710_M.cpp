typedef unsigned short us;
us* __cdecl G19Cp(us* a, us* b, us* c);
struct G19UV { us* first; us* last; us* end; void Ins(us* pos, unsigned n, const us* v); void Resize(unsigned n, const us* v); };
#pragma code_seg(".text$00465710")
void G19UV::Resize(unsigned n, const us* v) {
  unsigned sz = last - first;
  if (n < sz) last = G19Cp(last, last, first + n);
  else Ins(last, n - sz, v);
}
#pragma code_seg()
