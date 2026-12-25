#pragma code_seg(".text$00464530")
void F_00464530(int *p, int *e, int *d)
{
    int n = e - p;
    {
        int diff;
        if (n > 3)
        {
            diff = (char *)p - (char *)d;
            {
                int k = (((unsigned)n - 4) >> 2) + 1;
                n -= k * 4;
                do
                {
                    d[0] = p[0];
                    d[1] = *(int *)((char *)d + diff + 4);
                    d[2] = p[2];
                    d[3] = p[3];
                    d += 4;
                    p += 4;
                }
                while (--k != 0);
            }
        }
    }
    if (n > 0)
    {
        {
            int k_236 = n;
            do
            {
                *d = *p;
                d++;
                p++;
            }
            while (--k_236);
        }
    }
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 00464530
