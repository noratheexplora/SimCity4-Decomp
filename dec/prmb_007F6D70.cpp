#pragma code_seg(".text$007F6D70")
float G115_007F6D70(float x, unsigned b)
{
    int v = (int)x;
    v = v - (-(unsigned)(v % (int)b != 0) & b);
    return (float)(int)((v / (int)b) * b);
    if (v >= 1)
    {
        return (float)(int)((v / (int)b) * b);
    }
}
#pragma code_seg()
