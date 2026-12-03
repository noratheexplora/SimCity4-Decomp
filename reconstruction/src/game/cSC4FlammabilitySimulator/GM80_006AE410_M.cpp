struct G80P_006AE410 { virtual void p0(); virtual void p1(); virtual void p2(); virtual void p3(); virtual void p4(); virtual void p5(); virtual void p6(); virtual void p7(); virtual void p8(); virtual void p9(); virtual void p10(); virtual void p11(); virtual void p12(); virtual void p13(); virtual void p14(); virtual void p15(); virtual void p16(); virtual void p17(); virtual void p18(); virtual void p19(); virtual void p20(); virtual void p21(); virtual void p22(); virtual void p23(); virtual void p24();
  virtual float GetF(unsigned id, int x); };
struct G80Q_006AE410 { virtual void q0(); virtual void q1(); virtual void q2(); virtual void q3(); virtual void q4(); virtual void q5(); virtual void q6(); virtual void q7(); virtual void q8(); virtual void q9(); virtual void q10(); virtual void q11(); virtual void q12(); virtual void q13();
  virtual int Mode(); };
struct G80X_006AE410 { char pad[0x44]; G80Q_006AE410 *q; int gap; G80P_006AE410 *p; char pad2[0x80-0x50]; float mul;
  float Compute(); };
#pragma code_seg(".text$006AE410")
float G80X_006AE410::Compute()
{
    float r = p->GetF(0x28f42aa0, 0);
    if (q->Mode() == 2)
        r = r * mul;
    return r;
}
#pragma code_seg()
