struct S {
  virtual void a0_005ABEC0(); virtual void a1_005ABEC0(); virtual void a2(); virtual void a3_005ABEC0(); virtual void a4_005ABEC0();
  virtual void a5_005ABEC0(); virtual void a6_005ABEC0(); virtual void a7_005ABEC0(); virtual void a8();
  virtual void Read(unsigned *n);
  virtual void a10_005ABEC0(); virtual void a11_005ABEC0();
  virtual void ReadF(void *p);
};
struct E_5ABEC0_005ABEC0 { unsigned flags; char key[0xc]; float f; unsigned v; };
void __cdecl FUN_005811f0_005ABEC0(S *s, void *p);
struct V_005ABEC0 { E_5ABEC0_005ABEC0 *data; void Resize(unsigned n); };
#pragma code_seg(".text$005ABEC0")
S *F005ABEC0_005ABEC0(S *s, V_005ABEC0 *v)
{
    unsigned n;
    s->Read(&n);
    v->Resize(n);
    for (unsigned i = 0; i < n; i++)
    {
        E_5ABEC0_005ABEC0 *e = &v->data[i];
        unsigned t;
        s->Read(&t);
        e->flags = t & 0xf;
        FUN_005811f0_005ABEC0(s, e->key);
        s->ReadF(&e->f);
        s->Read(&e->v);
    }
    return s;
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: recorded draft passes s as the element count and never reads the count from the stream (missing first vcall +0x24), offset uninitialised, dead code after return
