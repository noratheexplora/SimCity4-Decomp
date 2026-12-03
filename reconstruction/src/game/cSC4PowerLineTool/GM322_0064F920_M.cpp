struct SS_0064F920 { int a, b, c; void Cp(const SS_0064F920* s); };
struct T_0064F920 { int a, b, c, d, e; char f, g; SS_0064F920 s; SS_0064F920 t; };
#pragma code_seg(".text$0064F920")
T_0064F920* __cdecl gm322_0064F920(T_0064F920* f, T_0064F920* l, T_0064F920* d) {
    T_0064F920* r = d;
    while (f != l) {
        if (r) {
            r->a = f->a; r->b = f->b; r->c = f->c; r->d = f->d; r->e = f->e; r->f = f->f; r->g = f->g;
            r->s.Cp(&f->s);
            r->t = f->t;
        }
        ++f; ++r;
    }
    return r;
}
#pragma code_seg()
