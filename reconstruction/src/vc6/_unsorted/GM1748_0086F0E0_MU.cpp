// flags: vc6 /Og /Oi /Ot /Oy /Ob1 /Gs /GF /MT /Zl
int G156_Isqrt_0086F0C0_0086F0E0(int n);
#pragma code_seg(".text$0086F0E0")
int G156_FindPrime_0086F0E0_0086F0E0(int a, int b)
{
    int n = (a * b) / 1000;
    if (n < 3)
        n = 3;
    for (;;)
    {
        int r = G156_Isqrt_0086F0C0_0086F0E0(n) + 1;
        for (int d = 2; d <= r; d++)
        {
            if (n % d == 0)
            {
                n++;
                break;
            }
            if (d == r)
                return n;
        }
    }
}
#pragma code_seg()
