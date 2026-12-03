//@@block 00726780
struct E726 { int k; float a; float b; };
__forceinline bool Less726(const E726& x, const E726& y)
{
    if (x.k < y.k) return true;
    if (y.k < x.k) return false;
    if (x.a < y.a) return true;
    if (y.a < x.a) return false;
    return x.b < y.b;
}
#pragma code_seg(".text$00726780")
void F726780(E726* last, E726 val)
{
    E726* next = last - 1;
    while (Less726(val, *next)) {
        *last = *next;
        last = next;
        --next;
    }
    *last = val;
}
#pragma code_seg()



