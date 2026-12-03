struct O_007B3290 { virtual void v0(); virtual void AddRef(); virtual void Rel(); };
struct E_007B3290 { O_007B3290 *p; char b; };
#pragma code_seg(".text$007B3290")
E_007B3290 *__cdecl F_007B3290(E_007B3290 *f, E_007B3290 *l, E_007B3290 *d)
{
    for (int n = l - f; n > 0; --n) {
        --l; --d;
        if (l != d) {
            O_007B3290 *s = l->p;
            O_007B3290 *o = d->p;
            if (s != o) {
                if (s) s->AddRef();
                d->p = s;
                if (o) o->Rel();
            }
        }
        d->b = l->b;
    }
    return d;
}
#pragma code_seg()
