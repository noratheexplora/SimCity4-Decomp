struct G199N_004F0D40 { G199N_004F0D40 *next; unsigned key; unsigned val; };
struct G199H_004F0D40;
struct G199I_004F0D40 { G199N_004F0D40 *cur; G199H_004F0D40 *ht; };
struct G199B_004F0D40 {
  G199N_004F0D40 **b, **e;
  unsigned size() const { return (unsigned)(e - b); }
  G199N_004F0D40 *&operator[](unsigned i) { return b[i]; }
};
struct G199H_004F0D40 {
  int pad; G199B_004F0D40 bk; int pad2; unsigned n;
  void Erase_00489CF0(const G199I_004F0D40 &it);
  G199I_004F0D40 Find(unsigned key) {
    G199N_004F0D40 *p = bk[key % bk.size()];
    while (p && p->key != key) p = p->next;
    G199I_004F0D40 r; r.cur = p; r.ht = this;
    return r;
  }
};
struct G199O_004F0D40 { unsigned key; char pad[0x14]; G199H_004F0D40 *f18; };
void __cdecl G199Del_005E5620(G199O_004F0D40 *o);
void __cdecl G199Free_0090CF63(void *p);
struct G199L_004F0D40 { G199L_004F0D40 *next, *prev; G199O_004F0D40 *val; };
struct G199C_004F0D40 {
  G199L_004F0D40 *head; int f4, f8;
  void Clear();
};
#pragma code_seg(".text$004F0D40")
void G199C_004F0D40::Clear()
{
  G199L_004F0D40 *h = head;
  G199L_004F0D40 *it = h->next;
  while (it != h) {
    G199O_004F0D40 *o = it->val;
    G199H_004F0D40 *t = o->f18;
    G199I_004F0D40 r = t->Find(o->key);
    t->Erase_00489CF0(r);
    G199Del_005E5620(o);
    G199L_004F0D40 *n = it->next;
    G199L_004F0D40 *p = it->prev;
    p->next = n;
    n->prev = p;
    G199Free_0090CF63(it);
    it = n;
  }
  f8 = f4;
  f4 = 0;
}
#pragma code_seg()
