struct G43S3 { int a; void Cp(const G43S3 *o); };
struct G43T3 { int a, b, c, d; char e; char pad[3]; int f, g, h, i, j, k, l, m, n, n2, n3; char o; char pad2[3]; G43S3 s; G43T3 *Assign(const G43T3 *p); };
#pragma code_seg(".text$00626750")
G43T3 *G43T3::Assign(const G43T3 *p)
{
    a = p->a; b = p->b; c = p->c; d = p->d; e = p->e;
    f = p->f; g = p->g; h = p->h; i = p->i; j = p->j; k = p->k; l = p->l; m = p->m; n = p->n;
    n2 = p->n2; n3 = p->n3; o = p->o;
    s.Cp(&p->s);
    return this;
}
#pragma code_seg()
