struct Loc_0048A170 { int a, b, c; };
struct V_0048A170 {
    char p[0x10];
    int sz;
    void Reserve_00448250(int n);
    void Push_0072BA50(Loc_0048A170 *l, int *s);
    void F(int *first, int *last, int tag);
};
#pragma code_seg(".text$0048A170")
void V_0048A170::F(int *first, int *last, int tag)
{
    unsigned n = last - first;
    Reserve_00448250(sz + n);
    Loc_0048A170 l;
    for (; n > 0; --n, ++first)
        Push_0072BA50(&l, first);
}
#pragma code_seg()
