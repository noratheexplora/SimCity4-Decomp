struct S {
  virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4();
  virtual void a5(); virtual void a6(); virtual void a7(); virtual void a8();
  virtual void Size(unsigned *n);
  virtual void a10(); virtual void a11();
  virtual void W(void *p);
};
struct FV { float *data; void F00464130(unsigned n, float *f); };
#pragma code_seg(".text$005DB4B0")
S *F005DB4B0(S *s, FV *v)
{
    S * c_11 = *(S * volatile*)&s;
    S *r = c_11;
    float L;
    unsigned *pn = (unsigned *)&s;
    r->Size(pn);
    unsigned n = *pn;
    if (n < 1000000)
    {
        L = 0;
        v->F00464130(n, &L);
        for (unsigned i = 0; i < *pn; i++)
        {
            r->W(&L);
            v->data[i] = L;
        }
    }
    return r;
}
#pragma code_seg()
