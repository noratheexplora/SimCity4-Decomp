struct G40S { void F(); };
struct G40Nd { char pad[0x14]; G40S sub; };
struct G40Hd { int a, b, c, d; };
G40Nd * __cdecl G40Find(int k, int *a, int *b, int *c);
void __cdecl G40Del(void *p);
struct G40Q { G40Hd *h; int cnt; void M(int k); };
#pragma code_seg(".text$005C7130")
void G40Q::M(int k) { G40Nd *n = G40Find(k, &h->b, &h->c, &h->d); n->sub.F(); if (n) G40Del(n); --cnt; }
#pragma code_seg()
