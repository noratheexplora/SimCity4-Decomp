//@@block 00505730
#pragma code_seg(".text$00505730")
void __stdcall F505(char *p)
{
    char *o;
    o = p + 0xe4;
    float *f = (float*)(p + 0x7c);
    int n = 13;
    do
    {
        float * c_19 = f;
        float d = c_19[13] - *c_19;
        if (0.0f < d && d < 250.0f)
        {
            *o = 1;
        }
        else
        {
            *o = 0;
        }
        f++;
        o++;
    }
    while (--n);
}
#pragma code_seg()




