struct G89X_R_006C42D0; struct G89X_Q_006C42D0; struct G89X_P_006C42D0;
struct G89X_R_006C42D0 { virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15(); virtual void d16(); virtual void d17(); virtual void d18(); virtual void d19(); virtual void d20(); virtual void d21(); virtual void d22(); virtual void d23(); virtual void d24(); virtual void d25(); virtual void V68(int); };
struct G89X_Q_006C42D0 { virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual G89X_R_006C42D0 *V14(); };
struct G89X_P_006C42D0 { virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual G89X_Q_006C42D0 *V24(unsigned id); };
struct G89X_O_006C42D0 { virtual void d0(); virtual void d1(); virtual void d2(); virtual G89X_P_006C42D0 *VC(); };
struct G89X_A_006C42D0 { virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15(); virtual void d16(); virtual void d17(); virtual void d18(); virtual void d19(); virtual void d20(); virtual void d21(); virtual void d22(); virtual void d23(); virtual void d24(); virtual void d25(); virtual void d26(); virtual void d27(); virtual void V70(G89X_O_006C42D0 *o); };
struct G89X_D_006C42D0 {
    char pad[0x30];
    G89X_A_006C42D0 *a;
    void M(G89X_O_006C42D0 *o);
};
#pragma code_seg(".text$006C42D0")
void G89X_D_006C42D0::M(G89X_O_006C42D0 *o)
{
    a->V70(o);
    G89X_Q_006C42D0 *q = o->VC()->V24(0xc999c45e);
    if (q)
        q->V14()->V68(0);
}
#pragma code_seg()
