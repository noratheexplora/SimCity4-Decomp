struct X { float F_005F4250(float v); };
inline signed char Clamp_0068BDA0(int r)
{
    if (r > 127) return 127;
    if (r < -127) return -127;
    return (signed char)r;
}
#pragma code_seg(".text$0068BDA0")
void __cdecl FUN_0068bda0_0068BDA0(signed char *p, short v, X *s)
{
    if (*p != -128)
    {
        if (s)
        {
            float f = s->F_005F4250((float)v);
            *p = Clamp_0068BDA0((int)((float)*p + f));
        }
        else
            *p = Clamp_0068BDA0(*p + v);
    }
}
#pragma code_seg()
