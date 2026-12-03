struct V3_0080B020_0080B020 { int a, b, c; };
struct S_0080B020_0080B020 {
    char pad[0x10];
    int stride;
    char *base;
    void F(int *idx, int *out);
};
#pragma code_seg(".text$0080B020")
void S_0080B020_0080B020::F(int *idx, int *out)
{
    int *p = (int *)(idx[0] * stride + base);
    out[0] = p[0];
    out[1] = p[1];
    out[2] = p[2];
    p = (int *)(idx[1] * stride + base);
    out[3] = p[0];
    out[4] = p[1];
    out[5] = p[2];
    p = (int *)(idx[2] * stride + base);
    out[6] = p[0];
    out[7] = p[1];
    out[8] = p[2];
}
#pragma code_seg()
