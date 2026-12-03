struct G257E_007E49D0 { char pad[36]; };
struct G257V_007E49D0 {
  G257E_007E49D0 *b, *e;
  unsigned size() const { return e - b; }
  void erase(G257E_007E49D0 *f, G257E_007E49D0 *l);
  void insert(G257E_007E49D0 *p, unsigned n, const G257E_007E49D0 &x);
  void resize(unsigned n, const G257E_007E49D0 &x);
};
#pragma code_seg(".text$007E49D0")
void G257V_007E49D0::resize(unsigned n, const G257E_007E49D0 &x)
{
  if (n < size())
    erase(b + n, e);
  else
    insert(e, n - size(), x);
}
#pragma code_seg()
