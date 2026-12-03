struct G199T_007120A0 { int d[11]; };
struct G199P_007120A0 {
  unsigned short first; G199T_007120A0 second;
  G199P_007120A0(const G199P_007120A0 &o) : first(o.first), second(o.second) {}
};
struct G199N_007120A0 { G199N_007120A0 *next; G199P_007120A0 val; };
void *__cdecl G199A_0090CF54(unsigned n);
struct G199B_007120A0 {
  G199N_007120A0 **b, **e;
  unsigned size() const { return (unsigned)(e - b); }
  G199N_007120A0 *&operator[](unsigned i) { return b[i]; }
};
struct G199H_007120A0 {
  int pad0; G199B_007120A0 bk; int pad3; unsigned n;
  void Resize_00710DD0(unsigned n);
  G199P_007120A0 *Ins(const G199P_007120A0 &v);
};
inline void *operator new(unsigned, void *p) { return p; }
#pragma code_seg(".text$007120A0")
G199P_007120A0 *G199H_007120A0::Ins(const G199P_007120A0 &v)
{
  Resize_00710DD0(n + 1);
  unsigned k = v.first % bk.size();
  G199N_007120A0 *first = bk[k];
  G199N_007120A0 *t = (G199N_007120A0 *)G199A_0090CF54(sizeof(G199N_007120A0));
  t->next = 0;
  if (&t->val) new (&t->val) G199P_007120A0(v);
  t->next = first;
  bk[k] = t;
  ++n;
  return &t->val;
}
#pragma code_seg()
