//@@block 00742590
struct K11A { virtual void a(); };
struct K11B { virtual void b(); };
struct K11Rect { int a, b, c, d; };
struct K11Terr : K11A, K11B {
  char p[0x30]; int m38;
  void ComputeSpansForRectangle(const K11Rect&, int*, int*, int&, int&);
  bool CountSpans(const K11Rect& r, bool (K11Terr::*fn)(int), float frac);
};
#pragma code_seg(".text$00742590")
bool K11Terr::CountSpans(const K11Rect& r, bool (K11Terr::*fn)(int), float frac)
{
  int starts[257];
  int ends[257];
  int first, last;
  ComputeSpansForRectangle(r, starts, ends, first, last);
  int total = 0;
  int hits = 0;
  for (int row = first; row <= last; row++) {
    int s = starts[row];
    int idx = m38 * row + s;
    int e = ends[row];
    if (s <= e) {
      int n = e - s + 1;
      total += n;
      do {
        if ((this->*fn)(idx)) hits++;
        idx++;
      } while (--n);
    }
  }
  return hits >= (int)((float)total * frac);
}
#pragma code_seg()




