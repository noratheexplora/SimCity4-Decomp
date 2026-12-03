// 007D83C0: lightmap colour lookup; FP1 V2 (2x2 * V2 by value), named Col result, byte pointer into c, float-arg round helper.
//@@block 007D83C0
extern "C" double sqrt(double);
#pragma intrinsic(sqrt)
extern "C" double fabs(double);
#pragma intrinsic(fabs)
struct V2_D83_007D83C0 {
    float x, y;
    V2_D83_007D83C0() {}
    V2_D83_007D83C0(float a, float b) : x(a), y(b) {}
    V2_D83_007D83C0(const V2_D83_007D83C0& o) : x(o.x), y(o.y) {}
    V2_D83_007D83C0& operator=(const V2_D83_007D83C0& o) { x = o.x; y = o.y; return *this; }
    V2_D83_007D83C0 operator-(const V2_D83_007D83C0& o) const { return V2_D83_007D83C0(x - o.x, y - o.y); }
    V2_D83_007D83C0 operator+(const V2_D83_007D83C0& o) const { return V2_D83_007D83C0(x + o.x, y + o.y); }
    V2_D83_007D83C0 operator*(float f) const { return V2_D83_007D83C0(x * f, y * f); }
    V2_D83_007D83C0 Perp_007D83C0() const { return V2_D83_007D83C0(-y, x); }
    float Dot_007D83C0(const V2_D83_007D83C0& o) const { return x * o.x + y * o.y; }
};

#ifndef VP_
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
#endif
extern char DAT_00b0dc54_007D83C0;
struct V3_D83_007D83C0 { float x, y, z; };
struct Col_D83_007D83C0 { float r, g, b; Col_D83_007D83C0() {} Col_D83_007D83C0(float a, float c, float d) : r(a), g(c), b(d) {} Col_D83_007D83C0(const Col_D83_007D83C0& o) : r(o.r), g(o.g), b(o.b) {} };
struct Img_D83_007D83C0 { char p0[0xc]; unsigned int w, h; };
struct Buf_D83_007D83C0 { unsigned int* data; char p0[0x10]; unsigned int stride; };
extern const float DAT_00abb4f8_007D83C0;
__forceinline unsigned int FF_D83_007D83C0(float f) { float t = (f - 0.5f) + DAT_00abb4f8_007D83C0; unsigned int i = *(int*)&t - 0x4B400000; unsigned int j = i + 1; if (f == (float)(int)j) i = j; return i; }
struct M2_D83_007D83C0 { float a, b, c, d; V2_D83_007D83C0 operator*(const V2_D83_007D83C0& v) const { return V2_D83_007D83C0(a * v.x + b * v.y, c * v.x + d * v.y); } };
struct LM_D83_007D83C0 {
    V16 V4 V1 V1 V1 virtual Col_D83_007D83C0 Def_007D83C0(const V3_D83_007D83C0* p);
    char p0[0x7c - 4]; M2_D83_007D83C0 m; char p1[0xc4 - 0x8c]; Img_D83_007D83C0* img; Buf_D83_007D83C0* buf;
    Col_D83_007D83C0 Get(const V3_D83_007D83C0* p);
};
#pragma code_seg(".text$007D83C0")
Col_D83_007D83C0 LM_D83_007D83C0::Get(const V3_D83_007D83C0* p)
{
    if (DAT_00b0dc54_007D83C0 && img) {
        unsigned int h = img->h;
        V2_D83_007D83C0 q(p->x, p->z);
        unsigned int w = img->w;
        V2_D83_007D83C0 uv = m * q;
        unsigned int ix = FF_D83_007D83C0((uv.x + 1.0) * w * 0.5);
        unsigned int iz = FF_D83_007D83C0((uv.y + 1.0) * h * 0.5);
        if (ix >= w) ix = w - 1;
        if (iz >= h) iz = h - 1;
        unsigned int c = buf->data[buf->stride * iz + ix];
        unsigned char* cb = (unsigned char*)&c;
        Col_D83_007D83C0 r(cb[2] * 0.003921569f, cb[1] * 0.003921569f, cb[0] * 0.003921569f);
        return r;
    }
    return Def_007D83C0(p);
}
#pragma code_seg()
