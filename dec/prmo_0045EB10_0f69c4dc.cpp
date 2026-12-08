struct R404b { char pad[0x38]; char **rows; int Avg(int x, int y, int w, int h); };
#pragma code_seg(".text$0045EB10")
int R404b::Avg(int x, int y, int w, int h)
{
    __int64 sum = 0;
    int j;
    int i;
    for (i = x; i < x + w; i++)
    {
        if (j < y + h)
        {
            do
            {
                __int64 c_445 = sum;
                sum += ((__int64 *)(*(char **)((char *)rows + i * 12)))[j];
                j++;
            }
            while (y + h > j);
        }
        int j_s1 = y;
    }
    return (int)((double)sum / (double)(w * h));
}
#pragma code_seg()
