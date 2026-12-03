//@@block 0045F780
void* FUN_005e55e0(unsigned);
inline void* operator new(unsigned, void* p) { return p; }
struct __declspec(novtable) GA_0045F780 { virtual void a0(); };
struct GB_0045F780 { virtual void a1(); };
struct GD_0045F780 : GA_0045F780, GB_0045F780 {
    char b; int c; int d; int e; int f; int pad[7]; int g, h, i;
    virtual void a0(); virtual void a1();
    GD_0045F780() { b = 0; c = 0; d = 0x49b9e603; f = 0; g = 0; h = 0; i = 0; }
};
#pragma code_seg(".text$0045F780")
GD_0045F780* FUN_0045f780()
{
    void* m = FUN_005e55e0(0x44);
    return m ? new (m) GD_0045F780 : 0;
}
#pragma code_seg()

