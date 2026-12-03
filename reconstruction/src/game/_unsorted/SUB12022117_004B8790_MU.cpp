struct G199P_004B8790_004B8790 {
  virtual void v0_004B8790(); virtual void v1_004B8790(); virtual void v2_004B8790(); virtual void v3(); virtual void v4();
  virtual void v5_004B8790(); virtual void v6_004B8790(); virtual void v7_004B8790(); virtual void v8_004B8790(); virtual void v9_004B8790();
  virtual void v10_004B8790(); virtual void v11_004B8790(); virtual void v12_004B8790(); virtual void v13_004B8790(); virtual void v14_004B8790();
  virtual void v15_004B8790(); virtual void v16_004B8790(); virtual void v17_004B8790(); virtual void v18_004B8790(); virtual void v19_004B8790();
  virtual void v20_004B8790(); virtual void v21_004B8790();
  virtual void *Op_004B8790(void *p, int f);
};
struct G199Q_004B8790_004B8790 {
  virtual void v0_004B8790(); virtual void v1_004B8790(); virtual void v2_004B8790(); virtual void v3(); virtual void v4();
  virtual void v5_004B8790(); virtual void v6_004B8790(); virtual void v7_004B8790(); virtual void v8_004B8790(); virtual void v9_004B8790();
  virtual void v10_004B8790(); virtual void v11_004B8790(); virtual void v12_004B8790(); virtual void v13_004B8790(); virtual void v14_004B8790();
  virtual void v15_004B8790(); virtual void v16_004B8790(); virtual void v17_004B8790(); virtual void v18_004B8790(); virtual void v19_004B8790();
  virtual void v20_004B8790(); virtual void v21_004B8790();
  virtual G199P_004B8790_004B8790 *Get();
};
struct G199E_004B8790_004B8790 {
  virtual void v0_004B8790(); virtual void v1_004B8790(); virtual void v2_004B8790(); virtual void v3(); virtual void v4();
  virtual void v5_004B8790(); virtual void v6_004B8790(); virtual void v7_004B8790(); virtual void v8_004B8790(); virtual void v9_004B8790();
  virtual void v10_004B8790(); virtual void v11_004B8790(); virtual void v12_004B8790(); virtual void v13_004B8790(); virtual void v14_004B8790();
  virtual void v15_004B8790(); virtual void v16_004B8790(); virtual void v17_004B8790(); virtual void v18_004B8790(); virtual void v19_004B8790();
  virtual void v20_004B8790(); virtual void v21_004B8790();
  virtual int Mode();
};
struct G199O_004B8790_004B8790 {
  void *Find(int a, int b);
  void Touch(void *n, int f);
  void *Active();
};
struct G199W_004B8790_004B8790 {
  virtual void v0_004B8790(); virtual void v1_004B8790(); virtual void v2_004B8790(); virtual void v3(); virtual void v4();
  virtual void v5_004B8790(); virtual void v6_004B8790(); virtual void v7_004B8790(); virtual void v8_004B8790(); virtual void v9_004B8790();
  virtual void v10_004B8790(); virtual void v11_004B8790(); virtual void v12_004B8790(); virtual void v13_004B8790(); virtual void v14_004B8790();
  virtual void v15_004B8790(); virtual void v16_004B8790(); virtual void v17_004B8790(); virtual void v18_004B8790(); virtual void v19_004B8790();
  virtual void v20_004B8790(); virtual void v21_004B8790();
  virtual void *Sel();
};
struct G199X_004B8790_004B8790 {
  virtual void v0_004B8790(); virtual void v1_004B8790(); virtual void v2_004B8790(); virtual void v3(); virtual void v4();
  virtual void v5_004B8790(); virtual void v6_004B8790(); virtual void v7_004B8790(); virtual void v8_004B8790(); virtual void v9_004B8790();
  virtual void v10_004B8790(); virtual void v11_004B8790(); virtual void v12_004B8790(); virtual void v13_004B8790(); virtual void v14_004B8790();
  virtual void v15_004B8790(); virtual void v16_004B8790(); virtual void v17_004B8790(); virtual void v18_004B8790(); virtual void v19_004B8790();
  virtual void v20_004B8790(); virtual void v21_004B8790();
  virtual void Set(void *p, int z);
};
extern G199E_004B8790_004B8790 *DAT_00b43dc4_004B8790;
struct G199T_004B8790_004B8790 {
  char pad[0x2c]; G199X_004B8790_004B8790 *f2c; G199W_004B8790_004B8790 *f30; void *f34; void *f38;
  bool OnMouseUpL(int a, int b, int c);
};
#pragma code_seg(".text$004B8790")
bool G199T_004B8790_004B8790::OnMouseUpL(int a, int b, int c)
{
    bool ok = DAT_00b43dc4_004B8790 && DAT_00b43dc4_004B8790->Mode() == 1;
    if (!ok) { f38 = 0; return false; }
    if (f30 && f2c)
    {
        G199O_004B8790_004B8790 *o = (G199O_004B8790_004B8790 *)f30->Sel();
        if (o)
        {
            void *n = o->Find(a, b);
            if (n)
            {
                o->Touch(n, 1);
                if (n == f38)
                {
                    void *r = o->Active();
                    if (r)
                    {
                        f2c->Set(r, 0);
                        return true;
                    }
                }
            }
        }
    }
    f38 = 0;
    return false;
}
#pragma code_seg()
// submitted: exp-d; model claude-opus-5-5
