//@@block 007D6690
__forceinline int G4l_Floor_007D6690(float x)
{
    float t = x - 0.5f + 12582912.0f;
    int i = *(int*)&t - 0x4b400000;
    int j = i + 1;
    if (x == (float)j) i = j;
    return i;
}
__forceinline int G4l_Ceil_007D6690(float x)
{
    float t = x + 0.5f;
    t = t + 12582912.0f;
    int i = *(int*)&t - 0x4b400000;
    int j = i - 1;
    if (x == (float)j) i = j;
    return i;
}
struct G4l_C_007D6690 { unsigned char b, g, r, a; };
struct G4l_F_007D6690 { float r, g, b; };
struct G4l_Img_007D6690 { G4l_C_007D6690* data; int f4, f8; unsigned int w; unsigned int h; int stride; void Sample(float* out, float u, float v); };
#pragma code_seg(".text$007D6690")
void G4l_Img_007D6690::Sample(float* out, float u, float v)
{
    u = (float)w * u;
    int x0 = G4l_Floor_007D6690(u);
    int x1 = G4l_Ceil_007D6690(u);
    int y0 = G4l_Floor_007D6690((float)h * v);
    G4l_C_007D6690 c0 = data[stride * y0 + x0];
    G4l_F_007D6690 a;
    a.r = (float)c0.r * 0.003921569f;
    a.g = (float)c0.g * 0.003921569f;
    a.b = (float)c0.b * 0.003921569f;
    G4l_C_007D6690 c1 = data[stride * y0 + x1];
    G4l_F_007D6690 b;
    b.r = (float)c1.r * 0.003921569f;
    b.g = (float)c1.g * 0.003921569f;
    b.b = (float)c1.b * 0.003921569f;
    float t = u - (float)x0;
    G4l_F_007D6690 d;
    d.r = b.r - a.r;
    d.g = b.g - a.g;
    d.b = b.b - a.b;
    G4l_F_007D6690 m;
    m.r = d.r * t;
    m.g = d.g * t;
    m.b = d.b * t;
    out[0] = m.r + a.r;
    out[1] = m.g + a.g;
    out[2] = m.b + a.b;
}
#pragma code_seg()
