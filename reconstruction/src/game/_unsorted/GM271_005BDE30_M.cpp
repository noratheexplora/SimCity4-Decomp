struct G271L_005BDE30 { int a, b, c; void Assign_00408A70(int x, int y, void *z); };
struct G271E_005BDE30 { int k, m; G271L_005BDE30 l; };
#pragma code_seg(".text$005BDE30")
void __cdecl G271F_005BDE30(G271E_005BDE30 *f, G271E_005BDE30 *last, const G271E_005BDE30 *v)
{
    for (; f != last; ++f) {
        f->k = v->k;
        f->m = v->m;
        const G271L_005BDE30 &r = v->l;
        if (&r != &f->l)
            f->l.Assign_00408A70(r.a, r.b, &last);
    }
}
#pragma code_seg()
