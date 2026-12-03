struct E_58D940_0058D940 { float k; unsigned w; };
#pragma code_seg(".text$0058D940")
void __cdecl F_58D940(E_58D940_0058D940 *b, int hole, int top, E_58D940_0058D940 v)
{
    int parent = (hole - 1) / 2;
    while (hole > top && b[parent].k < v.k) {
        b[hole] = b[parent];
        hole = parent;
        parent = (hole - 1) / 2;
    }
    b[hole] = v;
}
#pragma code_seg()

