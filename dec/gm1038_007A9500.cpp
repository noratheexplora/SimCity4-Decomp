//@@block 007A9500
#include <math.h>
#pragma intrinsic(log)
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct S1Rect { int a, b, c, d; };
struct S1View { V16 V4 V1 virtual void SetZoom(int z); V4 V4 V4 V1 virtual void SetRect(S1Rect *r); };
struct S1Obj {
    char p0[0x6c]; S1View *view; char p70[0xa8 - 0x70];
    int l, t, r, b; char pb8[0x120 - 0xb8];
    int m120, m124, m128, m12c;
    bool Update();
};
#pragma code_seg(".text$007A9500")
bool S1Obj::Update()
{
    view->SetZoom(m12c);
    S1Rect rc;
    if (r - l > b - t) {
        int half = (r - l) / 2;
        rc.b = 0;
        rc.d = b - t;
        double x;
        if (m128 > 0) {
            int h1 = half + 1;
            rc.c = h1;
            float f124 = (float)m124;
            float f128 = (float)m128;
            x = ((log(f128) / log(f124) + f128 / f124) * half + 1.0) * 0.5 + h1;
        } else if (m128 < 0) {
            rc.c = half;
            x = half - ((log((double)-m128) / log((double)-m120) + (float)m128 / m120) * half + 1.0) * 0.5;
        } else
            return true;
        rc.a = (int)x;
        view->SetRect(&rc);
        return true;
    }
    int half = (b - t) / 2;
    rc.c = r - l;
    rc.a = 0;
    if (m128 > 0) {
        rc.d = half;
        float f124 = (float)m124;
        float f128 = (float)m128;
        rc.b = (int)(half - ((log(f128) / log(f124) + f128 / f124) * half + 1.0) * 0.5);
    } else if (m128 < 0) {
        int h1 = half + 1;
        rc.b = h1;
        rc.d = (int)(((log((double)-m128) / log((double)-m120) + (float)m128 / m120) * half + 1.0) * 0.5 + h1);
    } else
        return true;
    view->SetRect(&rc);
    return true;
}
#pragma code_seg()



