//@@block 004A88C0
struct E4_004A88C0_004A88C0 { int a, b, c, d; };
typedef char (*Cmp_004A88C0)(E4_004A88C0_004A88C0 *, E4_004A88C0_004A88C0 *);
void __cdecl FUN_004a7a70_004A88C0(E4_004A88C0_004A88C0 *, int, int, E4_004A88C0_004A88C0, Cmp_004A88C0);
inline void PopHeap2_004A88C0_004A88C0(E4_004A88C0_004A88C0 *first, E4_004A88C0_004A88C0 *last, E4_004A88C0_004A88C0 *result, E4_004A88C0_004A88C0 value, Cmp_004A88C0 comp)
{
    *result = *first;
    FUN_004a7a70_004A88C0(first, 0, (int)(last - first), value, comp);
}
inline void PopHeap_004A88C0_004A88C0(E4_004A88C0_004A88C0 *first, E4_004A88C0_004A88C0 *last, Cmp_004A88C0 comp)
{
    PopHeap2_004A88C0_004A88C0(first, last - 1, last - 1, E4_004A88C0_004A88C0(*(last - 1)), comp);
}
#pragma code_seg(".text$004A88C0")
void __cdecl F_004A88C0_004A88C0(E4_004A88C0_004A88C0 *first, E4_004A88C0_004A88C0 *last, Cmp_004A88C0 comp)
{
    while (last - first > 1)
        PopHeap_004A88C0_004A88C0(first, last--, comp);
}
#pragma code_seg()




