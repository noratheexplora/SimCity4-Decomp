//@@block 0086FDC0
struct SndStream
{
    char p0[0x1c];
    int m1c;
    int m20;
    int m24;
    int m28;
    int m2c;
    int m30;
    int m34;
    int m38;
};
int __cdecl FUN_0086fe70(int blk, int a, int *pa, int *pb);
#pragma code_seg(".text$0086FDC0")
int __cdecl FUN_0086fdc0(SndStream *st, int n)
{
    if (n <= st->m38)
        return 0;
    n -= st->m38;
    int a = st->m1c;
    int r = 0;
    int total = 0;
    int b = st->m28;
    int avail = st->m30;
    if (n > 0)
    {
        do
        {
            int blk = st->m2c;
            if (avail < blk)
                break;
            if (avail < blk * 2)
                r = 0;
            else
            {
                r = FUN_0086fe70(blk, st->m24, &a, &b);
                if (r >= 0)
                    blk = st->m2c;
                else
                    blk = st->m2c * 2;
            }
            total += blk;
            avail -= blk;
            if (n <= blk + r)
            {
                n = 0;
                break;
            }
            n -= blk + r;
        }
        while (n > 0);
        if (r > 0)
            total += st->m2c;
        if (n > 0)
        {
            if (n > avail)
                total += avail;
            else
                total += n;
        }
    }
    if (total <= st->m34)
        return 0;
    return total - st->m34;
}
#pragma code_seg()



