struct G66S_S_00631200 { int a, b, c; void Cp(const G66S_S_00631200* s); };
struct G66S_0_00631200 { int a, b, c, d, e, f; char g; G66S_S_00631200 s; };
#pragma code_seg(".text$00631200")
G66S_0_00631200* __cdecl gm66_00631200(G66S_0_00631200* f, G66S_0_00631200* l, G66S_0_00631200* d) {
    G66S_0_00631200* r = d;
    while (f != l) {
        if (r) {
            r->a = f->a; r->b = f->b; r->c = f->c; r->d = f->d; r->e = f->e; r->f = f->f; r->g = f->g;
            r->s.Cp(&f->s);
        }
        ++f; ++r;
    }
    return r;
}
#pragma code_seg()
