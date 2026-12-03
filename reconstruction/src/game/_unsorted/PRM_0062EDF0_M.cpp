void G409_0062dc30(float *a, float *b, float *c, float *d, int e);
#pragma code_seg(".text$0062EDF0")
void G409_0062EDF0(float *a, float *b, float v)
{
    if (v < *a)
    {
        G409_0062dc30(a, b, b + 1, &v, 0);
        *a = v;
        return;
    }
    float *q = b - 1;
    for (;;)
    {
        if (v < *q == 0)
        {
            break;
        }
        *b = *q;
        b = q;
        q = b - 1;
    }
    *b = v;
}
#pragma code_seg()
