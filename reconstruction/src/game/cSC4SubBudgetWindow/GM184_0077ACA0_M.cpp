struct G184O_0077ACA0 { virtual void d0(); virtual void AddRef(); };
struct G184E_0077ACA0 { G184O_0077ACA0 *p; int b, c; };
#pragma code_seg(".text$0077ACA0")
G184E_0077ACA0 *__cdecl G184F_0077ACA0(G184E_0077ACA0 *f, G184E_0077ACA0 *l, G184E_0077ACA0 *d)
{
    G184E_0077ACA0 *p = d;
    while (f != l) {
        if (p) {
            G184O_0077ACA0 *o = f->p;
            p->p = o;
            if (o) o->AddRef();
            p->b = f->b;
            p->c = f->c;
        }
        ++f; ++p;
    }
    return p;
}
#pragma code_seg()
