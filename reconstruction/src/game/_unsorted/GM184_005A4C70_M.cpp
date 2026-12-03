struct G184L_005A4C70 { int a, b, c; void Assign_00408A70(int x, int y, void *z); };
struct G184E_005A4C70 { int k; G184L_005A4C70 l; };
#pragma code_seg(".text$005A4C70")
void __cdecl G184F_005A4C70(G184E_005A4C70 *f, G184E_005A4C70 *last, const G184E_005A4C70 *v)
{
    for (; f != last; ++f) {
        f->k = v->k;
        const G184L_005A4C70 &r = v->l;
        if (&r != &f->l)
            f->l.Assign_00408A70(r.a, r.b, &last);
    }
}
#pragma code_seg()
