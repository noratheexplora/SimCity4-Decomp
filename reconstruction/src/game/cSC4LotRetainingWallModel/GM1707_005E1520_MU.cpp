// 005E1520: bbox -> grid edge; named float temps, ints declared in reverse order (slot/reg assignment).
#pragma code_seg(".text$005E1520")
void __stdcall FUN_005e1520_005E1520(float *p, int mode, int *o3, int *o4)
{
    float t0, t2, t3, t5;
    t5 = p[5] * 0.0625f - 0.9f + 12582912.0f;
    t3 = p[3] * 0.0625f - 0.9f + 12582912.0f;
    t2 = p[2] * 0.0625f + 12582912.0f;
    t0 = p[0] * 0.0625f + 12582912.0f;
    int x0 = *(int*)&t0 - 0x4b400000;
    int z0 = *(int*)&t2 - 0x4b400000;
    int x1 = *(int*)&t3 - 0x4b400000;
    int z1 = *(int*)&t5 - 0x4b400000;
    switch (mode) {
    case 1:
        o3[0] = x1 + 1; o3[1] = z0; o4[0] = x1 + 1; o4[1] = z1 + 1;
        break;
    case 2:
        o3[0] = x0; o3[1] = z1 + 1; o4[0] = x1 + 1; o4[1] = z1 + 1;
        break;
    case 3:
        o3[0] = x0; o3[1] = z0; o4[0] = x0; o4[1] = z1 + 1;
        break;
    default:
        o3[0] = x0; o3[1] = z0; o4[0] = x1 + 1; o4[1] = z0;
        break;
    }
}
#pragma code_seg()
