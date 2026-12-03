struct G43U1 { int a; void Cp(const G43U1 *o); };
struct G43U2 { int a; void Cp(const G43U2 *o); };
struct G43E4 { int p0, a, b, c, d; G43U1 s1; int pad[2]; int e, f, g; G43U2 s2; int pad2[2]; int h, i; };
#pragma code_seg(".text$005A9D00")
void __cdecl G43Copy(G43E4 *d, G43E4 *end, G43E4 *s)
{
    if (d != end) {
        do {
            d->a = s->a; d->b = s->b; d->c = s->c; d->d = s->d;
            d->s1.Cp(&s->s1);
            d->e = s->e; d->f = s->f; d->g = s->g;
            d->s2.Cp(&s->s2);
            d->h = s->h; d->i = s->i;
            ++d;
        } while (d != end);
    }
}
#pragma code_seg()
