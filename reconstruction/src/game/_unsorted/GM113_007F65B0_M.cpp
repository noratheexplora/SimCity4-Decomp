extern const float DAT_00abcfbc;
#pragma code_seg(".text$007F65B0")
float G113M_007F65B0(float a, float b, float c, float d)
{
    float m = DAT_00abcfbc;
    if (a > DAT_00abcfbc) m = a;
    if (b > m) m = b;
    if (c > m) m = c;
    if (d > m) m = d;
    return m;
}

#pragma code_seg()
