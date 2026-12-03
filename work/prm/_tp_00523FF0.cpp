//@@block 00523FF0
#include <math.h>
struct G197City_00523FF0 { virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15(); virtual void d16(); virtual void d17(); virtual void d18(); virtual void d19(); virtual void d20(); virtual void d21(); virtual void d22(); virtual void d23(); virtual void d24(); virtual void d25(); virtual void d26(); virtual void d27(); virtual void d28(); virtual void d29(); virtual void d30(); virtual void d31(); virtual void d32(); virtual void d33(); virtual void d34(); virtual void d35(); virtual void d36(); virtual void d37(); virtual void d38(); virtual void d39(); virtual void d40(); virtual void d41(); virtual void d42(); virtual void d43(); virtual void d44(); virtual void d45(); virtual void d46(); virtual void d47(); virtual void d48(); virtual void d49(); virtual void d50(); virtual void d51(); virtual void d52(); virtual void d53(); virtual void d54(); virtual void d55(); virtual void d56(); virtual void d57(); virtual void d58(); virtual void d59(); virtual void d60(); virtual void d61(); virtual void d62(); virtual void d63(); virtual void d64(); virtual void d65(); virtual void d66(); virtual void d67(); virtual void d68(); virtual void d69(); virtual void d70(); virtual void d71(); virtual void d72(); virtual void d73(); virtual void d74(); virtual void d75(); virtual void d76(); virtual void d77(); virtual void d78(); virtual void d79(); virtual void d80(); virtual void d81(); virtual void d82(); virtual void d83(); virtual void d84(); virtual void d85(); virtual void d86(); virtual void d87(); virtual void d88(); virtual void d89(); virtual void d90(); virtual void d91(); virtual void d92(); virtual int GetW(); virtual int GetH(); };
extern const float DAT_00b09a98;
struct G197R_00523FF0 { double Range_00913A46(double lo, double hi); };
extern G197City_00523FF0 *DAT_00b43cec;
extern G197R_00523FF0 *DAT_00b21af4;
struct G197V_00523FF0 { float x, y, z;
    __forceinline G197V_00523FF0 &operator-=(const G197V_00523FF0 &o) { x -= o.x; y -= o.y; z -= o.z; return *this; }
    __forceinline void Normalize() {
        float len = (float)sqrt(x * x + y * y + z * z);
        float inv = DAT_00b09a98 / len;
        x = x * inv; y = y * inv; z = z * inv;
    }
};
struct G197B_00523FF0 {
    void F(const G197V_00523FF0 &in, G197V_00523FF0 &out);
};
#pragma code_seg(".text$00523FF0")
void G197B_00523FF0::F(const G197V_00523FF0 &in, G197V_00523FF0 &out)
{
    out.x = (float)DAT_00b21af4->Range_00913A46(0.0, (double)DAT_00b43cec->GetW());
    out.y = in.y;
    out.z = (float)DAT_00b21af4->Range_00913A46(0.0, (double)DAT_00b43cec->GetH());
    out -= in;
    out.Normalize();
}
#pragma code_seg()
