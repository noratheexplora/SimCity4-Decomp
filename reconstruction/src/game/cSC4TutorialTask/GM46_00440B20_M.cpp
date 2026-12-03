struct G46F_00440B20 {
  int a, b, c;
  void Copy(const G46F_00440B20 *s);
};
#pragma code_seg(".text$00440B20")
G46F_00440B20 *__cdecl G46F_00440B20_fn(const G46F_00440B20 *first, const G46F_00440B20 *last, G46F_00440B20 *dest) {
  G46F_00440B20 *d = dest;
  for (; first != last; ++first, ++d) { if (d) d->Copy(first); }
  return d;
}
#pragma code_seg()
