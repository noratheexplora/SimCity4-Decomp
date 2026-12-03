//@@block 004A9DE0
struct P_E { int a, b, c, d; };
typedef bool (__cdecl *P_Cmp)(const P_E&, const P_E&);
P_E* __cdecl FUN_004a7bb0(P_E* first, P_E* last, P_E pivot, P_Cmp comp);
void __cdecl FUN_004a8cf0(P_E* first, P_E* mid, P_E* last, P_E* tag, P_Cmp comp);
__forceinline const P_E& P_median(const P_E& a, const P_E& b, const P_E& c, P_Cmp comp)
{
    if (comp(a, b)) {
        if (comp(b, c))
            return b;
        else if (comp(a, c))
            return c;
        else
            return a;
    } else if (comp(a, c))
        return a;
    else if (comp(b, c))
        return c;
    else
        return b;
}
#pragma code_seg(".text$004A9DE0")
void __cdecl FUN_004a9de0(P_E* first, P_E* last, P_E* tag, int depth, P_Cmp comp)
{
    while (last - first > 16) {
        if (depth == 0) {
            FUN_004a8cf0(first, last, last, 0, comp);
            return;
        }
        --depth;
        P_E* cut = FUN_004a7bb0(first, last, P_median(*first, *(first + (last - first) / 2), *(last - 1), comp), comp);
        FUN_004a9de0(cut, last, 0, depth, comp);
        last = cut;
    }
}
#pragma code_seg()



