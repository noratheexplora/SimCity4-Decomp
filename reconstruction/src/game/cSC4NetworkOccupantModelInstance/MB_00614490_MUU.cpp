struct Box5_00614490_00614490 { float v[5]; };
Box5_00614490_00614490 *FUN_00614170_00614490_00614490(Box5_00614490_00614490 *out, const float *mn, const float *mx, float t);
struct P614490_00614490_00614490 { float v[6];
    Box5_00614490_00614490 *F(Box5_00614490_00614490 *out, unsigned char m, const float *mn, const float *mx);
};
#pragma code_seg(".text$00614490")
Box5_00614490_00614490 *P614490_00614490_00614490::F(Box5_00614490_00614490 *out, unsigned char m, const float *mn, const float *mx)
{
    float t = 0.0f, f;
    if ((m & 1) && (f = (v[0] - mn[0]) / (mx[0] - mn[0]), f >= 0.0f)) t = f;
    if ((m & 0x10) && (f = (v[1] - mn[1]) / (mx[1] - mn[1]), f >= t)) t = f;
    if ((m & 2) && (f = (v[2] - mn[2]) / (mx[2] - mn[2]), f >= t)) t = f;
    if ((m & 4) && (f = (v[3] - mn[0]) / (mx[0] - mn[0]), f >= t)) t = f;
    if ((m & 0x20) && (f = (v[4] - mn[1]) / (mx[1] - mn[1]), f >= t)) t = f;
    if ((m & 8) && (f = (v[5] - mn[2]) / (mx[2] - mn[2]), f >= t)) t = f;
    Box5_00614490_00614490 b;
    Box5_00614490_00614490 *p = FUN_00614170_00614490_00614490(&b, mn, mx, t);
    *out = *p;
    return out;
}
#pragma code_seg()
