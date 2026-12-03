struct G257T_006D6FD0 { short d[33]; };
struct G257P_006D6FD0 {
  unsigned first; G257T_006D6FD0 second;
  G257P_006D6FD0(const G257P_006D6FD0 &o) : first(o.first), second(o.second) {}
};
struct G257N_006D6FD0 { G257N_006D6FD0 *next; G257P_006D6FD0 val; };
void *__cdecl G257A_0090CF54(unsigned n);
struct G257B_006D6FD0 {
  G257N_006D6FD0 **b, **e;
  unsigned size() const { return (unsigned)(e - b); }
  G257N_006D6FD0 *&operator[](unsigned i) { return b[i]; }
};
struct G257H_006D6FD0 {
  int pad0; G257B_006D6FD0 bk; int pad3; unsigned n;
  void Resize_004F0940(unsigned n);
  G257P_006D6FD0 *Ins(const G257P_006D6FD0 &v);
};
inline void *operator new(unsigned, void *p) { return p; }
#pragma code_seg(".text$006D6FD0")
G257P_006D6FD0 *G257H_006D6FD0::Ins(const G257P_006D6FD0 &v)
{
  Resize_004F0940(n + 1);
  unsigned k = v.first % bk.size();
  G257N_006D6FD0 *first = bk[k];
  G257N_006D6FD0 *t = (G257N_006D6FD0 *)G257A_0090CF54(sizeof(G257N_006D6FD0));
  t->next = 0;
  if (&t->val) new (&t->val) G257P_006D6FD0(v);
  t->next = first;
  bk[k] = t;
  ++n;
  return &t->val;
}
#pragma code_seg()
