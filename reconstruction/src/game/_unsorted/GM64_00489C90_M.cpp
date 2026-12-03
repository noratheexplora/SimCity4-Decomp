void __cdecl G64_Adj_4899F0(int *first, int hole, int len, int val, int cmp);
void __cdecl G64_00489C90(int *first, int *last, int cmp);
#pragma code_seg(".text$00489C90")
void __cdecl G64_00489C90(int *first, int *last, int cmp)
{
    int len = last - first;
    if (len >= 2) {
        int parent = (len - 2) / 2;
        for (;;) {
            G64_Adj_4899F0(first, parent, len, first[parent], cmp);
            if (parent == 0) return;
            parent--;
        }
    }
}
#pragma code_seg()
