#include <string>
extern float G310_b22cc0;
template <class T> struct W_prmw { T v; W_prmw() {} W_prmw(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw &operator=(T x) { v = x; return *this; } };
struct V3_310 { float x, y, z; V3_310() : x(G310_b22cc0), y(G310_b22cc0), z(G310_b22cc0) {} };
struct V3W_310 { W_prmw<float> x, y, z; V3W_310() : x(G310_b22cc0), y(G310_b22cc0), z(G310_b22cc0) {} };
struct M3_310 {
    V3W_310 r[3];
    __forceinline M3_310() {}
    void Identity()
    {
        r[1].x = 0.0f; r[2].x = 0.0f;
        r[0].x = 1.0f; r[0].y = 0.0f; r[1].y = 1.0f; r[2].y = 0.0f;
        r[0].z = 0.0f; r[1].z = 0.0f; r[2].z = 1.0f;
    }
};
struct G310_V {
    std::string s;
    W_prmw<int> c;
    W_prmw<int> d;
    bool b14;
    bool b15;
    M3_310 m;
    V3_310 pos;
    float f48;
    bool b4c;
    bool b4d;
    short s4e;
    short s50;
    W_prmw<float> f54[4];
    short s64;
    short s66;
    int f68;
    G310_V();
};
#pragma code_seg(".text$005997B0")
G310_V::G310_V() : c(0), d(0), b14(false), b15(false)
{
    m.Identity();
    f48 = 1.0f;
    pos.x = 0.0f;
    pos.y = 0.0f;
    pos.z = 0.0f;
    b15 = false;
    b14 = false;
    f54[0] = 1.0f;
    f54[1] = 1.0f;
    f54[2] = 1.0f;
    f54[3] = 1.0f;
    b4c = false;
    b4d = false;
    s64 = 0;
    s66 = 0;
    s4e = 1;
    s50 = 0x10;
    f68 = -1;
}
#pragma code_seg()
