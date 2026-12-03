struct R_005A3DB0 { virtual void s0(); virtual void Rel(); virtual void Add(); };
struct P_005A3DB0 { R_005A3DB0 *p; };
#pragma code_seg(".text$005A3DB0")
void F_005A3DB0(P_005A3DB0 *f, P_005A3DB0 *l, const P_005A3DB0 *v)
{
    for (; f != l; ++f) {
        if (v == f) continue;
        R_005A3DB0 *n = v->p;
        R_005A3DB0 *o = f->p;
        if (n == o) continue;
        if (n) n->Add();
        f->p = n;
        if (o) o->Rel();
    }
}
#pragma code_seg()
