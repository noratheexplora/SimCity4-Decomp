//@@block 0065B700
#include <math.h>
#pragma intrinsic(sin, cos)
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct E5V { float x, y, z; __forceinline E5V() {} __forceinline E5V(float a, float b, float c) { x = a; y = b; z = c; } };
__forceinline E5V operator*(const E5V &a, float s) { return E5V(a.x * s, a.y * s, a.z * s); }
__forceinline E5V operator-(const E5V &a, const E5V &b) { return E5V(a.x - b.x, a.y - b.y, a.z - b.z); }
__forceinline E5V operator+(const E5V &a, const E5V &b) { return E5V(a.x + b.x, a.y + b.y, a.z + b.z); }
float __cdecl E5GetYRot(int);
struct E5Sub { V4 V4 virtual void GetPos(E5V *p); };
struct E5Obj {
    V16 V4 V4
    virtual unsigned char vf60();
    virtual bool vf64();
    E5Sub sub;
    char p8[0x5c];
    unsigned char b64, b65;
    char p66[2];
    float r[3][3];
    E5V t;
    float s;
    char p9c[0x1fc - 0x9c];
    float M[4][4];
    char p23c[0x25c - 0x23c];
    float f25c;
    void F65b700();
};
#define E5MUL(i) \
    R[i][0] = M[i][0] * L[0][0] + M[i][1] * L[1][0] + M[i][2] * L[2][0] + M[i][3] * 0.0f; \
    R[i][1] = M[i][0] * L[0][1] + M[i][1] * L[1][1] + M[i][2] * L[2][1] + M[i][3] * 0.0f; \
    R[i][2] = M[i][0] * L[0][2] + M[i][1] * L[1][2] + M[i][2] * L[2][2] + M[i][3] * 0.0f; \
    R[i][3] = M[i][0] * L[0][3] + M[i][1] * L[1][3] + M[i][2] * L[2][3] + M[i][3];
#define E5FLIP(j) \
    R[3][j] = M[0][j] * 0.0f + M[1][j] * 0.0f + M[2][j] * 0.0f + M[3][j]; \
    R[2][j] = M[0][j] * 0.0f + M[1][j] * 0.0f + M[2][j] + M[3][j] * 0.0f; \
    R[1][j] = M[0][j] * 0.0f + M[1][j] + M[2][j] * 0.0f + M[3][j] * 0.0f; \
    R[0][j] = M[0][j] * -1.0f + M[1][j] * 0.0f + M[2][j] * 0.0f + M[3][j] * 0.0f;
#pragma code_seg(".text$0065B700")
void E5Obj::F65b700()
{
    vf60();
    bool b = vf64();
    float ang = E5GetYRot(vf60());
    if (b65) {
        r[0][0] = 1.0f; r[1][0] = 0.0f; r[2][0] = 0.0f;
        r[0][1] = 0.0f; r[1][1] = 1.0f; r[2][1] = 0.0f;
        r[0][2] = 0.0f; r[1][2] = 0.0f; r[2][2] = 1.0f;
        s = 1.0f;
        t.x = 0.0f; t.y = 0.0f; t.z = 0.0f;
        b65 = 0;
        b64++;
    }
    float c = (float)cos(ang);
    float sn = (float)sin(ang);
    E5V c0, c2;
    c0.x = r[0][0]; c0.y = r[1][0]; c0.z = r[2][0];
    c2.x = r[0][2]; c2.y = r[1][2]; c2.z = r[2][2];
    E5V n0 = c0 * c - c2 * sn;
    r[0][0] = n0.x; r[1][0] = n0.y; r[2][0] = n0.z;
    E5V n2 = c0 * sn + c2 * c;
    r[0][2] = n2.x; r[1][2] = n2.y; r[2][2] = n2.z;
    b65 |= 4;
    b64++;
    float L[3][4];
    L[0][0] = r[0][0]; L[0][1] = r[0][1]; L[0][2] = r[0][2]; L[0][3] = t.x;
    L[1][0] = r[1][0]; L[1][1] = r[1][1]; L[1][2] = r[1][2]; L[1][3] = t.y;
    L[2][0] = r[2][0]; L[2][1] = r[2][1]; L[2][2] = r[2][2]; L[2][3] = t.z;
    *(int *)&M[0][0] = 0x3f800000; *(int *)&M[1][0] = 0; *(int *)&M[2][0] = 0; *(int *)&M[3][0] = 0;
    *(int *)&M[0][1] = 0; *(int *)&M[1][1] = 0x3f800000; *(int *)&M[2][1] = 0; *(int *)&M[3][1] = 0;
    *(int *)&M[0][2] = 0; *(int *)&M[1][2] = 0; *(int *)&M[2][2] = 0x3f800000; *(int *)&M[3][2] = 0;
    *(int *)&M[0][3] = 0; *(int *)&M[1][3] = 0; *(int *)&M[2][3] = 0; *(int *)&M[3][3] = 0x3f800000;
    float R[4][4];
    E5MUL(3)
    E5MUL(2)
    E5MUL(1)
    E5MUL(0)
    M[0][0] = R[0][0]; M[0][1] = R[0][1]; M[0][2] = R[0][2]; M[0][3] = R[0][3];
    M[1][0] = R[1][0]; M[1][1] = R[1][1]; M[1][2] = R[1][2]; M[1][3] = R[1][3];
    M[2][0] = R[2][0]; M[2][1] = R[2][1]; M[2][2] = R[2][2]; M[2][3] = R[2][3];
    M[3][0] = R[3][0]; M[3][1] = R[3][1]; M[3][2] = R[3][2]; M[3][3] = R[3][3];
    if (b) {
        E5FLIP(0)
        E5FLIP(1)
        E5FLIP(2)
        E5FLIP(3)
        M[0][0] = R[0][0]; M[0][1] = R[0][1]; M[0][2] = R[0][2]; M[0][3] = R[0][3];
        M[1][0] = R[1][0]; M[1][1] = R[1][1]; M[1][2] = R[1][2]; M[1][3] = R[1][3];
        M[2][0] = R[2][0]; M[2][1] = R[2][1]; M[2][2] = R[2][2]; M[2][3] = R[2][3];
        M[3][0] = R[3][0]; M[3][1] = R[3][1]; M[3][2] = R[3][2]; M[3][3] = R[3][3];
    }
    E5V p;
    sub.GetPos(&p);
    M[1][3] = f25c;
    M[0][3] = p.x;
    M[2][3] = p.z;
    *(int *)&M[3][3] = 0x3f800000;
    t.y = f25c;
    t.z = p.z;
    t.x = p.x;
    b65 |= 1;
    b64++;
}
#pragma code_seg()



