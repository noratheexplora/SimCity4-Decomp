extern "C" double sin(double);
extern "C" double cos(double);
#pragma intrinsic(sin, cos)
extern float DAT_00abcfc4_007F8300[];
extern const float DAT_00a81054_007F8300;
#pragma code_seg(".text$007F8300")
float __cdecl G226_Extent_007F8300_007F8300(float w, int idx)
{
    double s;
    {
        float a = (DAT_00abcfc4_007F8300[idx] >= 0.0f) ? DAT_00abcfc4_007F8300[idx] : -DAT_00abcfc4_007F8300[idx];
        s = (float)sin(a);
        return (float)(s * w + (float)cos(a) * w);
    }
}
#pragma code_seg()
