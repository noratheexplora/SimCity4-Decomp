struct G65S_00627160 { int v[3]; void Copy(const G65S_00627160 *o); };
struct G65E_00627160 {
    int a, b, c, d, e, f, g; G65S_00627160 s;
    void Cp(const G65E_00627160 *o) { a = o->a; b = o->b; c = o->c; d = o->d; e = o->e; f = o->f; g = o->g; s.Copy(&o->s); }
};
#pragma code_seg(".text$00627160")
G65E_00627160 * __cdecl F00627160(G65E_00627160 *b, G65E_00627160 *e, G65E_00627160 *d)
{
    G65E_00627160 *r = d;
    for (; b != e; ++b, ++r)
        if (r) r->Cp(b);
    return r;
}
#pragma code_seg()
