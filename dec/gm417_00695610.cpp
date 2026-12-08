extern float DAT_00b0d1dc;
struct W_00695610 {
    char pad[0x40];
    int w, h;
    void F(float *in, int *out);
};
#pragma code_seg(".text$00695610")
void W_00695610::F(float *in, int *out)
{
    out[0] = (int)(DAT_00b0d1dc * in[0]);
    out[1] = (int)(DAT_00b0d1dc * in[1]);
    out[2] = (int)(DAT_00b0d1dc * in[2]);
    out[3] = (int)(DAT_00b0d1dc * in[3]);
    if (out[0] < 0) out[0] = 0;
    if (out[1] < 0) out[1] = 0;
    if (out[2] >= w) out[2] = w - 1;
    if (out[3] >= h) out[3] = h - 1;
}
#pragma code_seg()

