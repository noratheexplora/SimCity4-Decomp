struct G93E_00461120_00806AD0 { int a, b, c; };
struct G93V_00461120_00806AD0 {
  G93E_00461120_00806AD0 *b, *e;
  unsigned size() const { return e - b; }
  void erase(G93E_00461120_00806AD0 *f, G93E_00461120_00806AD0 *l);
  void insert(G93E_00461120_00806AD0 *p, unsigned n, const G93E_00461120_00806AD0 &x);
  void resize(unsigned n, const G93E_00461120_00806AD0 &x);
};
#pragma code_seg(".text$00806AD0")
void G93V_00461120_00806AD0::resize(unsigned n, const G93E_00461120_00806AD0 &x)
{
  if (n < size())
    erase(b + n, e);
  else
    insert(e, n - size(), x);
}
