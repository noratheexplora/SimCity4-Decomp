struct G251O_0058F020 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void AddRef(); virtual void Rel(); };
#pragma code_seg(".text$0058F020")
G251O_0058F020 **__cdecl G251F_0058F020(G251O_0058F020 **f, G251O_0058F020 **l, G251O_0058F020 **d)
{
    for (int n = l - f; n > 0; --n) {
        if (f != d) {
            G251O_0058F020 *s = *f;
            G251O_0058F020 *o = *d;
            if (s != o) {
                if (s) s->AddRef();
                *d = s;
                if (o) o->Rel();
            }
        }
        ++f; ++d;
    }
    return d;
}
#pragma code_seg()
