//@@block 0082F440
#include <vector>
#include <math.h>
class DC1501_0082F440 {
public:
    virtual void v0_0082F440(); virtual void v1_0082F440(); virtual void v2_0082F440(); virtual void v3(); virtual void v4(); virtual void v5_0082F440(); virtual void v6_0082F440(); virtual void v7_0082F440();
    virtual void v8_0082F440(); virtual void v9_0082F440(); virtual void v10_0082F440(); virtual void v11_0082F440(); virtual void v12_0082F440(); virtual void v13_0082F440(); virtual void v14_0082F440(); virtual void v15_0082F440();
    virtual void v16_0082F440(); virtual void v17_0082F440(); virtual void v18_0082F440(); virtual void v19_0082F440(); virtual void v20_0082F440(); virtual void v21_0082F440(); virtual void v22_0082F440(); virtual void v23_0082F440();
    virtual void v24_0082F440(); virtual void v25_0082F440(); virtual void v26_0082F440(); virtual void v27_0082F440(); virtual void v28_0082F440(); virtual void v29_0082F440(); virtual void v30_0082F440(); virtual void v31_0082F440();
    virtual void v32_0082F440(); virtual void v33_0082F440(); virtual void v34_0082F440(); virtual void v35_0082F440(); virtual void v36_0082F440(); virtual void v37_0082F440(); virtual void v38_0082F440(); virtual void v39_0082F440();
    virtual void v40_0082F440(); virtual void v41_0082F440(); virtual void v42_0082F440(); virtual void v43_0082F440(); virtual void v44_0082F440();
    virtual void DrawVerts_0082F440(int mode, const float *v, unsigned int count);
    void FillEllipses(const float *r, int n);
    char pad[0x9c];
    std::vector<float> verts;
};
#pragma code_seg(".text$0082F440")
void DC1501_0082F440::FillEllipses(const float *r, int n)
{
    for (int i = n >> 1; i > 0; i--) {
        float cx = (r[2] + r[0]) * 0.5f;
        float cy = r[3];
        cy = (cy + r[1]) * 0.5f;
        float rx = fabs(r[0] - r[2]) * 0.5f;
        float ry = fabs(r[1] - r[3]) * 0.5f;
        float m = rx > ry ? rx : ry;
        int seg = 1;
        if (m > 1.0)
            seg = (int)ceil(sqrt(m));
        int cnt = seg * 4;
        float step = (float)(6.28318 / cnt);
        float a = -step;
        verts.resize(cnt * 2, 0.0f);
        float *p = &verts[0];
        for (int k = cnt; k > 0; k--) {
            p[0] = cos(a) * rx + cx;
            p[1] = sin(a) * ry + cy;
            p += 2;
            a -= step;
        }
        DrawVerts_0082F440(8, &verts[0], verts.size() / 2);
    }
}


