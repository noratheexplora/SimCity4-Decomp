struct G46I_00588330 {
  char data[100];
  void Copy(const G46I_00588330 *s);
};
#pragma code_seg(".text$00588330")
G46I_00588330 *__cdecl G46I_00588330_fn(const G46I_00588330 *first, const G46I_00588330 *last, G46I_00588330 *dest) {
  G46I_00588330 *d = dest;
  for (; first != last; ++first, ++d) { if (d) d->Copy(first); }
  return d;
}
#pragma code_seg()
