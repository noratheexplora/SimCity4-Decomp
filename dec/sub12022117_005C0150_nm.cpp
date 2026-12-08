//@@block 005C0150
#include <string>
extern float DAT_00b22e74;
extern int PTR_PTR_00a9ebe4;
extern int PTR_FUN_00aa1170;
extern int PTR_FUN_00aa1148;
void* FUN_0090cf54(unsigned int n);
struct Vec3 {
    float x, y, z;
    __forceinline Vec3() { x = DAT_00b22e74; y = DAT_00b22e74; z = DAT_00b22e74; }
};
struct Mat3 {
    Vec3 r[3];
    __forceinline Mat3() {}
    __forceinline void Identity() {
        r[0].x = 1.0f; r[1].x = 0; r[2].x = 0;
        r[0].y = 0; r[1].y = 1.0f; r[2].y = 0;
        r[0].z = 0; r[1].z = 0; r[2].z = 1.0f;
    }
};
struct Xf {
    char a, b;
    Mat3 m;
    Vec3 t;
    float w;
    __forceinline Xf() {
        m.Identity();
        w = 1.0f;
        t.x = 0; t.y = 0; t.z = 0;
        b = 0; a = 0;
    }
};
struct cIGZUnknownA { virtual void v0() = 0; };
struct __declspec(novtable) cIFace0 : cIGZUnknownA { };
struct cBase4 { virtual void w0(); __forceinline cBase4() {} };
struct Head : public cIFace0, public cBase4 {
    int m8;
    std::string name;
    int m18, m1c, m20;
    char m24, m25;
    int m28, m2c, m30;
    virtual void v0();
    virtual void w0();
    __forceinline Head() : m8(0), m18(0), m1c(0), m20(-1), m24(0), m25(0), m28(0), m2c(0), m30(0) {}
};
struct Flagged {
    char a, b;
    __forceinline Flagged() { a = 0; b = 0; }
};
struct Xfi : Flagged {
    Mat3 m;
    Vec3 t;
    float w;
    __forceinline Xfi() {
        m.Identity();
        w = 1.0f;
        t.x = 0; t.y = 0; t.z = 0;
        b = 0; a = 0;
    }
};
struct Obj5C {
    Head h;
    Xfi x0, x1, x2, x3;
    int m114, m118, m11c;
    int gap[3];
    int m12c, m130, m134, m138, m13c, m140, m144, m148;
    Obj5C();
};
#pragma code_seg(".text$005C0150")
Obj5C::Obj5C()
{
    m114 = 0;
    m118 = 0;
    m11c = 0;
    m12c = 0;
    m130 = 0;
    m134 = 0;
    m138 = 0;
    m13c = 0;
    m140 = 0;
    m144 = 0;
    m148 = 0;
}
#pragma code_seg()
// submitted: exp-b; model claude-opus-5-5
// improves: 005C0150
