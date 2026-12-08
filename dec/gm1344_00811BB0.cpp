//@@block 00811BB0
#include <string.h>
#pragma intrinsic(memset)
struct g1344_P_811 { int *p; g1344_P_811() : p(0) {} };
struct g1344_It_811 { int *p; g1344_It_811(int *q) : p(q) {} };
struct g1344_V_811 { g1344_P_811 a, b, c; int *d, *e; g1344_V_811() { e = d = a.p; } };
struct g1344_CS_811 { g1344_CS_811(); int x, y; };
struct g1344_Z20_811 { short w; short pad; int d[4]; void Reset() { memset(this, 0, sizeof(*this)); w = 1; } };
struct g1344_Z38_811 { int d[4]; void Reset() { memset(this, 0, sizeof(*this)); } };
struct g1344_C_811 {
    virtual void f0();
    g1344_V_811 v;
    g1344_CS_811 cs;
    g1344_Z20_811 z;
    int x34;
    g1344_Z38_811 z38;
    g1344_C_811();
};
#pragma code_seg(".text$00811BB0")
g1344_C_811::g1344_C_811()
{
    x34 = 0;
    z.Reset();
    z38.Reset();
}
#pragma code_seg()
