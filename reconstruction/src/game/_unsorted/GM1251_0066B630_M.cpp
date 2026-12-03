//@@block 0066B630
extern char PTR_PTR_00aab098, PTR_FUN_00aadee8, PTR_FUN_00aadec0, PTR_FUN_00aadeb0;
struct Base_0066B630 { char pad[0x100]; Base_0066B630(); };
struct B100_0066B630 { void *vt; __forceinline B100_0066B630() { vt = &PTR_PTR_00aab098; } };
struct S_0066B630 : Base_0066B630, B100_0066B630 {
    volatile int a, b, c;
    S_0066B630();
};
#pragma code_seg(".text$0066B630")
S_0066B630::S_0066B630()
{
    void * volatile *w = (void * volatile *)this;
    w[0] = &PTR_FUN_00aadee8;
    w[0xd8 / 4] = &PTR_FUN_00aadec0;
    w[0x40] = &PTR_FUN_00aadeb0;
    a = 0;
    b = 0;
    c = 0;
}
#pragma code_seg()


