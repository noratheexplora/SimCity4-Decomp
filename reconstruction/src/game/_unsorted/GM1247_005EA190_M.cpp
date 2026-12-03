//@@block 005EA190
void* FUN_005e55e0(unsigned);
inline void* operator new(unsigned, void* p) { return p; }
struct __declspec(novtable) G190A0 { virtual void a0(); };
struct G190A1 { int r; G190A1() { r = 0; } virtual void a1(); };
struct G190D : G190A0, G190A1 {
    int c;
    virtual void a0(); virtual void a1();
    G190D() { c = 0; }
};
#pragma code_seg(".text$005EA190")
G190D* FUN_005ea190()
{
    void* m = FUN_005e55e0(0x10);
    return m ? new (m) G190D : 0;
}
#pragma code_seg()



