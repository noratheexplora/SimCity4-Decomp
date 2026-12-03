struct G184O_00490A60 { virtual void d0(); virtual void AddRef(); };
struct G184E_00490A60 { G184O_00490A60 *p; char b, c, e, g; };
#pragma code_seg(".text$00490A60")
G184E_00490A60 *__cdecl G184F_00490A60(G184E_00490A60 *f, G184E_00490A60 *l, G184E_00490A60 *d)
{
    G184E_00490A60 *p = d;
    while (f != l) {
        if (p) {
            G184O_00490A60 *o = f->p;
            p->p = o;
            if (o) o->AddRef();
            p->b = f->b;
            p->c = f->c;
            p->e = f->e;
        }
        ++f; ++p;
    }
    return p;
}
#pragma code_seg()
