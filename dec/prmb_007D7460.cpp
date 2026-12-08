//@@block 007D7460
struct G26e_V3 { float x, y, z;
    __forceinline G26e_V3() {}
    __forceinline G26e_V3(float a, float b, float c) { x = a; y = b; z = c; }
    __forceinline G26e_V3 operator*(float s) const { return G26e_V3(x * s, y * s, z * s); } int _pad_prm[6]; };
struct G26e_Lut { unsigned* data; int p4, p8; unsigned w, h, stride; };
extern char g26e_useLut;
extern G26e_V3 g26e_amb, g26e_sun, g26e_sky;
__forceinline int G26e_Rnd(float f) { float t = (f - 0.5f) + 12582912.0f; int r = *(int*)&t - 0x4b400000; if (f == (float)(r + 1)) r = r + 1; return r; }
struct G26e_T {
    char p0[0x4c]; float l1x, l1y, l1z; float l0x, l0y, l0z; char p64[0x18]; float m7c, m80, m84, m88; char p8c[0x38]; G26e_Lut* lut;
    void GetColor(G26e_V3* out, const G26e_V3* n);
};
template <class T> inline T *W_addr(T &r) { return &r; }
#pragma code_seg(".text$007D7460")
void G26e_T::GetColor(G26e_V3* out, const G26e_V3* n)
{
    float nx = n->x;
    float nz = n->z;
    float u = nz * m80 + nx * m7c;
    float v = nz * m88 + nx * m84;
    float r, g, b;
    float ny;
    ny = n->y;
    G26e_Lut* l;
    if (g26e_useLut && (l = lut) != 0)
    {
        unsigned W = l->w;
        unsigned H = l->h;
        unsigned iy = (unsigned)G26e_Rnd((float)((v + 1.0) * H * 0.5));
        unsigned ix = (unsigned)G26e_Rnd((float)((u + 1.0) * W * 0.5));
        if (iy >= l->h)
        {
            iy = H - 1;
        }
        unsigned x = W - 1;
        if (ix < l->w)
        {
            x = ix;
        }
        unsigned p = l->data[l->stride * iy + x];
        r = (float)(int)(unsigned char)(p >> 16) * 0.003921569f;
        b = (float)(int)(unsigned char)p * 0.003921569f;
        g = (float)(int)(unsigned char)(p >> 8) * 0.003921569f;
    }
    else
    {
        b = g26e_amb.z;
        float d = ny * l0y + v * l0z + u * l0x;
        if (d > 0.0)
        {
            G26e_V3 t = g26e_sun * d;
            b = t.z + g26e_amb.z;
            r = t.x + g26e_amb.x;
            g = t.y + g26e_amb.y;
        }
        g = g26e_amb.y;
        float e = ny * l1y + v * l1z + u * l1x;
        if (e > 0.0)
        {
            G26e_V3 t = g26e_sky * e;
            r = t.x + r;
            g = t.y + g;
            b = b + t.z;
        }
        r = g26e_amb.x;
    }
    if (r > 1.0)
    {
        r = 1.0;
    }
    if (g > 1.0)
    {
        g = 1.0f;
    }
    if (b > 1.0)
    {
        b = 1.0f;
    }
    *W_addr(out->x) = r;
    out->y = g;
    out->z = b;
}
#pragma code_seg()
