// NM 00474350: 139 vs 143 B; orig reloads sentinel/first node from memory in loop condition (no CSE), 2-3 diff regions
struct C474350;
struct LN474350 { LN474350 *next; LN474350 *prev; C474350 *child; };
struct H474350 { LN474350 *sent; void F5650a0(); };
struct Rel474350 { virtual void v00(); virtual void v04(); virtual void v08(); };
void __cdecl FUN_005e5620(void *); // 0x5e5620
void __cdecl FUN_0090cf63(void *); // 0x90cf63
struct C474350 {
  H474350 *h; Rel474350 *p4; unsigned vt8; void *buf; char pad[0x2c - 0x10]; char flag;
  void F();
};
#pragma code_seg(".text$00474350")
void C474350::F()
{
  if (flag) {
    if (p4) p4->v08();
    H474350 *hp = h;
    while (hp->sent->next != hp->sent) {
      C474350 *c = hp->sent->next->child;
      if (c) {
        c->F();
        FUN_005e5620(c);
      }
      LN474350 *n = h->sent->next;
      LN474350 *nx = n->next;
      LN474350 *pv = n->prev;
      pv->next = nx;
      nx->prev = pv;
      FUN_0090cf63(n);
      hp = h;
    }
    H474350 *hh = h;
    if (hh) {
      hh->F5650a0();
      FUN_005e5620(hh);
    }
  }
  vt8 = 0xa80810;
  if (buf) FUN_0090cf63(buf);
}
#pragma code_seg()
