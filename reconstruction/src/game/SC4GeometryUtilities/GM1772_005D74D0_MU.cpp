//@@block 005D74D0
extern "C" double fabs(double);
#pragma intrinsic(fabs)
#pragma code_seg(".text$005D74D0")
bool FUN_005d74d0_005D74D0(float *a, float *b, float *c, float *d, float *out)
{
    float den = (c[1] - d[1]) * (b[0] - a[0]) - (b[1] - a[1]) * (c[0] - d[0]);
    if (0.01f > (float)fabs(den))
        return false;
    float inv = 1.0f / den;
    float u = ((c[1] - d[1]) * (c[0] - a[0]) - (c[1] - a[1]) * (c[0] - d[0])) * inv;
    float v = ((c[1] - a[1]) * (b[0] - a[0]) - (b[1] - a[1]) * (c[0] - a[0])) * inv;
    if (u >= 0.0f && u <= 1.0f && v >= 0.0f && v <= 1.0f)
    {
        if (out)
        {
            out[0] = (b[0] - a[0]) * u + a[0];
            out[1] = (b[1] - a[1]) * u + a[1];
        }
        return true;
    }
    return false;
}
#pragma code_seg()
