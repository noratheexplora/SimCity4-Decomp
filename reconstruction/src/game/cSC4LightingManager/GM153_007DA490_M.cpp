extern int DAT_00b0dc7c;
extern float DAT_00b0dc78;
extern float DAT_00b4e330;
extern float DAT_00b0dc80;
extern float DAT_00b4e344;
extern int DAT_00b4e348;
extern float DAT_00b4e34c;
extern int DAT_00b4e350;
extern int DAT_00b4e354;
void __cdecl F005fd480_153(int a, int b, int *c);
void __cdecl F005fd4f0_153(int a, int b, float *c);
void __cdecl F007c5e20_153(int a, int b, int n, float *c);
#pragma code_seg(".text$007DA490")
void __stdcall GetDecalShadowParams_153(int h, int *p2, float *p3, float *p4, float *p5, float *p6, float *p7)
{
    *p2 = DAT_00b0dc7c;
    *p3 = DAT_00b0dc78;
    *p4 = DAT_00b4e330;
    *p5 = DAT_00b0dc80;
    p6[0] = DAT_00b4e344;
    ((int *)p6)[1] = DAT_00b4e348;
    p7[0] = DAT_00b4e34c;
    ((int *)p7)[1] = DAT_00b4e350;
    ((int *)p7)[2] = DAT_00b4e354;
    if (h != 0) {
        F005fd480_153(h, 0x85489c8, p2);
        F005fd4f0_153(h, 0x85489cc, p3);
        F005fd4f0_153(h, 0x85489cd, p4);
        F005fd4f0_153(h, 0x85489ca, p5);
        F007c5e20_153(h, 0x85489c9, 2, p6);
        F007c5e20_153(h, 0x85489cb, 3, p7);
    }
}
#pragma code_seg()
