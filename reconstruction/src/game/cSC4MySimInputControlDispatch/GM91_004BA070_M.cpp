struct G91Pt_004BA070 { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual void a6(); virtual void a7();
  virtual void Get(float *out); };
struct G91Pyl_004BA070 { virtual void a0(); virtual void a1(); virtual void a2(); virtual G91Pt_004BA070 *Pt(); };
struct G91VU_004BA070 { void Project(float *p); };
extern G91VU_004BA070 *DAT_00b43dd8;
struct G91_004BA070 { char pad[0x34]; int x; int y; void Calc(G91Pyl_004BA070 *p, int a, int b); };
#pragma code_seg(".text$004BA070")
void G91_004BA070::Calc(G91Pyl_004BA070 *p, int a, int b)
{
    float v[3];
    G91VU_004BA070 *vu = DAT_00b43dd8;
    p->Pt()->Get(v);
    vu->Project(v);
    x = (int)(v[0] - (float)a);
    y = (int)(v[1] - (float)b);
}
#pragma code_seg()
