struct E_7AC4D0 { int a, b, c; };
void __cdecl Push_7aaa40(E_7AC4D0 *a, int hole, int top, E_7AC4D0 v, int z);
#pragma code_seg(".text$007AC4D0")
void __cdecl Adj_7ac4d0(E_7AC4D0 *a, int hole, int len, E_7AC4D0 v, int z)
{
    int top = hole;
    int c = hole * 2 + 2;
    while (c < len)
    {
        E_7AC4D0 *y = a + c - 1;
        E_7AC4D0 *x = a + c;
        long sx = 1 << x->c;
        int sy = 1 << y->c;
        int d = sx - sy - y->b + x->b - y->a + x->a;
        if (d < 0 || (d == 0 && x->a < y->a))
        {
            c--;
        }
        a[hole] = a[c];
        hole = c;
        c = c * 2 + 2;
    }
    if (c == len)
    {
        a[hole] = a[c - 1];
        hole = c - 1;
    }
    Push_7aaa40(a, hole, top, v, z);
}
#pragma code_seg()
