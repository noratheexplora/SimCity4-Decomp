struct G47A_00667B70 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual bool Test(void *e); };
struct G47B_00667B70 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8();
  virtual void Add(void *e); };
struct G47N_00667B70 { G47N_00667B70 *next; int x; void *e; };
struct G47_00667B70 { char pad[0x2c]; G47N_00667B70 *head; bool F(G47A_00667B70 *flt, G47B_00667B70 *dst); };
#pragma code_seg(".text$00667B70")
bool G47_00667B70::F(G47A_00667B70 *flt, G47B_00667B70 *dst)
{
  G47N_00667B70 *h = head;
  for (G47N_00667B70 *n = h->next; n != h; n = n->next)
    if (flt->Test(n->e)) dst->Add(n->e);
  return true;
}
#pragma code_seg()
