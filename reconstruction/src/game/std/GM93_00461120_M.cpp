struct G93E_00461120 { int a, b, c; };
struct G93V_00461120 {
  G93E_00461120 *b, *e;
  unsigned size() const { return e - b; }
  void erase(G93E_00461120 *f, G93E_00461120 *l);
  void insert(G93E_00461120 *p, unsigned n, const G93E_00461120 &x);
  void resize(unsigned n, const G93E_00461120 &x);
};
#pragma code_seg(".text$00461120")
void G93V_00461120::resize(unsigned n, const G93E_00461120 &x)
{
  if (n < size())
    erase(b + n, e);
  else
    insert(e, n - size(), x);
}
#pragma code_seg()
