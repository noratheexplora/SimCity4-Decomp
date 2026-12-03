//@@block 007C20E0
struct View_20e0 { char p0[0x10]; int rot; void UnProj(float* v); void Proj(float* v); };
struct Ctl_20e0 {
    char p0[0x114]; View_20e0* view; char p1[0x124 - 0x118]; float lim; char p2[0x268 - 0x128]; float offx[4]; float offy[4];
    void F(int x, int y, float* out);
};
#pragma code_seg(".text$007C20E0")
void Ctl_20e0::F(int x, int y, float* out)
{
    float v[3];
    v[0] = (float)x;
    v[1] = (float)y;
    v[2] = 0.0f;
    view->UnProj(v);
    int r = view->rot;
    view->Proj(v);
    v[0] = v[0] + offx[r];
    v[1] = -v[1];
    float fy = v[1] + offy[r];
    out[0] = v[0];
    out[1] = fy;
    float x2 = v[0] + 2.0f;
    out[2] = x2;
    float y2 = fy + 2.0f;
    out[3] = y2;
    if (v[0] < 0.0f) out[0] = 0.0f;
    float lim2 = lim - 2.0f;
    if (lim2 < out[0]) out[0] = lim2;
    float t = out[0] + 1.0f;
    if (x2 < t) out[2] = t;
    if (fy < 0.0f) out[1] = 0.0f;
    lim2 = lim - 2.0f;
    if (lim2 < out[1]) out[1] = lim2;
    t = out[1] + 1.0f;
    if (y2 < t) out[3] = t;
}
#pragma code_seg()





