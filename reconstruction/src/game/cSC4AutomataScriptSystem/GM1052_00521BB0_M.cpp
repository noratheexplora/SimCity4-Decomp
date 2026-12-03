//@@block 00521BB0
struct T521 {
    int a; float f; int b; unsigned u; char rest[0x7c - 0x10];
    T521(const T521& o);
    T521& operator=(const T521& o);
    ~T521();
};
struct Cmp521 {
    bool operator()(const T521& x, const T521& y) const { return x.f < y.f || x.u > y.u; }
};
void __cdecl PushHeap521(T521* first, int hole, int top, T521 val, Cmp521 comp);
#pragma code_seg(".text$00521BB0")
void __cdecl AdjustHeap521(T521* first, int hole, int len, T521 val, Cmp521 comp)
{
    int top = hole;
    int sc = 2 * hole + 2;
    while (sc < len) {
        if (comp(first[sc], first[sc - 1]))
            sc--;
        first[hole] = first[sc];
        hole = sc;
        sc = 2 * (sc + 1);
    }
    if (sc == len) {
        first[hole] = first[sc - 1];
        hole = sc - 1;
    }
    PushHeap521(first, hole, top, val, comp);
}
#pragma code_seg()



