extern const float DAT_00b0d688;
extern const float DAT_00ab3bdc;
struct G196M_007448C0 { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual void a6(); virtual void a7(); virtual void a8(); virtual void a9(); virtual void a10(); virtual bool In(float x, float z); };
struct G196TT_007448C0 : G196M_007448C0 {
    char pad[0x24-4]; char *a; char p2[0x38-0x28]; int w;
    float Sed(float x, float z);
};
#pragma code_seg(".text$007448C0")
float G196TT_007448C0::Sed(float x, float z)
{
    if (!In(x, z))
        return 0.0f;
    float tx = DAT_00b0d688 * x;
    float fx = (tx - 0.5f) + DAT_00ab3bdc;
    int ix = *(int *)&fx - 0x4b400000;
    if (tx == (float)(ix + 1)) ix = ix + 1;
    float tz = DAT_00b0d688 * z;
    float fz = (tz - 0.5f) + DAT_00ab3bdc;
    int iz = *(int *)&fz - 0x4b400000;
    if (tz == (float)(iz + 1)) iz = iz + 1;
    int off = (w * iz + ix) * 0x24;
    return *(float *)(*(char **)(a + 0x18) + off + 0x1c);
}
#pragma code_seg()
