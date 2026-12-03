struct L_007DE0A0 { void *a, *b, *c; void F_00408420(void *a, void *b, void *x); };
struct G_007DE0A0 {
    int f0; L_007DE0A0 l4; L_007DE0A0 l10; int f1c, f20, f24;
    G_007DE0A0 *Init(G_007DE0A0 *s);
};
#pragma code_seg(".text$007DE0A0")
G_007DE0A0 *G_007DE0A0::Init(G_007DE0A0 *s)
{
    G_007DE0A0 *t = s;
    f0 = t->f0;
    L_007DE0A0 *p = &l4; void *z = 0;
    p->a = z; p->b = z; p->c = z;
    p->F_00408420(t->l4.a, t->l4.b, &s);
    p = &l10;
    p->a = z; p->b = z; p->c = z;
    p->F_00408420(t->l10.a, t->l10.b, &s);
    f1c = t->f1c;
    f20 = t->f20;
    f24 = t->f24;
    return this;
}
#pragma code_seg()

