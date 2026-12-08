struct G158_006E9BD0;
struct G158T_006E9BD0 { char pad[0xc]; unsigned count; char pad2[4]; char *arr; };
struct G158I_006E9BD0 {
    int a; unsigned idx; G158T_006E9BD0 *t;
    bool Sub6e96e0(G158_006E9BD0 *o);
};
struct G158N_006E9BD0 { G158N_006E9BD0 *next; G158N_006E9BD0 *prev; G158I_006E9BD0 *v; };
struct G158X_006E9BD0 { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual void a6(); virtual void a7();
  virtual void M20(int a, int b); };
struct G158_006E9BD0 {
  virtual void v0();
  virtual void v1();
  virtual void v2();
  virtual void v3();
  virtual void v4();
  virtual void v5();
  virtual void v6();
  virtual void v7();
  virtual void v8();
  virtual void v9();
  virtual void v10();
  virtual void v11();
  virtual void v12();
  virtual void M34(G158I_006E9BD0 *i);
  virtual void v14();
  virtual void v15();
  virtual void v16();
  virtual void M44();
  char pad[0x2c - 4];
  G158X_006E9BD0 *x;
  char pad2[0x44 - 0x30];
  G158N_006E9BD0 *h;
  bool Sub6e92a0(G158I_006E9BD0 *i, int v);
  bool F();
};
#pragma code_seg(".text$006E9BD0")
bool G158_006E9BD0::F()
{
    G158N_006E9BD0 * c_46 = *(G158N_006E9BD0 * *)&h;
    for (G158N_006E9BD0 *n = c_46->next; n != c_46; n = n->next)
    {
        G158I_006E9BD0 *i = n->v;
        if (i->Sub6e96e0(this))
        {
            int k = i->idx + 1;
            if (k < i->t->count)
            {
                char *e = i->t->arr + k * 32;
                if (Sub6e92a0(i, *(int *)(e + 4)))
                {
                    k = i->idx + 1;
                    if (k < i->t->count)
                    {
                        i->idx = k;
                    }
                    x->M20(*(int *)(e + 0x18), *(int *)(e + 0x1c));
                    M34(i);
                    M44();
                }
            }
        }
    }
    return true;
}
#pragma code_seg()
