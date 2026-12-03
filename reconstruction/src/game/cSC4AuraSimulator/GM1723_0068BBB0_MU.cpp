struct Curve_0068BBB0_0068BBB0 { float GetOutputValue(float x); };
#pragma code_seg(".text$0068BBB0")
void FUN_0068bbb0_0068BBB0(signed char *v, unsigned char amt, Curve_0068BBB0_0068BBB0 *curve)
{
    if (*v != -128 && curve)
    {
        if (amt == 0)
            amt = 0xff;
        float d = curve->GetOutputValue((float)amt);
        int r = (int)(*v + d);
        signed char c;
        if (r > 127)
            c = 127;
        else if (r < -127)
            c = -127;
        else
            c = (signed char)r;
        *v = c;
    }
}
#pragma code_seg()
