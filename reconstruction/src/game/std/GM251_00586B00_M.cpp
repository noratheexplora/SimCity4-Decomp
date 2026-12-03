struct G251O_00586B00 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void AddRef(); virtual void Rel(); };
#pragma code_seg(".text$00586B00")
G251O_00586B00 **__cdecl G251F_00586B00(G251O_00586B00 **f, G251O_00586B00 **l, G251O_00586B00 **d)
{
    for (int n = l - f; n > 0; --n) {
        if (f != d) {
            G251O_00586B00 *s = *f;
            G251O_00586B00 *o = *d;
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
