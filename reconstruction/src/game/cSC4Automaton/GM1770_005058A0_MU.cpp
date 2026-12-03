#define G199D_005058A0(n) virtual void n##0(); virtual void n##1(); virtual void n##2(); virtual void n##3(); virtual void n##4(); virtual void n##5(); virtual void n##6(); virtual void n##7(); virtual void n##8(); virtual void n##9();
struct G199Q_005058A0_005058A0 { virtual void v0_005058A0(); };
struct G199E_005058A0_005058A0 { bool Find_0051D970(int name, int *out); };
struct G199R_005058A0_005058A0 {
  virtual void v0_005058A0(); virtual void v1_005058A0(); virtual void v2_005058A0(); virtual void v3();
  virtual unsigned Count(); virtual G199R_005058A0_005058A0 *Get5();
  G199D_005058A0(a) G199D_005058A0(b) G199D_005058A0(c) G199D_005058A0(d) G199D_005058A0(e) G199D_005058A0(f) G199D_005058A0(g) G199D_005058A0(h) G199D_005058A0(i)
  virtual void y0_005058A0(); virtual void y1(); virtual void y2(); virtual void y3_005058A0(); virtual void y4_005058A0(); virtual void y5_005058A0(); virtual void y6_005058A0();
  virtual unsigned *List();
};
struct G199T_005058A0_005058A0 {
  virtual void v0_005058A0(); virtual void v1_005058A0(); virtual void v2_005058A0(); virtual void v3(); virtual void v4(); virtual void v5_005058A0(); virtual void v6_005058A0(); virtual void v7_005058A0(); virtual void v8_005058A0();
  virtual G199R_005058A0_005058A0 *Svc(unsigned id);
};
struct G199S_005058A0_005058A0 {
  virtual void v0_005058A0(); virtual void v1_005058A0(); virtual void v2_005058A0(); virtual void v3(); virtual void v4(); virtual void v5_005058A0();
  virtual G199E_005058A0_005058A0 *Get(unsigned id);
};
struct G199G_005058A0_005058A0 {
  G199D_005058A0(a) G199D_005058A0(b) G199D_005058A0(c) G199D_005058A0(d) virtual void y0_005058A0(); virtual void y1(); virtual void y2(); virtual void y3_005058A0(); virtual void y4_005058A0(); virtual void y5_005058A0();
  virtual void y6_005058A0(); virtual void y7_005058A0();
  virtual G199S_005058A0_005058A0 *Mgr();
};
extern G199G_005058A0_005058A0 *DAT_00b43cec_005058A0;
struct G199A_005058A0_005058A0 {
  char pad[0xc]; G199T_005058A0_005058A0 f0c;
  int GetAnimOffsetByName(int name);
};
#pragma code_seg(".text$005058A0")
int G199A_005058A0_005058A0::GetAnimOffsetByName(int name)
{
    int r = 0;
    G199R_005058A0_005058A0 *s = f0c.Svc(0xaa1dd396);
    if (s)
    {
        G199S_005058A0_005058A0 *m = DAT_00b43cec_005058A0->Mgr();
        s = s->Get5();
        unsigned *l = s->List();
        for (unsigned i = 0; i < s->Count(); i++)
        {
            G199E_005058A0_005058A0 *e = m->Get(l[i]);
            int out;
            if (e && e->Find_0051D970(name, &out))
            {
                r = out; break;
            }
        }
    }
    return r;
}
#pragma code_seg()
