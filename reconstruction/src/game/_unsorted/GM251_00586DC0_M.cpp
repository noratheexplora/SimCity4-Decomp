struct G251O_00586DC0 { virtual void v0(); virtual void Rel(); virtual void AddRef(); };
#pragma code_seg(".text$00586DC0")
G251O_00586DC0 **__cdecl G251F_00586DC0(G251O_00586DC0 **f, G251O_00586DC0 **l, G251O_00586DC0 **d)
{
    for (int n = l - f; n > 0; --n) {
        if (f != d) {
            G251O_00586DC0 *s = *f;
            G251O_00586DC0 *o = *d;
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
