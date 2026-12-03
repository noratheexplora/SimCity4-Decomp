#include <math.h>
struct G149Pole_0064A4D0 {
    void Impl_00649820(float x, float y, float dx, float dy, int n);
    void Walk(float x0, float y0, float x1, float y1);
};
#pragma code_seg(".text$0064A4D0")
void G149Pole_0064A4D0::Walk(float x0, float y0, float x1, float y1)
{
    float dx = x1 - x0;
    y1 -= y0;
    float ay = (float)fabs(y1);
    float ax = (float)fabs(dx);
    const float& m = (ax < ay) ? ay : ax;
    Impl_00649820(x0, y0, dx, y1, (int)m + 1);
}
#pragma code_seg()
