//@@block 00727F20
struct In12_00727F20 { int b, c; In12_00727F20(const In12_00727F20 &o) : b(o.b), c(o.c) {} };
struct E12_00727F20 { int a; In12_00727F20 s; };
void __cdecl FUN_00726b10_00727F20(E12_00727F20 *, int, int, E12_00727F20, void *);
#pragma code_seg(".text$00727F20")
void __cdecl FUN_00727f20_00727F20(E12_00727F20 *first, E12_00727F20 *last, void *cmp)
{
    if (last - first < 2)
        return;
    int len = last - first;
    int parent = (len - 2) / 2;
    for (;;) {
        FUN_00726b10_00727F20(first, parent, len, E12_00727F20(*(first + parent)), cmp);
        if (parent == 0)
            return;
        parent--;
    }
}
#pragma code_seg()
