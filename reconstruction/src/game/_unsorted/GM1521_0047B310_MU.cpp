//@@block 0047B310
struct C47B_0047B310 {
    char p0[0x1ac]; float s;
    void F(const float* in, int* out);
};
#pragma code_seg(".text$0047B310")
void C47B_0047B310::F(const float* in, int* out)
{
    float t[4];
    t[0] = in[6];
    t[1] = in[7];
    t[2] = in[4];
    t[3] = in[5];
    out[0] = (int)(t[0] / s);
    out[1] = (int)(t[1] / s);
    out[2] = (int)(t[2] / s);
    out[3] = (int)(t[3] / s);
}
#pragma code_seg()



