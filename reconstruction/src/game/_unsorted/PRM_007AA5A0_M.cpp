#pragma code_seg(".text$007AA5A0")
int __stdcall F007AA5A0(int *a, int *b)
{
    int d = (1 << a[2]) - (1 << b[2]) - b[1] + a[1] - b[0] + a[0];
    if (0 > d || d == 0 && a[0] < b[0])
    {
        return 1;
    }
    return 0;
}
#pragma code_seg()
