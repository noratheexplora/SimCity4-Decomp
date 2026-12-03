extern const float DAT_00a81054;
struct G262P_D_007476D0 { char pad[0x18]; float* f; };
struct G262P_0_007476D0 {
    char pad[0x24];
    G262P_D_007476D0* d;
    unsigned char pad2[0x38 - 0x28];
    unsigned w, h;
    bool F(unsigned x, unsigned y);
};
#pragma code_seg(".text$007476D0")
bool G262P_0_007476D0::F(unsigned x, unsigned y) {
    if (x >= w) return false;
    if (y >= h) return false;
    return d->f[(y * w + x) * 9] > DAT_00a81054;
}
#pragma code_seg()
