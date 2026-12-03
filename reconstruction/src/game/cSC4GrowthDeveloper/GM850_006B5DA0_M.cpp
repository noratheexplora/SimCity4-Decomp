//@@block 006B5DA0
struct E_6B5DA0 { int a, b, c; };
typedef char (*P_6B5DA0)(E_6B5DA0 *, E_6B5DA0 *);
E_6B5DA0 *FUN_006b5480(E_6B5DA0 *, E_6B5DA0 *, E_6B5DA0, P_6B5DA0);
void FUN_006b5780(E_6B5DA0 *, E_6B5DA0 *, E_6B5DA0 *, int, P_6B5DA0);
#pragma code_seg(".text$006B5DA0")
void FUN_006b5da0(E_6B5DA0 *first, E_6B5DA0 *last, int unused, int depth, P_6B5DA0 pred)
{
    while (last - first > 16) {
        if (depth == 0) {
            FUN_006b5780(first, last, last, 0, pred);
            return;
        }
        --depth;
        E_6B5DA0 *mid = first + (last - first) / 2;
        E_6B5DA0 *m;
        if (pred(first, mid)) {
            if (pred(mid, last - 1))
                m = mid;
            else if (pred(first, last - 1))
                m = last - 1;
            else
                m = first;
        } else {
            if (pred(first, last - 1))
                m = first;
            else if (pred(mid, last - 1))
                m = last - 1;
            else
                m = mid;
        }
        E_6B5DA0 *cut = FUN_006b5480(first, last, *m, pred);
        FUN_006b5da0(cut, last, 0, depth, pred);
        last = cut;
    }
}
#pragma code_seg()






