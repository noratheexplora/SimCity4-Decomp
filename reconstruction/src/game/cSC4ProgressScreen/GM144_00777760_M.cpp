struct G144R_00777760 {
  virtual void s0();
  virtual void s1();
  virtual void Release();
  virtual void s3();
  virtual void Stop();
};
struct G144D_00777760 {
  virtual void s0();
  virtual void s1();
  virtual void s2();
  virtual void s3();
  virtual void s4();
  virtual void s5();
  virtual void Notify(void *s, unsigned id);
};
extern G144D_00777760 *DAT_00b43ccc;
struct G144Q_00777760 { void Clear(int a, int b); };
struct G144W_00777760 { void Reset(); };
struct G144_00777760 {
    char p0[0xc]; G144R_00777760 *r0c; char p1[0x18-0x10]; G144R_00777760 *r18; G144R_00777760 *r1c; G144Q_00777760 q20; int f24; char p2[0x98-0x28];
    G144R_00777760 *r98; char p3[0xa0-0x9c]; G144W_00777760 w; char p4[0xb8-0xa1]; char on;
    void F();
};
#pragma code_seg(".text$00777760")
void G144_00777760::F()
{
    if (on) {
        on = 0;
        if (r0c) {
            r0c->Stop();
            if (r0c) { G144R_00777760 *t = r0c; r0c = 0; t->Release(); }
        }
        q20.Clear(*(int *)&q20, f24);
        w.Reset();
        if (r98) { G144R_00777760 *t = r98; r98 = 0; t->Release(); }
        if (r18) { G144R_00777760 *t = r18; r18 = 0; t->Release(); }
        if (r1c) { G144R_00777760 *t = r1c; r1c = 0; t->Release(); }
        DAT_00b43ccc->Notify(this, 0x26d31ec0);
    }
}
#pragma code_seg()
