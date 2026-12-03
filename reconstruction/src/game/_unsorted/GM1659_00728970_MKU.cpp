//@@block 00728970
struct E { int a; float b, c; E() {} E(const E& o) : a(o.a), b(o.b), c(o.c) {} };
void __cdecl Mk_00728970(E *, E *, int, int, int);
void __cdecl Adj_00728970(E *, int, int, E, int);
void __cdecl Srt_00728970(E *, E *, int);
inline bool Lt_00728970(const E &x, const E &y)
{
    if (x.a < y.a) return true;
    if (y.a < x.a) return false;
    if (x.b < y.b) return true;
    if (y.b < x.b) return false;
    return x.c < y.c;
}
__forceinline void PopHeap_00728970(E *first, E *last, E *result, E val, int cmp)
{
    *result = *first;
    Adj_00728970(first, 0, last - first, val, cmp);
}
#pragma code_seg(".text$00728970")
void __cdecl F728970_00728970(E *first, E *mid, E *last, int unused, int cmp)
{
    Mk_00728970(first, mid, cmp, 0, 0);
    for (E *p = mid; p < last; ++p)
        if (Lt_00728970(*p, *first))
            PopHeap_00728970(first, mid, p, E(*p), cmp);
    Srt_00728970(first, mid, cmp);
}
#pragma code_seg()




