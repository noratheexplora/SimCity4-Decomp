struct G18LN { G18LN *next; G18LN *prev; int val; };
struct G18Grp { char pad[0x30]; G18LN *head; };
struct G18ACM { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
  virtual void Add(int, int, int);
  bool AddAll(G18Grp *g, int a, int b); };
#pragma code_seg(".text$005163D0")
bool G18ACM::AddAll(G18Grp *g, int a, int b)
{
  for (G18LN *n = g->head->next; n != g->head; n = n->next)
    Add(a, n->val, b);
  return true;
}
#pragma code_seg()
