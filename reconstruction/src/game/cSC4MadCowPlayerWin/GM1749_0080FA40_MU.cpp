struct T_0080FA40_0080FA40 { unsigned a, b, c; };
#pragma code_seg(".text$0080FA40")
void __cdecl PushHeap_0080FA40_0080FA40(T_0080FA40_0080FA40 *first, int hole, int top, T_0080FA40_0080FA40 val)
{
    int parent = (hole - 1) / 2;
    while (hole > top && first[parent].a >= val.a)
    {
        first[hole] = first[parent];
        hole = parent;
        parent = (hole - 1) / 2;
    }
    first[hole] = val;
}
#pragma code_seg()
