struct G139O_004ED180 { virtual void p0(); virtual void AddRef(); virtual void Rel(); };
struct G139Sp_004ED180 { G139O_004ED180 *p; G139Sp_004ED180() : p(0) {} ~G139Sp_004ED180() { if (p) p->Rel(); } };
struct G139X_004ED180 { char pad[0x60]; G139Sp_004ED180 f60; };
struct G139V_004ED180 { char pad[0x20]; G139O_004ED180 *f20; G139X_004ED180 *F4ecd60(); bool F004ED180(); };
#pragma code_seg(".text$004ED180")
bool G139V_004ED180::F004ED180()
{
    G139X_004ED180 *x = F4ecd60();
    G139O_004ED180 *n = (x ? x->f60 : G139Sp_004ED180()).p;
    G139O_004ED180 *old = f20;
    if (n != old) {
        if (n) n->AddRef();
        f20 = n;
        if (old) old->Rel();
    }
    return (bool)f20;
}
#pragma code_seg()
