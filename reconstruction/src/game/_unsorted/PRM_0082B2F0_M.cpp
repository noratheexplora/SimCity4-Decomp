struct O82 {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6();
  virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
  virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
  virtual void Call(int a, int *p, int b);
  void F(int a0, int a1, int a2, int a3, int a4, int a5);
};
#pragma code_seg(".text$0082B2F0")
void O82::F(int a0, int a1, int a2, int a3, int a4, int a5)
{
    int loc[4];
    loc[0] = a1;
    loc[1] = a2;
    loc[2] = a3;
    loc[3] = a4;
    Call(a0, loc, a5);
}
#pragma code_seg()
