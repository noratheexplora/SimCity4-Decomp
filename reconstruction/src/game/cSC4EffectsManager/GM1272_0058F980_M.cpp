//@@block 0058F980
struct E_0058F980 { unsigned a, b; E_0058F980(const E_0058F980 &o) : a(o.a), b(o.b) {} };
void F_0058f4b0(E_0058F980 *first, E_0058F980 *it, E_0058F980 val, unsigned cmp);
#pragma code_seg(".text$0058F980")
void F_0058F980(E_0058F980 *first, E_0058F980 *last, unsigned cmp)
{
    if (first == last) return;
    for (E_0058F980 *i = first + 1; i != last; ++i)
        F_0058f4b0(first, i, *i, cmp);
}
#pragma code_seg()

