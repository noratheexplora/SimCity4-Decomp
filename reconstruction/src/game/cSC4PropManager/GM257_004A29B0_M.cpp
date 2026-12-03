struct G257T_004A29B0 { int d[7]; };
struct G257P_004A29B0 {
  unsigned first; G257T_004A29B0 second;
  G257P_004A29B0(const G257P_004A29B0 &o) : first(o.first), second(o.second) {}
};
struct G257N_004A29B0 { G257N_004A29B0 *next; G257P_004A29B0 val; };
void *__cdecl G257A_0090CF54(unsigned n);
struct G257B_004A29B0 {
  G257N_004A29B0 **b, **e;
  unsigned size() const { return (unsigned)(e - b); }
  G257N_004A29B0 *&operator[](unsigned i) { return b[i]; }
};
struct G257H_004A29B0 {
  int pad0; G257B_004A29B0 bk; int pad3; unsigned n;
  void Resize_004F0940(unsigned n);
  G257P_004A29B0 *Ins(const G257P_004A29B0 &v);
};
inline void *operator new(unsigned, void *p) { return p; }
#pragma code_seg(".text$004A29B0")
G257P_004A29B0 *G257H_004A29B0::Ins(const G257P_004A29B0 &v)
{
  Resize_004F0940(n + 1);
  unsigned k = v.first % bk.size();
  G257N_004A29B0 *first = bk[k];
  G257N_004A29B0 *t = (G257N_004A29B0 *)G257A_0090CF54(sizeof(G257N_004A29B0));
  t->next = 0;
  if (&t->val) new (&t->val) G257P_004A29B0(v);
  t->next = first;
  bk[k] = t;
  ++n;
  return &t->val;
}
#pragma code_seg()
