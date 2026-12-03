struct G171_Q_006D5D80 {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
  virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
  virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
  virtual void v18(); virtual void v19();
  virtual unsigned Cap(unsigned a, unsigned b);
  unsigned Used(unsigned a, unsigned b);
};
struct G171_C_006D5D80 {
  char pad0[0xc]; G171_Q_006D5D80 *q; char pad1[0x68 - 0x10]; unsigned lim; unsigned cur; char pad2[0x8c - 0x70]; unsigned id;
  bool Chk(unsigned a, unsigned char b);
};
#pragma code_seg(".text$006D5D80")
bool G171_C_006D5D80::Chk(unsigned a, unsigned char b)
{
  unsigned cap = q->Cap(a, b);
  if (cap > 0) {
    unsigned used = q->Used(a, b);
    if (used < cap) {
      unsigned r = cap - used;
      if (r >= lim) cur = lim; else cur = r;
      id = b;
      return true;
    }
  }
  return false;
}
#pragma code_seg()
