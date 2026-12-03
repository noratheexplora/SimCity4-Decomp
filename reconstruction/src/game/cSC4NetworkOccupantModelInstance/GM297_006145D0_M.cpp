extern const float G297Zero;
struct G297Box_006145D0 { float v[6]; };
G297Box_006145D0 *G297Make(G297Box_006145D0 *out, const float *mn, const float *mx, float t);
struct G297P_006145D0 : G297Box_006145D0 {
    G297Box_006145D0 *F(G297Box_006145D0 *out, unsigned char m, const float *mn, const float *mx);
};
#pragma code_seg(".text$006145D0")
G297Box_006145D0 *G297P_006145D0::F(G297Box_006145D0 *out, unsigned char m, const float *mn, const float *mx)
{
    float t = 0.0f, f;
    if ((m & 1) && (f = (v[0] - mn[0]) / (mx[0] - mn[0]), f >= 0.0f)) t = f;
    if ((m & 0x10) && (f = (v[1] - mn[1]) / (mx[1] - mn[1]), f >= t)) t = f;
    if ((m & 2) && (f = (v[2] - mn[2]) / (mx[2] - mn[2]), f >= t)) t = f;
    if ((m & 4) && (f = (v[3] - mn[0]) / (mx[0] - mn[0]), f >= t)) t = f;
    if ((m & 0x20) && (f = (v[4] - mn[1]) / (mx[1] - mn[1]), f >= t)) t = f;
    if ((m & 8) && (f = (v[5] - mn[2]) / (mx[2] - mn[2]), f >= t)) t = f;
    G297Box_006145D0 b;
    G297Box_006145D0 *p = G297Make(&b, mn, mx, t);
    *out = *p;
    return out;
}
#pragma code_seg()
