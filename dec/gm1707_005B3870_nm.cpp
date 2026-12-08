// NM 005B3870 C_5B38::Orient: orig 786 B, ours 797 B; rewritten from a broken draft (uninitialised vars) with FP1/FP5; FPU spill choices (h kept on FPU, w/gk temps in memory, n normalize) differ; diff lines 232 -> 224 (loose 95).
extern float DAT_00b0a664;
#define ONE_5B38 DAT_00b0a664
extern "C" double sqrt(double);
#pragma intrinsic(sqrt)
struct V3_5B38;
inline float LenV_5B38(struct V3_5B38 v);
struct V3_5B38 {
    float x, y, z;
    V3_5B38() {}
    V3_5B38(float a, float b, float c) : x(a), y(b), z(c) {}
    V3_5B38(const V3_5B38& o) : x(o.x), y(o.y), z(o.z) {}
    V3_5B38& operator=(const V3_5B38& o) { x = o.x; y = o.y; z = o.z; return *this; }
    V3_5B38 operator-() const { return V3_5B38(-x, -y, -z); }
    V3_5B38 operator-(const V3_5B38& o) const { return V3_5B38(x - o.x, y - o.y, z - o.z); }
    V3_5B38 operator+(const V3_5B38& o) const { return V3_5B38(x + o.x, y + o.y, z + o.z); }
    V3_5B38 operator*(float f) const { return V3_5B38(x * f, y * f, z * f); }
    V3_5B38& operator+=(const V3_5B38& o) { x += o.x; y += o.y; z += o.z; return *this; }
    V3_5B38& operator-=(const V3_5B38& o) { x -= o.x; y -= o.y; z -= o.z; return *this; }
    V3_5B38& operator*=(float f) { x *= f; y *= f; z *= f; return *this; }
    float Length() const { return (float)sqrt(x * x + y * y + z * z); }
    void Normalize() { float inv = ONE_5B38 / Length(); x *= inv; y *= inv; z *= inv; }
    void Normalize2() { float inv = ONE_5B38 / LenV_5B38(*this); x *= inv; y *= inv; z *= inv; }
};
inline V3_5B38 Cross_5B38(const V3_5B38& a, const V3_5B38& b) { return V3_5B38(a.y * b.z - a.z * b.y, a.z * b.x - a.x * b.z, a.x * b.y - a.y * b.x); }
struct M3_5B38 {
    float m[9];
    M3_5B38() {}
    M3_5B38& operator=(const M3_5B38& o) { m[0]=o.m[0]; m[1]=o.m[1]; m[2]=o.m[2]; m[3]=o.m[3]; m[4]=o.m[4]; m[5]=o.m[5]; m[6]=o.m[6]; m[7]=o.m[7]; m[8]=o.m[8]; return *this; }
    V3_5B38 MulT(const V3_5B38& v) const { return V3_5B38(v.z*m[6] + v.y*m[3] + v.x*m[0], v.z*m[7] + v.y*m[4] + v.x*m[1], v.z*m[8] + v.y*m[5] + v.x*m[2]); }
    void SetCols(const V3_5B38& a, const V3_5B38& b, const V3_5B38& c) { m[0]=a.x; m[1]=b.x; m[2]=c.x; m[3]=a.y; m[4]=b.y; m[5]=c.y; m[6]=a.z; m[7]=b.z; m[8]=c.z; }
};
struct Xf_5B38 {
    unsigned char cnt, fl; short pad; M3_5B38 m; V3_5B38 t; float s;
    void SetRot(const M3_5B38& r) { m = r; fl |= 4; cnt++; }
};
struct O24_5B38 { char p0[0xc]; float fc, f10; char p1[0x48 - 0x14]; float f48, f4c; };
struct C_5B38 {
    char p0[0x24]; O24_5B38* o24; char p1[0x8c - 0x28];
    Xf_5B38 x2;          // 0x8c
    Xf_5B38 x1;          // 0xc4
    char p2[0x13c - 0xfc]; V3_5B38 g;   // 0x13c
    char p3[0x1cc - 0x148]; float f1cc;
    void Orient(V3_5B38* p);
};
#pragma code_seg(".text$005B3870")
void C_5B38::Orient(V3_5B38* p)
{
    V3_5B38 w = *p;
    w -= x1.t;
    w *= DAT_00b0a664 / x1.s;
    w = x1.m.MulT(w);
    w -= x2.t;
    w = x2.m.MulT(w);
    double h = (o24->f10 + o24->fc) * 0.5;
    float k = h * h * 0.5;
    V3_5B38 gk = g * k;
    V3_5B38 v = w - gk;
    float len = v.Length();
    if (len > 0.0f) {
        float inv = DAT_00b0a664 / len;
        v.x *= inv; v.y *= inv; v.z *= inv;
    }
    V3_5B38 n(-v.z, 0.0f, v.x);
    V3_5B38 b;
    float hl = n.Length();
    if (hl > 0.0f) {
        n = n * (DAT_00b0a664 / hl);
        b = Cross_5B38(n, v);
    } else {
        n = V3_5B38(0.0f, 0.0f, 1.0f);
        b = V3_5B38(0.0f, 0.0f, 0.0f);
    }
    M3_5B38 r;
    r.SetCols(v, b, n);
    x2.SetRot(r);
    f1cc = 1.0f / h / ((o24->f4c + o24->f48) * 0.5) * len;
}
#pragma code_seg()
