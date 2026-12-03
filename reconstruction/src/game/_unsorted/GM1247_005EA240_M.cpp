//@@block 005EA240
void* FUN_005e55e0(unsigned);
inline void* operator new(unsigned, void* p) { return p; }
struct __declspec(novtable) G240A0 { virtual void a0(); };
struct G240A1 { int r; G240A1() { r = 0; } virtual void a1(); };
struct G240D : G240A0, G240A1 {
    char b0, b1, b2;
    virtual void a0(); virtual void a1();
    G240D() { b0 = 0; b1 = 0; b2 = 0; }
};
#pragma code_seg(".text$005EA240")
G240D* FUN_005ea240()
{
    void* m = FUN_005e55e0(0x10);
    return m ? new (m) G240D : 0;
}
#pragma code_seg()



