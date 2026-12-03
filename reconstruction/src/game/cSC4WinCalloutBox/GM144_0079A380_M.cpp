struct G144R_0079A380 {
  virtual void s0();
  virtual void AddRef();
  virtual void Release();
  virtual int Get();
};
struct G144S_0079A380 {
  virtual void s0();
  virtual void s1();
  virtual void s2();
  virtual void s3();
  virtual void s4();
  virtual void s5();
  virtual void s6();
  virtual void s7();
  virtual void s8();
  virtual void s9();
  virtual void s10();
  virtual void s11();
  virtual void s12();
  virtual void s13();
  virtual void A(int v);
  virtual void s15();
  virtual void B(int v);
};
struct G144_0079A380 {
    char p0[4]; G144S_0079A380 sec; char p1[0x108-4-4];
    G144R_0079A380 *ref;
    void F(G144R_0079A380 *n);
};
#pragma code_seg(".text$0079A380")
void G144_0079A380::F(G144R_0079A380 *n)
{
    if (ref) sec.B(ref->Get());
    G144R_0079A380 *old = ref;
    if (n != old) {
        if (n) n->AddRef();
        ref = n;
        if (old) old->Release();
    }
    if (ref) sec.A(ref->Get());
}
#pragma code_seg()
