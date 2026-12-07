//@@block 00632AD0
#include <vector>
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
extern "C" double __cdecl fabs(double);
#pragma intrinsic(fabs)
struct G998_H_00632AD0 { V4 V4 V4 virtual float Get(int); };
struct G998_Seg_00632AD0 { int f0, f4, f8; };
struct G998_Node_00632AD0 { int x, y; };
struct G998_X_00632AD0 {
    V16 V16 V16 V4 V4 V4 V1 virtual bool Ok_00632AD0();
    char p0[0x40]; G998_H_00632AD0* m44; char p1[0x54 - 0x48]; std::vector<G998_Seg_00632AD0> m54;  G998_Node_00632AD0* m60;
    char p3[0x74 - 0x64]; int m74; int m78; unsigned m7c; char p4[0x248 - 0x80]; int m248; char p5[0x250 - 0x24c];
    int m250[4]; char p6[0x270 - 0x260]; int m270[4]; char p7[0x2cc - 0x280]; float m2cc; float m2d0;
    bool Check(int, int);
    bool Emit_00632AD0(int, int, float, int);
    void Scan(int n, int a2);
};
__forceinline float fabsf__00632AD0(float x) { return (float)fabs(x); }
#pragma code_seg(".text$00632AD0")
void G998_X_00632AD0::Scan(int n, int a2)
{
    if (!Ok_00632AD0())
        return;
    int cnt = n > m74 ? m74 : n;
    if (--cnt < 4)
        return;
    int k = m7c & 3;
    int start = 0x7fffffff;
    bool inRun = false;
    float prevLo = 0.0f, prevHi = 0.0f, minLo = 3.402823466e+38f;
    float peak, runHi;
    for (int i = 1; i < cnt; i++)
    {
        if (m54[i].f8 == 0 && Check(i, a2))
        {
            int j = m54[i].f0;
            int base = m60[j].y * m248 + m60[j].x;
            int i1 = m250[k] + base;
            int i2 = m270[k] + base;
            float hi = -3.402823466e+38f, lo = 3.402823466e+38f;
            float h1 = m44->Get(i1);
            float h2 = m44->Get(i2);
            if (h1 > hi) hi = h1;
            if (h2 > hi) hi = h2;
            if (h1 < lo) lo = h1;
            if (h2 < lo) lo = h2;
            if (!inRun)
            {
                if (hi < prevLo)
                {
                    inRun = true;
                    start = i - 1;
                    peak = prevHi;
                    runHi = hi;
                    minLo = 3.402823466e+38f;
                }
                else
                {
                    prevLo = lo;
                    prevHi = hi;
                }
            }
            else if (!(hi >= peak) && (!(prevHi >= runHi) || !(hi >= runHi)))
            {
                if (lo < minLo)
                    minLo = lo;
            }
            else
            {
                if (hi < peak)
                {
                    peak = runHi;
                    ++start;
                }
                if (i - start + 1 >= 4 && peak - minLo > m2cc && fabsf__00632AD0(peak - hi) <= m2d0)
                    Emit_00632AD0(start, i, peak, a2);
                inRun = false;
            }
        }
        else
            inRun = false;
    }
}
// submitted: wave23-b; model claude-opus-5-5
