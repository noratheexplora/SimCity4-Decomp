//@@block 0045FDC0
struct Row45_b { unsigned* d; int a, b; };
struct R45_b { char p[0x38]; Row45_b* rows; int Avg(int x, int y, int w, int h); };
#pragma code_seg(".text$0045FDC0")
int R45_b::Avg(int x, int y, int w, int h)
{
    __int64 sum = 0;
    int i = x;
    while (i < x + w)
    {
        int j = y;
        if (j < y + h)
        {
            do
            {
                sum += rows[i].d[j];
                j++;
            }
            while (j < y + h);
        }
        i++;
    }
    return (int)((double)sum / (double)(w * h));
}
#pragma code_seg()
