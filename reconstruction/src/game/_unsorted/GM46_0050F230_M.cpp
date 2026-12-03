struct G46G_0050F230 {
  char data[12];
  void Copy(const G46G_0050F230 *s);
};
#pragma code_seg(".text$0050F230")
G46G_0050F230 *__cdecl G46G_0050F230_fn(const G46G_0050F230 *first, const G46G_0050F230 *last, G46G_0050F230 *dest) {
  G46G_0050F230 *d = dest;
  for (; first != last; ++first, ++d) { if (d) d->Copy(first); }
  return d;
}
#pragma code_seg()
