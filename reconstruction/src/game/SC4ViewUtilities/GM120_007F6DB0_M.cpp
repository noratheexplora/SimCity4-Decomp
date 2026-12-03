#pragma code_seg(".text$007F6DB0")
float __cdecl G120_Round007F6DB0(float x, int b)
{
    int n = (int)x;
    int q;
    if (n >= 0) q = (n + ((n % b != 0) ? b : 0)) / b; else q = n / b;
    int *p = (int *)&x; *p = q * b; return (float)*p;
}
#pragma code_seg()
