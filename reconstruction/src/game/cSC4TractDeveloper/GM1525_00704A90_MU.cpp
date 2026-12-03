//@@block 00704A90
struct E_704A90_00704A90;
typedef bool (__cdecl *Cmp_704A90)(E_704A90_00704A90 *, E_704A90_00704A90 *);
inline void ulinsert_704A90_00704A90(E_704A90_00704A90 **last, E_704A90_00704A90 *val, Cmp_704A90 comp)
{
    E_704A90_00704A90 **next = last;
    --next;
    while (comp(val, *next))
    {
        *last = *next;
        last = next;
        --next;
    }
    *last = val;
}
#pragma code_seg(".text$00704A90")
void __cdecl F_704A90_00704A90(E_704A90_00704A90 **first, E_704A90_00704A90 **last, E_704A90_00704A90 *, Cmp_704A90 comp)
{
    for (E_704A90_00704A90 **i = first; i != last; ++i)
        ulinsert_704A90_00704A90(i, *i, comp);
}
#pragma code_seg()


