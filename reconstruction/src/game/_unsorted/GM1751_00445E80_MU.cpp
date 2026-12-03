struct Cv_00445E80 {
    char pad[0x4c];
    int lim;
    void F(const float *in, int *out);
};
#pragma code_seg(".text$00445E80")
void Cv_00445E80::F(const float *in, int *out)
{
    out[0] = (int)(in[0] * 0.00390625f);
    out[1] = (int)(in[1] * 0.00390625f);
    out[2] = (int)(in[2] * 0.00390625f);
    out[3] = (int)(in[3] * 0.00390625f);
    if (out[0] < 0)
        out[0] = 0;
    if (out[1] < 0)
        out[1] = 0;
    if (out[2] >= lim)
        out[2] = lim - 1;
    if (out[3] >= lim)
        out[3] = lim - 1;
}
#pragma code_seg()
