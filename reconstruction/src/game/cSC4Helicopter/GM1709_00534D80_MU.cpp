// 00534D80: Euler matrix, all six sin/cos as floats, named float cc*sb (spilled), m[] in index order
extern "C" double sin(double);
extern "C" double cos(double);
#pragma intrinsic(sin, cos)
#pragma code_seg(".text$00534D80")
void __stdcall FUN_00534d80_00534D80(float *m, float a, float b, float c)
{
float sa = (float)sin(a), ca = (float)cos(a), sb = (float)sin(b), cb = (float)cos(b), sc = (float)sin(c), cc = (float)cos(c);
    m[0] = cc * ca + sc * sb * sa;
    m[1] = sc * cb;
    m[2] = sc * sb * ca - cc * sa;
    float ccsb = cc * sb;
    m[3] = ccsb * sa - sc * ca;
    m[4] = cc * cb;
    m[5] = sc * sa + ccsb * ca;
    m[6] = cb * sa;
    m[7] = -sb;
    m[8] = cb * ca;
}
#pragma code_seg()
