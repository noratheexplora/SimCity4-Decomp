struct T7CC200 { int a, b; };
template <class T> inline T *W_addr(T &r) { return &r; }
#pragma code_seg(".text$007CC200")
void __cdecl C7CC200(T7CC200 *p, T7CC200 *e, T7CC200 *d)
{
    T7CC200 * c_46 = *(T7CC200 * *)&e;
    int n = c_46 - p;
    unsigned k;
    if (4 <= n)
    {
        k = (((unsigned)n - 4) >> 2) + 1;
        n -= k * 4;
        do
        {
            d[0].a=p[0].a;
            d[0].b=p[0].b;
            d[1].a=p[1].a;
            T7CC200 * c_27 = d;
            *W_addr(c_27[1].b) = p[1].b;
            c_27[2].a=p[2].a;
            c_27[2].b=p[2].b;
            c_27[3].a=p[3].a;
            {
                c_27[3].b=p[3].b;
            }
            p += 4;
            T7CC200 *  c_47 = d;
            d += 4;
        }
        while (--k != 0);
    }
    if (n > 0)
    {
        {
            int k_63 = n;
            do
            {
                d->a = p->a;
                d->b = p->b;
                T7CC200 * c_245 = p;
                p++;
                d++;
            }
            while (--k_63);
        }
    }
}
#pragma code_seg()
// submitted: devol-tool; model none (volatile removed by script)
// improves: 007CC200
// cleaner: volatile removed (automatic)
