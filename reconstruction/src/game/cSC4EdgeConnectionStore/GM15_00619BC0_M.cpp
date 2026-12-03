extern unsigned DAT_00aa7ce8[];
struct G15En { unsigned char t; unsigned v; };
struct G15C { unsigned char n; char p[3]; unsigned char t; char p2[3]; unsigned v; G15En *e; unsigned Cfg(); };
#pragma code_seg(".text$00619BC0")
unsigned G15C::Cfg() {
  unsigned r = 0;
  if (DAT_00aa7ce8[t] & 0x304) r = v;
  if (n > 0) {
    G15En *p = e;
    unsigned c = n;
    do {
      if (DAT_00aa7ce8[p->t] & 0x304) r |= p->v;
      p++;
      c--;
    } while (c != 0);
  }
  return r;
}
#pragma code_seg()
