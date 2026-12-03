//@@block 00578760
struct S578 { int b, e; char pad[12]; void Asg(int, int, void *); };
struct E578 {
    int p0; S578 s; int x, y;
    E578 &operator=(const E578 &o)
    {
        const E578 *op = &o;
        const S578 *sp = op ? &op->s : 0;
        if (sp != &s) { char t; s.Asg(sp->b, sp->e, &t); }
        x = o.x;
        y = o.y;
        return *this;
    }
};
#pragma code_seg(".text$00578760")
E578 * __cdecl F578760(E578 *a, E578 *b, E578 *c)
{
    for (int n = b - a; n > 0; --n) {
        *c = *a;
        ++a; ++c;
    }
    return c;
}
#pragma code_seg()








