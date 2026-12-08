struct S {
  virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4();
  virtual void a5(); virtual void a6(); virtual void a7(); virtual void a8();
  virtual void Size(unsigned *n);
  virtual void a10(); virtual void a11();
  virtual void W(void *p);
};
void __cdecl FUN_005811f0(S *s, void *p);
struct V { char *data; void F005ABDC0(unsigned n); };
#pragma code_seg(".text$005ABEC0")
S *F005ABEC0(S *s, V *v)
{
    S *r = s;
    unsigned t;
    v->F005ABDC0((unsigned)s);
    unsigned i, off;
    i = 0;
    if ((unsigned)s > i)
    {
        do
        {
            {
                char *e = v->data + off;
                {
                    S * c_465 = r;
                    c_465->Size(&t);
                    *(unsigned *)e = t & 0xf;
                    FUN_005811f0(c_465, e + 4);
                    c_465->W(e + 0x10);
                    c_465->Size((unsigned *)(e + 0x14));
                }
            }
            i++, off += 0x18;
        }
        while (i < (unsigned)s);
    }
    return r;
    off = 0;
    r->Size((unsigned *)&s);
}
#pragma code_seg()
