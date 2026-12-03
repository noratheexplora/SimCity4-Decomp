#include <math.h>
#define D1(a) virtual void a();
#define D4(a) D1(a##0) D1(a##1) D1(a##2) D1(a##3)
#define D16(a) D4(a##0) D4(a##1) D4(a##2) D4(a##3)
extern unsigned char G54DAB0;
struct S54DAB0 {
    D16(a) D16(b) D16(c) D16(d) D16(e) D16(f) D16(g) D16(h) D4(i) D4(j) D4(k) D1(l) D1(m) D1(n)
    virtual float *g143();
    float pad[15 - 0];
    float p[3];
    char F();
};
#pragma code_seg(".text$0054DAB0")
char S54DAB0::F()
{
    float *q = g143();
    float dx = q[0] - p[0];
    float dy = q[1] - p[1];
    float dz = q[2] - p[2];
    float d = (float)sqrt(dx * dx + dy * dy + dz * dz);
    return d <= (float)(G54DAB0 << 4);
}
#pragma code_seg()
