//@@block 007C0B80
#include <vector>
void __cdecl G205_GK_007AA860_007C0B80(float a, float b, float *f, float *l, double (*fn)(double), float k);
void __cdecl G205_CK_007BFF20_007C0B80(float *f, float *l, long *out, int s);
#pragma code_seg(".text$007C0B80")
void G205_Gen_007C0B80_007C0B80(int n, int sz, float step, long *out, double (*fn)(double))
{
    float d = -(step / n);
    int half = (sz >> 1) - 1;
    float cur = -(half * step);
    std::vector<float> v(sz);
    for (int i = n; i > 0; --i)
    {
        G205_GK_007AA860_007C0B80(cur, step, v.begin(), v.end(), fn, 16384.0f);
        G205_CK_007BFF20_007C0B80(v.begin(), v.end(), out, 0x4000);
        out += sz;
        cur += d;
    }
}
#pragma code_seg()


