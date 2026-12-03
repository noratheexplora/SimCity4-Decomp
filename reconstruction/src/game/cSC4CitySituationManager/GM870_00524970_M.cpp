//@@block 00524970
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
struct U_4970 { virtual void QI(int, U_4970 **); V1 virtual void Release(); };
struct T_4970 {
    V4 virtual int F4(int, int, int, int, unsigned, int);
    V4 virtual int F9(U_4970 *);
    V4 V4 V1 V1 V1 virtual int F21();
};
#pragma code_seg(".text$00524970")
int __cdecl F_4970(int a1, int a2, int a3, U_4970 *a4, unsigned a5, int a6, T_4970 *a7)
{
    if (!a7) return 0;
    unsigned m = a5 & ~1u;
    int x = a7->F21();
    U_4970 *p = 0;
    if (a4) {
        a4->QI(1, &p);
        x = a7->F9(p);
    }
    if (x) {
        int r = a7->F4(a1, a2, a3, x, m, a6);
        if (p) p->Release();
        return r;
    }
    if (p) p->Release();
    return 0;
}
#pragma code_seg()




