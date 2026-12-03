struct G19Vec { unsigned pad; unsigned** last; unsigned** end;
  void PB(unsigned** v); void Ins(unsigned** pos, unsigned** v, unsigned*** pv, unsigned n, unsigned m); };
#pragma code_seg(".text$007EBD30")
void G19Vec::PB(unsigned** v) {
  if (last != end) { if (last) *last = *v; ++last; }
  else Ins(last, v, &v, 1, 1);
}
#pragma code_seg()
