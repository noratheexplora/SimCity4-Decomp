struct R168_0048ED90 { int l, t, r, b;
    bool F(const R168_0048ED90 *a, const R168_0048ED90 *c); };
#pragma code_seg(".text$0048ED90")
bool R168_0048ED90::F(const R168_0048ED90 *a, const R168_0048ED90 *c)
{
    if (a->r < c->l || a->l > c->r || a->b < c->t || a->t > c->b) {
        b = 0; t = 0; r = 0; l = 0;
        return false;
    }
    l = a->l > c->l ? a->l : c->l;
    t = a->t > c->t ? a->t : c->t;
    r = a->r < c->r ? a->r : c->r;
    b = a->b < c->b ? a->b : c->b;
    return true;
}
#pragma code_seg()
