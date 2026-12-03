//@@block 0062DC30
#pragma code_seg(".text$0062DC30")
float *FUN_0062dc30_0062DC30(float *first, float *last, float *result)
{
    for (int n = last - first; n > 0; --n)
        *--result = *--last;
    return result;
}
#pragma code_seg()

