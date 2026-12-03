#pragma code_seg(".text$00441A10")
int __stdcall G370F_00441A10_00441A10(int *a, int *b)
{
    int result_prm;
    if (a[0] < b[0])
    {
        return 0;
    }
    if (a[2] > b[2])
    {
        result_prm = 0;
    }
    else
    {
        if (a[3] <= b[3])
        {
            if (a[1] < b[1])
            {
                return 0;
            }
        }
        else
        {
            return 0;
        }
        result_prm = 1;
    }
    return result_prm;
}
#pragma code_seg()
