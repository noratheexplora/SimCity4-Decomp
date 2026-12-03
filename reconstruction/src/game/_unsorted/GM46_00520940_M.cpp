struct G46H_00520940 {
  char data[124];
  void Copy(const G46H_00520940 *s);
};
#pragma code_seg(".text$00520940")
G46H_00520940 *__cdecl G46H_00520940_fn(const G46H_00520940 *first, const G46H_00520940 *last, G46H_00520940 *dest) {
  G46H_00520940 *d = dest;
  for (; first != last; ++first, ++d) { if (d) d->Copy(first); }
  return d;
}
#pragma code_seg()
