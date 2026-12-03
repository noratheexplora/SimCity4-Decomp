//@@block 007F7780
extern "C" double __cdecl tan(double);
extern "C" double __cdecl cos(double);
extern "C" double __cdecl atan(double);
#pragma intrinsic(tan, cos, atan)
extern float DAT_00abcfc4_007F7780[];
extern float DAT_00abcfd8_007F7780[];
struct G166Q_T_007F7780_007F7780 {
    static void __stdcall Angles(int a, int i, float *o1, float *o2, float *o3);
};
#pragma code_seg(".text$007F7780")
void __stdcall G166Q_T_007F7780_007F7780::Angles(int a, int i, float *o1, float *o2, float *o3)
{
    *o1 = a * 1.5707964f + DAT_00abcfc4_007F7780[i];
    float v = DAT_00abcfd8_007F7780[i];
    *o2 = v;
    {
        double t = tan(v);
        double a_26 = DAT_00abcfc4_007F7780[i];
        double c = (float)cos(a_26);
        *o3 = (float)atan(t / c);
    }
}
#pragma code_seg()
