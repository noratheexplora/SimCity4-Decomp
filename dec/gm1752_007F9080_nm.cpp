// NM 007F9080: orig 216 B, ours 216 B, 2 diff lines (was 8): Normalize as V3 operator*(float) returning a new V3; only mov eax,[d] scheduled before fxch st(2) in ours
#include <math.h>
#pragma intrinsic(sqrt)
extern float DAT_00b4e658;
extern const float DAT_00b0e31c;
struct G229L_V3 {
    float x, y, z;
    G229L_V3() { x = DAT_00b4e658; y = DAT_00b4e658; z = DAT_00b4e658; }
    G229L_V3(float a, float b, float c) { x = a; y = b; z = c; }
    float Length() const { return (float)sqrt(z * z + y * y + x * x); }
    G229L_V3 operator*(float s) const { return G229L_V3(x * s, y * s, z * s); }
};
struct G229L_V2 { float x, y; };
struct G229L_Cam { bool GetEyeRay_00800340(G229L_V2* p, G229L_V3* o, G229L_V3* d); };
struct G229L_Holder { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();  virtual G229L_Cam* GetCam(); };
struct G229L_Util {
    int pad; G229L_Holder* h;
    bool Ray_007F9080(int px, int py, float* o, float* d);
};
#pragma code_seg(".text$007F9080")
bool G229L_Util::Ray_007F9080(int px, int py, float* o, float* d)
{
    if (h) {
        G229L_Cam* cam = h->GetCam();
        if (cam) {
            G229L_V3 a, b;
            G229L_V2 p;
            p.x = (float)px; p.y = (float)py;
            if (cam->GetEyeRay_00800340(&p, &a, &b)) {
                G229L_V3 n = b * (DAT_00b0e31c / b.Length());
                o[0] = a.x; o[1] = a.y; o[2] = a.z;
                d[0] = n.x; d[1] = n.y; d[2] = n.z;
                return true;
            }
        }
    }
    return false;
}
#pragma code_seg()
