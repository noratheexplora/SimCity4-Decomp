//@@block 00542F50
extern char PTR_PTR_00a881c0, PTR_FUN_00a99f48, PTR_FUN_00a99f30;
struct B0_00542F50 { void *vt; __forceinline B0_00542F50() { vt = &PTR_PTR_00a881c0; } };
struct RZU_00542F50 { int vt; int rc; RZU_00542F50(); };
struct M_00542F50 : B0_00542F50, RZU_00542F50 {
    volatile char c, d;
    __forceinline M_00542F50() : c(0), d(0)
    {
        volatile int *w = (volatile int *)this;
        w[0] = (int)&PTR_FUN_00a99f48;
        w[1] = (int)&PTR_FUN_00a99f30;
    }
};
struct S_00542F50 : M_00542F50 {
    int f10, f14, f18;
    S_00542F50();
};
#pragma code_seg(".text$00542F50")
S_00542F50::S_00542F50() : f10(0), f14(0), f18(-1)
{
}
#pragma code_seg()




