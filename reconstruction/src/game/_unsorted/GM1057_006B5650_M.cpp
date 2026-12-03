//@@block 006B5650
struct C_E { int a, b, c; };
void FUN_006b4a90(C_E* first, int hole, int len, C_E v, int comp);
#pragma code_seg(".text$006B5650")
void C_sort_heap(C_E* first, C_E* last, int comp)
{
    while (last - first > 1) {
        C_E v = *(last - 1);
        *(last - 1) = *first;
        FUN_006b4a90(first, 0, (last - 1) - first, v, comp);
        --last;
    }
}
#pragma code_seg()



