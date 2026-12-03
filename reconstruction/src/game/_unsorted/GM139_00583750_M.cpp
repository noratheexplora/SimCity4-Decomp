struct G139L_00583750 { void *a, *b; void F408a70(void *a, void *b, void *c); };
struct G139M_00583750 { void F462c10(G139M_00583750 *s); };
struct G139V_00583750 {
    int p0, p4, f8;
    G139L_00583750 f0c;
    int p14, f18, f1c, f20, f24, f28, f2c, f30;
    G139M_00583750 f34;
    G139V_00583750 *Assign(G139V_00583750 *s);
};
#pragma code_seg(".text$00583750")
G139V_00583750 *G139V_00583750::Assign(G139V_00583750 *s)
{
    G139V_00583750 *t = s;
    f8 = t->f8;
    G139L_00583750 *q = &t->f0c;
    if (q != &f0c) f0c.F408a70(q->a, q->b, &s);
    f30 = t->f30;
    f34.F462c10(&t->f34);
    f18 = t->f18;
    f1c = t->f1c;
    f20 = t->f20;
    f24 = t->f24;
    f28 = t->f28;
    f2c = t->f2c;
    return this;
}
#pragma code_seg()
