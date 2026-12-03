struct R_0040DDF0 { virtual void s0(); virtual void AddRef(); };
struct E_0040DDF0 { R_0040DDF0 *p; int a, b, c; };
#pragma code_seg(".text$0040DDF0")
E_0040DDF0 *F_0040DDF0(const E_0040DDF0 *f, const E_0040DDF0 *l, E_0040DDF0 *d)
{
    E_0040DDF0 *r = d;
    for (; f != l; ++f, ++r) {
        if (r) {
            R_0040DDF0 *t = f->p;
            r->p = t;
            if (t) t->AddRef();
            r->a = f->a;
            r->b = f->b;
            r->c = f->c;
        }
    }
    return r;
}
#pragma code_seg()
