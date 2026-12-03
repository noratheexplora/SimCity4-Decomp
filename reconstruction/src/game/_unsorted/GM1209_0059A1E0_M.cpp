//@@block 0059A1E0
#include <vector>
typedef unsigned int u32;
extern "C" { void FUN_0067a660(void*, int*, int); }
extern int* DAT_00b22d2c;
extern int DAT_00b22d30;
struct FV { float* b; float* c; float* e;
 void m464180(float*, float*);
 void m676cc0(float*, float*, float*, int, int);
};
float FUN_0067bba0(int);
#pragma code_seg(".text$0059A1E0")
void __stdcall FUN_0059a1e0(int *a, char *b)
{
    FV *f = (FV*)(b + 0x420);
    float v;
    u32 u;
    FUN_0067a660(&DAT_00b22d2c, a, 1);
    FV * c_123 = f;
    c_123->m464180(c_123->b, c_123->c);
    u = 0;
    while (u < (u32)((DAT_00b22d30 - (int)DAT_00b22d2c) >> 2))
    {
        int c2 = *a;
        v = FUN_0067bba0(c2 + DAT_00b22d2c[u] * 0x14);
        ((std::vector<float> *)c_123)->push_back(v);
        u++;
    }
}
#pragma code_seg()











