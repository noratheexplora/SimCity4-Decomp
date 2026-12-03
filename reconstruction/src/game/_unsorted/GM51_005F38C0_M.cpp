void* __cdecl G51Alloc_005F38C0(unsigned n);
struct G51V; typedef G51V* G51Q;
struct G51I { int a, b, c, d; };
G51I* __cdecl G51Inner_005F36F0(G51I* f, G51I* l, G51I* d, G51Q* t);
struct G51V {
  G51I* b; G51I* e; G51I* cap;
};
#pragma code_seg(".text$005F38C0")
G51V* G51_005F38C0(G51V* first, G51V* last, G51V* dest) {
  G51V* d = dest;
  for (; first != last; ++first, ++d) {
    if (d) {
      unsigned n = first->e - first->b;
      d->b = 0; d->e = 0; d->cap = 0;
      G51I* p = n ? (G51I*)G51Alloc_005F38C0(n * sizeof(G51I)) : 0;
      d->b = p; d->e = p; d->cap = p + n;
      d->e = G51Inner_005F36F0(first->b, first->e, p, &last);
    }
  }
  return d;
}
#pragma code_seg()
