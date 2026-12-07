//@@block 007DCF20
extern "C" double __cdecl sqrt(double);
#pragma intrinsic(sqrt)
struct MV3_007DCF20 {
    float x, y, z;
    MV3_007DCF20() {}
    MV3_007DCF20(float a, float b, float c) : x(a), y(b), z(c) {}
    __forceinline MV3_007DCF20 &operator=(const MV3_007DCF20 &o) { x = o.x; y = o.y; z = o.z; return *this; }
};
__forceinline MV3_007DCF20 operator+(const MV3_007DCF20 &a, const MV3_007DCF20 &b) { return MV3_007DCF20(a.x + b.x, a.y + b.y, a.z + b.z); }
__forceinline MV3_007DCF20 operator-(const MV3_007DCF20 &a, const MV3_007DCF20 &b) { return MV3_007DCF20(a.x - b.x, a.y - b.y, a.z - b.z); }
__forceinline MV3_007DCF20 operator*(const MV3_007DCF20 &a, float s) { return MV3_007DCF20(a.x * s, a.y * s, a.z * s); }
struct cSC4PathView_007DCF20 {
    char pad[0x10];
    float m10;
    void CalcMiterJoint(const MV3_007DCF20 &a, const MV3_007DCF20 &b, const MV3_007DCF20 &c, MV3_007DCF20 &o1, MV3_007DCF20 &o2);
};
#pragma code_seg(".text$007DCF20")
void cSC4PathView_007DCF20::CalcMiterJoint(const MV3_007DCF20 &a, const MV3_007DCF20 &b, const MV3_007DCF20 &c, MV3_007DCF20 &o1, MV3_007DCF20 &o2)
{
    float inv;
    MV3_007DCF20 d1 = b - a;
    MV3_007DCF20 n1(d1.z, 0.0f, -d1.x);
    inv = 1.0f / (float)sqrt(n1.x * n1.x + n1.z * n1.z);
    n1.x *= inv;
    n1.y *= inv;
    n1.z *= inv;
    MV3_007DCF20 d2 = c - b;
    MV3_007DCF20 n2_007DCF20(d2.z, 0.0f, -d2.x);
    float inv2 = 1.0f / (float)sqrt(n2_007DCF20.x * n2_007DCF20.x + n2_007DCF20.z * n2_007DCF20.z);
    n2_007DCF20.x *= inv2;
    n2_007DCF20.y *= inv2;
    n2_007DCF20.z *= inv2;
    MV3_007DCF20 m = (n2_007DCF20 + n1) * 0.5f;
    float l = m.x * m.x + m.y * m.y + m.z * m.z;
    if (l < 0.0001)
    {
        o1 = n2_007DCF20 + b;
        o2 = b - n2_007DCF20;
        return;
    }
    l = m10 / l;
    m.x *= l;
    m.y *= l;
    m.z *= l;
    o1 = m + b;
    o2 = b - m;
}
#pragma code_seg()
// submitted: draft3-b; model claude-opus-5-5
