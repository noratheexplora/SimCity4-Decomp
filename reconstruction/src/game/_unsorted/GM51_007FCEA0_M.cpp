struct G51R { unsigned short cur; unsigned short cnt; short len; short p6; short* tab; unsigned short x; };
struct G51X { char pad[0x34]; G51R* r; char pad2[0x9c-0x38]; char f9c; char p9d, p9e; unsigned char c9f; int F(int idx); };
#pragma code_seg(".text$007FCEA0")
int G51X::F(int idx) {
  G51R* p = r;
  if (p && idx < p->cnt) {
    p->cur = (unsigned short)idx;
    p->len = p->tab[idx + 1] - p->tab[idx];
    unsigned v = r->x;
    if (v != c9f) { c9f = (unsigned char)v; f9c = 1; }
    return 2;
  }
  return 0;
}
#pragma code_seg()
