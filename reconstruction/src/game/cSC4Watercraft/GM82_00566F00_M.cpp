struct G82S_00566F00 {
  virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6();
  virtual bool Ver(unsigned short *v);
};
struct G82_00566F00 {
    bool Inner(G82S_00566F00 *s);
    bool Read(G82S_00566F00 *s);
};
#pragma code_seg(".text$00566F00")
bool G82_00566F00::Read(G82S_00566F00 *s)
{
    unsigned short ver;
    s->Ver(&ver);
    if (ver != 2) return false;
    return Inner(s);
}
#pragma code_seg()
