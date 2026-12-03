//@@block 0045F730
void* FUN_005e55e0(unsigned);
inline void* operator new(unsigned, void* p) { return p; }
struct __declspec(novtable) G730A0 { virtual void a0(); };
struct G730A1 { virtual void a1(); };
struct G730D : G730A0, G730A1 {
    char b8; int c; unsigned id; int f14; int f18; int pad[7]; int f38, f3c, f40;
    virtual void a0(); virtual void a1();
    G730D() { b8 = 0; c = 0; id = 0x49b9e602; f18 = 0; f38 = 0; f3c = 0; f40 = 0; }
};
#pragma code_seg(".text$0045F730")
G730D* FUN_0045f730()
{
    void* m = FUN_005e55e0(0x44);
    return m ? new (m) G730D : 0;
}
#pragma code_seg()



