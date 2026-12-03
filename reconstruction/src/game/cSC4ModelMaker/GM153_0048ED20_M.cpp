struct G153_0048ED20 {
    char pad[0x28];
    int w;
    int h;
    void ComputeCityExclusionRects(const int *in, int *out);
};
#pragma code_seg(".text$0048ED20")
void G153_0048ED20::ComputeCityExclusionRects(const int *in, int *out)
{
    out[1] = 0;
    out[3] = in[1] - 1;
    out[0] = 0;
    out[2] = w - 1;
    out[5] = in[3] + 1;
    out[7] = h - 1;
    out[4] = 0;
    out[6] = w - 1;
    out[9] = in[1];
    out[11] = in[3];
    out[8] = 0;
    out[10] = in[0] - 1;
    out[13] = in[1];
    out[15] = in[3];
    out[12] = in[2] + 1;
    out[14] = w - 1;
}
#pragma code_seg()
