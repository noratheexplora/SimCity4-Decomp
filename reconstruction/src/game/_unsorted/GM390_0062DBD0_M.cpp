#pragma code_seg(".text$0062DBD0")
void __cdecl G390F_0062DBD0(float *b, int hole, int top, float v)
{
    int parent = (hole - 1) / 2;
    while (hole > top && v > b[parent]) {
        ((int *)b)[hole] = ((int *)b)[parent];
        hole = parent;
        parent = (hole - 1) / 2;
    }
    b[hole] = v;
}
#pragma code_seg()
