extern const float DAT_00a81054;
extern const float DAT_00a81228;
struct G120_007F6620 {
    char pad[0x20];
    float w, h;
    void M(float *p);
};
#pragma code_seg(".text$007F6620")
void G120_007F6620::M(float *p)
{
    if (p[0] < DAT_00a81054) {
        p[0] = 0.0f;
    } else if (p[0] >= w) {
        p[0] = w - DAT_00a81228;
    }
    if (p[1] < DAT_00a81054) {
        p[1] = 0.0f;
        return;
    }
    if (p[1] >= h)
        p[1] = h - DAT_00a81228;
}
#pragma code_seg()
