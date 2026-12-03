struct P_58E170_0058E170 { float k; int v; P_58E170_0058E170(){} P_58E170_0058E170(const P_58E170_0058E170&o):k(o.k),v(o.v){} };
struct Less_58E170_0058E170 { bool operator()(const P_58E170_0058E170 &a, const P_58E170_0058E170 &b) const { return a.k < b.k; } };
inline void ulinsert_58E170_0058E170(P_58E170_0058E170 *last, P_58E170_0058E170 val, Less_58E170_0058E170 comp)
{
    P_58E170_0058E170 *next = last;
    --next;
    while (comp(val, *next))
    {
        *last = *next;
        last = next;
        --next;
    }
    *last = val;
}
#pragma code_seg(".text$0058E170")
void __cdecl F_58E170_0058E170(P_58E170_0058E170 *first, P_58E170_0058E170 *last, Less_58E170_0058E170 comp)
{
    for (P_58E170_0058E170 *i = first; i != last; ++i)
        ulinsert_58E170_0058E170(i, *i, comp);
}
#pragma code_seg()
