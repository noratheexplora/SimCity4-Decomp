struct Sub00588700_00588700 { void B(Sub00588700_00588700 *s); };
struct E00588700_00588700 { char b[0x1c]; void A(E00588700_00588700 *s); };
#pragma code_seg(".text$00588700")
E00588700_00588700 *F00588700(E00588700_00588700 *first, E00588700_00588700 *last, E00588700_00588700 *dest)
{
    for (int n = last - first; n > 0; --n) {
        --last; --dest;
        dest->A(last);
        ((Sub00588700_00588700 *)(dest->b + 0xc))->B((Sub00588700_00588700 *)(last->b + 0xc));
        *(int *)(dest->b + 0x18) = *(int *)(last->b + 0x18);
    }
    return dest;
}
#pragma code_seg()
