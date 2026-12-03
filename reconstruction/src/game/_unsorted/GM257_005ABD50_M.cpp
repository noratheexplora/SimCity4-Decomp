struct G257E_005ABD50 { char pad[24]; };
struct G257V_005ABD50 {
  G257E_005ABD50 *b, *e;
  unsigned size() const { return e - b; }
  void erase(G257E_005ABD50 *f, G257E_005ABD50 *l);
  void insert(G257E_005ABD50 *p, unsigned n, const G257E_005ABD50 &x);
  void resize(unsigned n, const G257E_005ABD50 &x);
};
#pragma code_seg(".text$005ABD50")
void G257V_005ABD50::resize(unsigned n, const G257E_005ABD50 &x)
{
  if (n < size())
    erase(b + n, e);
  else
    insert(e, n - size(), x);
}
#pragma code_seg()
