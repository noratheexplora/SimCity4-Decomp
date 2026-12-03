//@@block 004A7BB0
struct P_E_004A7BB0 { int a, b, c, d; };
#pragma code_seg(".text$004A7BB0")
P_E_004A7BB0 *__cdecl FUN_004a7bb0_004A7BB0(P_E_004A7BB0 *first, P_E_004A7BB0 *last, P_E_004A7BB0 pivot, bool (__cdecl *comp)(const P_E_004A7BB0 &, const P_E_004A7BB0 &))
{
    for (;;)
    {
        while (comp(*first, pivot))
            ++first;
        --last;
        while (comp(pivot, *last))
            --last;
        if (!(first < last))
            return first;
        P_E_004A7BB0 tmp = *first;
        *first = *last;
        *last = tmp;
        ++first;
    }
}
#pragma code_seg()


