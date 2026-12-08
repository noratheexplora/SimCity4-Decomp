//@@block 005D7710
extern "C" double cos(double);
extern "C" double sin(double);
#pragma code_seg(".text$005D7710")
void FUN_005d7710(float *c, float *p, float a, int axis, float *o)
{
    unsigned j;
    unsigned i;
    a = (float)((float)sin(a));
    j = 2;
    if (axis == 0)
    {
        i = 1;
    }
    else
    {
        if (1 != axis)
        {
            j = 1;
        }
        i = 0;
    }
    float dx = p[i] - c[i];
    float dy = p[j] - c[j];
    float cs = (float)cos(a);
    float r[2];
    r[0] = cs * dx - a * dy;
    r[1] = a * dx + cs * dy;
    r[0] += c[i];
    r[1] += c[j];
    o[i] = r[0];
    o[j] = r[1];
}
#pragma code_seg()
