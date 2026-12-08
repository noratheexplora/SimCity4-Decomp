//@@block 004F8650
extern "C" double __cdecl sqrt(double);
extern "C" double __cdecl fabs(double);
#pragma intrinsic(sqrt, fabs)
extern const float DAT_00b098c4;
template<class T> __forceinline const T& MinE_4(const T& a, const T& b) { return b < a ? b : a; }
template <class T> struct W_prmw { T v; W_prmw() {} W_prmw(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw &operator=(T x) { v = x; return *this; } };
struct V3_4 {
    float x, y, z;
    V3_4() {}
    V3_4(float a, float b, float c) : x(a), y(b), z(c) {}
    V3_4(const V3_4& o) : x(o.x), y(o.y), z(o.z) {}
    V3_4& operator=(const V3_4& o) { x = o.x; y = o.y; z = o.z; return *this; }
    V3_4 operator-(const V3_4& o) const { return V3_4(x - o.x, y - o.y, z - o.z); }
    V3_4 operator*(float f) const { return V3_4(x * f, y * f, z * f); }
    V3_4& operator*=(float f) { x *= f; y *= f; z *= f; return *this; }
    V3_4& operator+=(const V3_4& o) { x += o.x; y += o.y; z += o.z; return *this; }
    float Length() const { return (float)sqrt(y * y + (z * z + x * x)); }
};
struct EaseSnd_4 {
    V3_4 t, c; int target; int cur; W_prmw<float> speed; float rate; char pad[0x10]; char dirty;
    void Update(float dt);
};
#pragma code_seg(".text$004F8650")
void EaseSnd_4::Update(float dt)
{
    V3_4 d = t - c;
    float len = d.Length();
    if (len != 0.0f)
    {
        d *= DAT_00b098c4 / d.Length();
        float lim = dt * speed;
        len = MinE_4(lim, len);
        d *= len;
        c += d;
    }
    int b = cur;
    float df = (float)(target - b);
    float ad = (float)fabs(df);
    if (ad != 0.0f)
    {
        float sg;
        sg = df / ad;
        dt = dt * rate;
        cur = (int)(sg * MinE_4(dt, ad)) + b;
    }
    dirty = 1;
}
#pragma code_seg()
