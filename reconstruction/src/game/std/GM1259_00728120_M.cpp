//@@block 00728120
struct E12 { unsigned a, b, c; E12(const E12 &o) : a(o.a), b(o.b), c(o.c) {} };
void F727e80(E12 *first, E12 *it, E12 val, unsigned cmp);
#pragma code_seg(".text$00728120")
void F728120(E12 *first, E12 *last, unsigned cmp)
{
    if (first == last) return;
    for (E12 *i = first + 1; i != last; ++i)
        F727e80(first, i, *i, cmp);
}
#pragma code_seg()





