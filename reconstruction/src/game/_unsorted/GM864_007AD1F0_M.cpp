//@@block 007AD1F0
struct E_7AD { int x, y, s; };
__forceinline bool Less_7AD(const E_7AD& a, const E_7AD& b)
{
    int d = (1 << a.s) + a.y - (1 << b.s) - b.y - b.x + a.x;
    return d < 0 || (d == 0 && a.x < b.x);
}
#pragma code_seg(".text$007AD1F0")
E_7AD* Part_7AD(E_7AD* first, E_7AD* last, E_7AD pivot)
{
    for (;;) {
        while (Less_7AD(*first, pivot))
            ++first;
        --last;
        while (Less_7AD(pivot, *last))
            --last;
        if (!(first < last))
            return first;
        E_7AD t = *first;
        *first = *last;
        *last = t;
        ++first;
    }
}
#pragma code_seg()




