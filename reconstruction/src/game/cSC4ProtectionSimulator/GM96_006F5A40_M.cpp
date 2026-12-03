struct G96R_006F5A40 { int p0[2]; int f8; int p1[3]; int p2[2]; int f20; int p3[2]; };
struct G96G_006F5A40 { virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual bool Get(int a, G96R_006F5A40 *r); };
extern G96G_006F5A40 *DAT_00b43d04;
struct G96P_006F5A40 { void F(int a, int b); void End(int a); };
#pragma code_seg(".text$006F5A40")
void G96P_006F5A40::End(int a)
{
    G96R_006F5A40 r;
    if (DAT_00b43d04 && DAT_00b43d04->Get(a, &r))
        F(r.f20, r.f8);
}
#pragma code_seg()
