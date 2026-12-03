struct G144S_005E9B50_005E9B50 {
  virtual void s0_005E9B50();
  virtual void s1();
  virtual void s2();
  virtual void s3_005E9B50();
  virtual void s4_005E9B50();
  virtual void s5_005E9B50();
  virtual void s6_005E9B50();
  virtual void GetVer(unsigned short *v);
};
void G144_rd_005E9B50_005E9B50(G144S_005E9B50_005E9B50 *s, unsigned char *p);
struct G144_005E9B50_005E9B50 {
    char p0[8]; unsigned char b8, b9, b10;
    bool Next_005E9B50(G144S_005E9B50_005E9B50 *s);
    bool F(G144S_005E9B50_005E9B50 *s);
};
#pragma code_seg(".text$005E9B50")
bool G144_005E9B50_005E9B50::F(G144S_005E9B50_005E9B50 *s)
{
    unsigned short v;
    s->GetVer(&v);
    if (v < 3)
    {
        return false;
    }
    G144_rd_005E9B50_005E9B50(s, &b8);
    G144_rd_005E9B50_005E9B50(s, &b9);
    if (v < 4)
    {
        b10 = b9;
    }
    else
    {
        G144_rd_005E9B50_005E9B50(s, (&b10));
    }
    return Next_005E9B50(s);
}
#pragma code_seg()
