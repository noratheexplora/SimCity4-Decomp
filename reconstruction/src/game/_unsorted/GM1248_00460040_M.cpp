//@@block 00460040
void* FUN_005e55e0(unsigned);
inline void* operator new(unsigned, void* p) { return p; }
struct __declspec(novtable) GA_00460040 { virtual void a0(); };
struct GB_00460040 { virtual void a1(); };
struct GD_00460040 : GA_00460040, GB_00460040 {
    char b; int c; int d; int e; int f; int pad[7]; int g, h, i;
    virtual void a0(); virtual void a1();
    GD_00460040() { b = 0; c = 0; d = 0x49b9e606; f = 0; g = 0; h = 0; i = 0; }
};
#pragma code_seg(".text$00460040")
GD_00460040* FUN_00460040()
{
    void* m = FUN_005e55e0(0x44);
    return m ? new (m) GD_00460040 : 0;
}
#pragma code_seg()

