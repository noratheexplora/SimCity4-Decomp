#pragma code_seg(".text$00489740")
void __cdecl G390F_00489740(unsigned *b, int hole, int top, unsigned v)
{
    int parent = (hole - 1) / 2;
    while (hole > top && b[parent] < v) {
        b[hole] = b[parent];
        hole = parent;
        parent = (hole - 1) / 2;
    }
    b[hole] = v;
}
#pragma code_seg()
