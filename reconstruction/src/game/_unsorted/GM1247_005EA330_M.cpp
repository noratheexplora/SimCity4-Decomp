//@@block 005EA330
void* FUN_005e55e0(unsigned);
inline void* operator new(unsigned, void* p) { return p; }
struct __declspec(novtable) G330A0 { virtual void a0(); };
struct G330A1 { int r; G330A1() { r = 0; } virtual void a1(); };
struct G330D : G330A0, G330A1 {
    int c, d, e;
    virtual void a0(); virtual void a1();
    G330D() { c = 0; d = 0; e = 0; }
};
#pragma code_seg(".text$005EA330")
G330D* FUN_005ea330()
{
    void* m = FUN_005e55e0(0x18);
    return m ? new (m) G330D : 0;
}
#pragma code_seg()



