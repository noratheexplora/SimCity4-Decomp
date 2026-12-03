//@@block 0047B390
struct G129_D_0047B390_0047B390 { char pad[0x20]; unsigned char w; unsigned char h; };
extern const float DAT_00a81054_0047B390;
struct G129_C_0047B390_0047B390 {
    char pad[0x190];
    G129_D_0047B390_0047B390* d;
    char pad2[0x1ac - 0x194];
    float scale;
    void F(int* out);
};
#pragma code_seg(".text$0047B390")
void G129_C_0047B390_0047B390::F(int* out)
{
    float r[4];


    r[2] = (float)(d->w << 4);
    r[3] = (float)(d->h << 4);
    out[0] = (int)(0.0f / scale);
    out[1] = (int)(0.0f / scale);
    out[2] = (int)(r[2] / scale);
    out[3] = (int)(r[3] / scale);
}




