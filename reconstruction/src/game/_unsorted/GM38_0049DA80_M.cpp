#pragma code_seg(".text$0049DA80")
void __stdcall G38_49DA80(int a, int b, float *x, float *z)
{
    *x = (float)((a - 64) << 6);
    *z = (float)((b - 64) << 6);
}
#pragma code_seg()
