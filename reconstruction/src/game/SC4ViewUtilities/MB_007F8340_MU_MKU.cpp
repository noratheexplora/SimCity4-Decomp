extern const float DAT_00abcfec_007F8340;
//@@block 007F8340
extern "C" double __cdecl tan(double);
extern "C" double __cdecl cos(double);
extern "C" double __cdecl atan(double);
#pragma intrinsic(tan, cos, atan)
extern float DAT_00abcfc4_007F8340_007F8340_007F8340[];
extern float DAT_00abcfd8_007F8340_007F8340_007F8340[];
struct S7F_007F8340_007F8340_007F8340 {
    int pad[3]; int i; int a;
    void Angles(float *o1, float *o2, float *o3);
};
#pragma code_seg(".text$007F8340")
void S7F_007F8340_007F8340_007F8340::Angles(float *o1, float *o2, float *o3)
{
    int i = this->i; int a = this->a;
    *o1 = a * DAT_00abcfec_007F8340 + DAT_00abcfc4_007F8340_007F8340_007F8340[i];
    float v = DAT_00abcfd8_007F8340_007F8340_007F8340[i];
    *o2 = v;
    {
        double t = tan(v);
        double a_26 = DAT_00abcfc4_007F8340_007F8340_007F8340[i];
        double c = (float)cos(a_26);
        *o3 = (float)atan(t / c);
    }
}
#pragma code_seg()



