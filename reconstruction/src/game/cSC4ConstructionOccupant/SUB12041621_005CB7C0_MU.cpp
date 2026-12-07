typedef unsigned char uchar;
struct ILight_B7C0_005CB7C0 {
    virtual void s0_005CB7C0(); virtual void s1(); virtual void s2(); virtual void s3_005CB7C0(); virtual void s4_005CB7C0(); virtual void s5_005CB7C0(); virtual void s6_005CB7C0(); virtual void s7_005CB7C0();
    virtual void s8_005CB7C0(); virtual void s9_005CB7C0(); virtual void s10_005CB7C0(); virtual void s11_005CB7C0(); virtual void s12_005CB7C0(); virtual void s13_005CB7C0(); virtual void s14_005CB7C0(); virtual void s15_005CB7C0();
    virtual void s16_005CB7C0(); virtual void s17_005CB7C0(); virtual void s18_005CB7C0(); virtual void s19_005CB7C0();
    virtual void GetColor(const float *dir, uchar *r, uchar *g, uchar *b);
};
extern ILight_B7C0_005CB7C0 *g_light_b43ddc_005CB7C0;
extern int g_quadSide_aa1fe8_005CB7C0[4];
struct Vtx_B7C0_005CB7C0 { float x, y, z; uchar b, g, r, a; };
struct RGB_B7C0_005CB7C0 { uchar r, g, b; };
struct Occ_B7C0_005CB7C0 {
    char _0[0xf4]; Vtx_B7C0_005CB7C0 *va; char _f8[8]; char flag; char _101[0x13]; Vtx_B7C0_005CB7C0 *vb;
    void DoRotationChange(int a);
};
#pragma code_seg(".text$005CB7C0")
void Occ_B7C0_005CB7C0::DoRotationChange(int a)
{
    flag = 0;
    if (va == 0 && vb == 0)
        return;
    ILight_B7C0_005CB7C0 *light = g_light_b43ddc_005CB7C0;
    float dirs[5][3] = {
        { 0.0f, 0.0f, -1.0f }, { 0.0f, 0.0f, 1.0f }, { 1.0f, 0.0f, 0.0f }, { -1.0f, 0.0f, 0.0f }, { 0.0f, 1.0f, 0.0f } };
    RGB_B7C0_005CB7C0 cols[5];
    int k;
    for (k = 0; k < 5; k++) {
        uchar r, g, b;
        light->GetColor(dirs[k], &r, &g, &b);
        cols[k].r = r >> 1;
        cols[k].g = g >> 1;
        cols[k].b = b >> 1;
    }
    if (va) {
        for (int j = 0; j < 4; j++) {
            for (k = 0; k < 5; k++) {
                for (int v = 0; v < 4; v++) {
                    Vtx_B7C0_005CB7C0 *p = &va[(j * 5 + k) * 4 + v];
                    p->r = cols[k].r;
                    p->g = cols[k].g;
                    p->b = cols[k].b;
                }
            }
        }
    }
    if (vb) {
        for (int s = 0; s < 4; s++) {
            int i = g_quadSide_aa1fe8_005CB7C0[s];
            for (int v = 0; v < 4; v++) {
                Vtx_B7C0_005CB7C0 *p = &vb[s * 4 + v];
                p->r = cols[i].r;
                p->g = cols[i].g;
                p->b = cols[i].b;
            }
        }
    }
}
#pragma code_seg()
// submitted: draft2-c; model claude-opus-5-5
