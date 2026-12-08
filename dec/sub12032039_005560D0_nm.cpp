// 005560D0: (float)fabs((double)a-b) < 0.0001f gives the dword compare and blocks CSE with d; left: cl cross-jumps the two return-false tails (orig keeps outer tail "pop edi; fstp st(0)" separate).
extern "C" double __cdecl sqrt(double);
extern "C" double __cdecl fabs(double);
#pragma intrinsic(sqrt, fabs)
extern const float DAT_00b0a088;
__forceinline float Absf(float v) { return (float)fabs(v); }
struct K5Vec {
    float x, y, z;
    K5Vec() {}
    K5Vec(float a, float b, float c) : x(a), y(b), z(c) {}
    K5Vec(const K5Vec& o) : x(o.x), y(o.y), z(o.z) {}
    K5Vec& operator=(const K5Vec& o) { x = o.x; y = o.y; z = o.z; return *this; }
    K5Vec operator-(const K5Vec& o) const { return K5Vec(x - o.x, y - o.y, z - o.z); }
    K5Vec operator*(float f) const { return K5Vec(x * f, y * f, z * f); }
    bool Near(const K5Vec& o) const { return fabs(x - o.x) < 0.0001f && fabs(y - o.y) < 0.0001f && fabs(z - o.z) < 0.0001f; }
    float Length() const { return (float)sqrt(x * x + y * y + z * z); }
    void Normalize() { float inv = DAT_00b0a088 / Length(); x *= inv; y *= inv; z *= inv; }
};
struct K5V2 {
    float x, z;
    K5V2() {}
    K5V2(float a, float b) : x(a), z(b) {}
};
bool __cdecl K5_Isect(K5V2* a, K5V2* b, K5V2* c, K5V2* d, K5V2* out);
float __cdecl K5_Len2(K5V2* a, K5V2* b);
#pragma code_seg(".text$005560D0")
bool __stdcall K5_Fn(K5Vec* pt, K5Vec* p0, K5Vec* p1, K5Vec* out)
{
    K5Vec d = *p1 - *p0;
    if (!((float)fabs((double)p1->x - p0->x) < 0.0001f) || !((float)fabs((double)p1->y - p0->y) < 0.0001f) || !((float)fabs((double)p1->z - p0->z) < 0.0001f))
    {
        float inv = DAT_00b0a088 / d.Length();
        K5Vec u = d * inv;
        K5V2 A, B;
        float nz = u.z * 100.0f;
        A.x = pt->x + nz;
        float nx = u.x * 100.0f;
        A.z = pt->z - nx;
        B.x = pt->x - nz;
        B.z = pt->z + nx;
        K5V2 C(p0->x, p0->z);
        K5V2 D(p1->x, p1->z);
        K5V2 E;
        if (K5_Isect(&A, &B, &C, &D, &E))
        {
            out->x = E.x;
            out->z = E.z;
            float l1 = K5_Len2(&C, &D);
            float l2 = K5_Len2(&C, &E);
            float t;
            if (l1 > 1e-5f)
                t = l2 / l1;
            else
                t = 0.0f;
            out->y = (p1->y - p0->y) * t + p0->y;
            return true;
        }
    }
    return false;
}

// submitted: wave21-b; model claude-opus-5-5
// improves: 005560D0
