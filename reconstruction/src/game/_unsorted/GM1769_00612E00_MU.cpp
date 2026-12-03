unsigned *__cdecl Part_00611840_00612E00(unsigned *f, unsigned *l, unsigned pivot, int cmp);
void __cdecl Heap_0048A4B0_00612E00(unsigned *f, unsigned *m, unsigned *l, int z, int cmp);
inline const unsigned &Med_00612E00(const unsigned &a, const unsigned &b, const unsigned &c)
{
    if (a < b)
        if (b < c) return b;
        else if (a < c) return c;
        else return a;
    else if (a < c) return a;
    else if (b < c) return c;
    else return b;
}
#pragma code_seg(".text$00612E00")
void __cdecl Intro_00612E00_00612E00(unsigned *first, unsigned *last, int z, int depth, int cmp)
{
    while (last - first > 16) {
        if (depth == 0) {
            Heap_0048A4B0_00612E00(first, last, last, 0, cmp);
            return;
        }
        --depth;
        unsigned *cut = Part_00611840_00612E00(first, last, Med_00612E00(*first, *(first + (last - first) / 2), *(last - 1)), cmp);
        Intro_00612E00_00612E00(cut, last, 0, depth, cmp);
        last = cut;
    }
}
#pragma code_seg()
