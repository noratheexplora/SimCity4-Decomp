// s
inline int mn(int a,int b){return a<b?a:b;}
inline int mx(int a,int b){return a>b?a:b;}
char FUN_00603e50(int a, int b, int n, int* lo, int* hi);
char FUN_00603fd0(int a, int b, int n, int* lo, int* hi);
#define LOOP \
    for (; i < maxIter && go; i++) \
    { \
        if (lo < *pLo) *pLo = lo; \
        if (hi > *pHi) *pHi = hi; \
        char r1 = FUN_00603e50(a, b, n, &lo, &hi); \
        char r2 = FUN_00603fd0(a, b, n, &lo2, &hi2); \
        lo = lo < lo2 ? lo : lo2; \
        hi = hi > hi2 ? hi : hi2; \
         \
         \
        if (lo > 0) lo2 = lo - 1; else lo2 = lo; \
        if (hi < n) hi2 = hi + 1; else hi2 = hi; \
        go = r1 || r2; \
    } \
    return i; \
}
#pragma code_seg(".text$00604570")
int FUN_00604570(int a, int b, int n, int maxIter, int* pLo, int* pHi)
{
 int lo, hi, lo2, hi2;
 hi = hi2 = *pHi;
 lo = lo2 = *pLo;
 if (lo2 > 0) --lo2;
 if (hi2 < n - 1) ++hi2;
 int i = 0;
 bool go = true;
LOOP
#pragma code_seg()
// submitted: f4-a; model claude-fable-5-2
// improves: 00604570
