//@@block 00575A30
extern float DAT_00a9e050_00575A30;
extern float DAT_00a85074_00575A30;
#pragma code_seg(".text$00575A30")
void __cdecl FUN_00575a30_00575A30(float **pp, float t, float *out)
{
    float u = DAT_00a9e050_00575A30 - t;
    float uu = u * u;
    float t2 = t * t;
    float u3 = uu * u;
    float A = DAT_00a85074_00575A30 * (uu * t);
    float B = DAT_00a85074_00575A30 * (t2 * u);
    float C = t2 * t;
    out[0] = C * (*pp)[6] + B * (*pp)[4] + A * (*pp)[2] + u3 * (*pp)[0];
    out[1] = C * (*pp)[7] + B * (*pp)[5] + A * (*pp)[3] + u3 * (*pp)[1];
}
#pragma code_seg()



