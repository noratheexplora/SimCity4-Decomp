#pragma code_seg(".text$00603E20")
void G90F_00603E20(unsigned *dst, unsigned *src, int n)
{
    for (int i = ((n * n) >> 5) - 1; i >= 0; i--)
        dst[i] ^= src[i];
}
#pragma code_seg()
