struct G151_R_004665C0 {
    int a, b, c, d;
    void Comb(const G151_R_004665C0 *p, const G151_R_004665C0 *q);
};
#pragma code_seg(".text$004665C0")
void G151_R_004665C0::Comb(const G151_R_004665C0 *p, const G151_R_004665C0 *q)
{
    a = p->a < q->a ? p->a : q->a;
    b = p->b < q->b ? p->b : q->b;
    c = p->c > q->c ? p->c : q->c;
    d = p->d > q->d ? p->d : q->d;
}
#pragma code_seg()
