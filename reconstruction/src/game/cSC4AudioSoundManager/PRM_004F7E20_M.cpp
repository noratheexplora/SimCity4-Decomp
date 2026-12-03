struct G158O_004F7E20 {
  virtual void v0();
  virtual void v1();
  virtual void Release();
};
struct G158Q_004F7E20 {
  virtual void v0();
  virtual void v1();
  virtual void v2();
  virtual void v3();
  virtual void v4();
  virtual void v5();
  virtual void v6();
  virtual void v7();
  virtual void Use(G158O_004F7E20 *o);
  virtual void v9();
  virtual void v10();
  virtual void v11();
  virtual void v12();
  virtual bool Get(unsigned a, unsigned b, G158O_004F7E20 **out, int, int, int, int);
};
struct G158_004F7E20 {
    char pad[0x5c];
    G158Q_004F7E20 *q;
    bool F();
};
#pragma code_seg(".text$004F7E20")
bool G158_004F7E20::F()
{
    G158O_004F7E20 *o;
    if (q)
    {
        o = 0;
        G158Q_004F7E20 * c_89 = q;
        if (!c_89->Get(0x4a8c52c8, 0x5b523ba4, &o, 0, 0, 0, 0))
        {
            if (o)
            {
                o->Release();
            }
            return false;
        }
        q->Use(o);
        if (o)
        {
            o->Release();
        }
        return true;
    }
    return false;
}
#pragma code_seg()
