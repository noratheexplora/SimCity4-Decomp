struct G62K_004BDEC0 { int a, b, c, d; };
#pragma code_seg(".text$004BDEC0")
G62K_004BDEC0 *__cdecl Fn_004BDEC0(G62K_004BDEC0 *p, unsigned n, const G62K_004BDEC0 *s)
{
    G62K_004BDEC0 *q = p;
    for (; n > 0; --n, ++q)
        if (q) { q->a = s->a; q->b = s->b; q->c = s->c; q->d = s->d; }
    return q;
}
#pragma code_seg()
