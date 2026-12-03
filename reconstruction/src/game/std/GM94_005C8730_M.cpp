struct G94E_005C8730 { int a, b, c, d, e; };
struct G94V_005C8730 {
  G94E_005C8730 *b, *e;
  unsigned size() const { return e - b; }
  void erase(G94E_005C8730 *f, G94E_005C8730 *l);
  void insert(G94E_005C8730 *p, unsigned n, const G94E_005C8730 &x);
  void resize(unsigned n, const G94E_005C8730 &x);
};
#pragma code_seg(".text$005C8730")
void G94V_005C8730::resize(unsigned n, const G94E_005C8730 &x)
{
  if (n < size())
    erase(b + n, e);
  else
    insert(e, n - size(), x);
}
#pragma code_seg()
