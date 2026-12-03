struct G169R_0079DD60 {
    int l, t, r, b;
    bool F(const G169R_0079DD60 *a, const G169R_0079DD60 *c);
};
#pragma code_seg(".text$0079DD60")
bool G169R_0079DD60::F(const G169R_0079DD60 *a, const G169R_0079DD60 *c)
{
    if (a->r > c->l && a->l < c->r && a->b > c->t && a->t < c->b) {
        l = a->l > c->l ? a->l : c->l;
        t = a->t > c->t ? a->t : c->t;
        r = a->r < c->r ? a->r : c->r;
        b = a->b < c->b ? a->b : c->b;
        return true;
    }
    l = r = t = b = 0;
    return false;
}
#pragma code_seg()
