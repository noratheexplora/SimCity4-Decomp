#pragma code_seg(".text$007BFF20")
void G155_007BFF20(float *first, float *last, int *out, int total)
{
    int sum = 0;
    int n = 0;
    float *p;
    for (p = first; p != last; ++p)
    {
        sum += (int)*p;
        ++n;
    }
    sum -= total;
    for (; first != last; ++first)
    {
        int q;
        if (0 > sum)
        {
            q = (sum - n + 1) / n;
        }
        else
        {
            q = (sum + n - 1) / n;
        }
        *out = (int)*first + q;
        sum -= q;
        n--;
        out += 1;
    }
}
#pragma code_seg()
