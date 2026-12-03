struct G109R_0046BFA0 { int l, t, r, b; };
struct G109N_0046BFA0 { char pad[0xec]; G109R_0046BFA0 rc; };
struct G109C_0046BFA0 {
    char p0[0x48]; G109N_0046BFA0 *end;
    void Find(G109N_0046BFA0 **out, unsigned k);
    G109R_0046BFA0 *F(unsigned k);
};
#pragma code_seg(".text$0046BFA0")
G109R_0046BFA0 *G109C_0046BFA0::F(unsigned k)
{
    G109N_0046BFA0 *it;
    Find(&it, k);
    if (it != end) {
        G109R_0046BFA0 *r = &it->rc;
        if (r->r - r->l != 0 && r->b - r->t != 0) return r;
    }
    return 0;
}
#pragma code_seg()
