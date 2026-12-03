//@@block 007AD960
struct E_007AD960 { int a, b, c; };
void FUN_007ac4d0(E_007AD960* first, int hole, int len, E_007AD960 v, int comp);
#pragma code_seg(".text$007AD960")
void SortHeap_007AD960(E_007AD960* first, E_007AD960* last, int comp)
{
    while (last - first > 1) {
        E_007AD960 v = *(last - 1);
        *(last - 1) = *first;
        FUN_007ac4d0(first, 0, (last - 1) - first, v, comp);
        --last;
    }
}
#pragma code_seg()

