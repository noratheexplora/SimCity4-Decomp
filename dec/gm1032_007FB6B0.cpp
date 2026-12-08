//@@block 007FB6B0
extern "C" double __cdecl sin(double);
extern "C" double __cdecl cos(double);
#pragma intrinsic(sin, cos)
struct V3_B {
    float x, y, z;
    __forceinline V3_B() {}
    __forceinline V3_B(float a, float b, float c) : x(a), y(b), z(c) {}
};
__forceinline V3_B operator*(const V3_B& v, float s) { return V3_B(v.x * s, v.y * s, v.z * s); }
__forceinline V3_B operator+(const V3_B& a, const V3_B& b) { return V3_B(a.x + b.x, a.y + b.y, a.z + b.z); }
__forceinline V3_B operator-(const V3_B& a, const V3_B& b) { return V3_B(a.x - b.x, a.y - b.y, a.z - b.z); }
struct M3_B {
    float m[3][3];
    __forceinline void Identity() {
            m[1][0] = 0.0f; m[2][0] = 0.0f; m[0][0] = 1.0f;
            m[0][1] = 0.0f; m[2][1] = 0.0f; m[1][1] = 1.0f;
            m[0][2] = 0.0f; m[1][2] = 0.0f; m[2][2] = 1.0f;
    }
    __forceinline void RotX(float a) {
        float c = cos(a), s = sin(a);
        V3_B c1(m[0][1], m[1][1], m[2][1]), c2(m[0][2], m[1][2], m[2][2]);
        V3_B n1 = c1 * c + c2 * s;
        m[0][1] = n1.x; m[1][1] = n1.y; m[2][1] = n1.z;
        V3_B n2 = c1 * (-s) + c2 * c;
        m[0][2] = n2.x; m[1][2] = n2.y; m[2][2] = n2.z;
    }
    __forceinline void RotY(float a) {
        float c = cos(a), s = sin(a);
        V3_B c0(m[0][0], m[1][0], m[2][0]), c2(m[0][2], m[1][2], m[2][2]);
        V3_B n0 = c0 * c - c2 * s;
        m[0][0] = n0.x; m[1][0] = n0.y; m[2][0] = n0.z;
        V3_B n2 = c0 * s + c2 * c;
        m[0][2] = n2.x; m[1][2] = n2.y; m[2][2] = n2.z;
    }
    __forceinline void RotZ(float a) {
        float c = cos(a), s = sin(a);
        V3_B c0(m[0][0], m[1][0], m[2][0]), c1(m[0][1], m[1][1], m[2][1]);
        V3_B n0 = c0 * c + c1 * s;
        m[0][0] = n0.x; m[1][0] = n0.y; m[2][0] = n0.z;
        V3_B n1 = c0 * (-s) + c1 * c;
        m[0][1] = n1.x; m[1][1] = n1.y; m[2][1] = n1.z;
    }
    __forceinline void Euler(const float* a) {
        float a1 = a[1];
        float a2 = a[2];
        float a0 = a[0];
        float c0 = cos(a0), s0 = sin(a0);
        float c1 = cos(a1), s1 = sin(a1);
        float c2 = cos(a2), s2 = sin(a2);
        float s1c0 = s1 * c0, s1s0 = s1 * s0;
        m[0][0] = c2 * c1; m[0][1] = -(s2 * c1); m[0][2] = s1;
        m[1][0] = s1s0 * c2 + s2 * c0; m[1][1] = c2 * c0 - s1s0 * s2; m[1][2] = -(c1 * s0);
        m[2][0] = s2 * s0 - s1c0 * c2; m[2][1] = s1c0 * s2 + c2 * s0; m[2][2] = c1 * c0;
    }
};
struct Rot_B {
    char p0[0x34]; unsigned char cnt; unsigned char flags; char p36[2]; M3_B mat;
    __forceinline void Reset() { if (flags & 4) { mat.Identity(); flags &= ~4; cnt++; } }
    __forceinline void Mark() { flags |= 4; cnt++; }
    int SetRotation(const float* a);
};
#pragma code_seg(".text$007FB6B0")
int Rot_B::SetRotation(const float* a)
{
    const int* ai = (const int*)a;
    int k = 0;
    if (ai[0] != (int)0xc2c80000) k = 1;
    if (ai[1] != (int)0xc2c80000) k += 2;
    if (ai[2] != (int)0xc2c80000) k += 4;
    switch (k) {
    case 1: Reset(); mat.RotX(a[0]); Mark(); break;
    case 2: Reset(); mat.RotY(a[1]); Mark(); break;
    case 3: Reset(); mat.RotX(a[0]); Mark(); mat.RotY(a[1]); Mark(); break;
    case 4: Reset(); mat.RotZ(a[2]); Mark(); break;
    case 5: Reset(); mat.RotX(a[0]); Mark(); mat.RotZ(a[2]); Mark(); break;
    case 6: Reset(); mat.RotY(a[1]); Mark(); mat.RotZ(a[2]); Mark(); break;
    case 7: mat.Euler(a); Mark(); break;
    }
    return 0;
}
#pragma code_seg()




