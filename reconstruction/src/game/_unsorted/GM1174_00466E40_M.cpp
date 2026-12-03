//@@block 00466E40
void *__cdecl FUN_005e55e0(unsigned);
struct __declspec(novtable) A1174 { virtual void a0(); };
struct B1174 { virtual void b0(); };
struct C1174 { virtual void c0(); };
struct Dm1174 : A1174, B1174, C1174 {
    int f0c; char f10;
    int f14, f18, f1c, f20, f24, f28, f2c, f30;
    __forceinline Dm1174() { f0c = 0; f10 = 0; f14 = 0; f18 = 0; f1c = 0; f20 = 0; f24 = 0; f28 = 0; f2c = 0; f30 = 0; }
    virtual void a0(); virtual void b0(); virtual void c0();
    static __forceinline void *operator new(unsigned n) { return FUN_005e55e0(n); }
};
#pragma code_seg(".text$00466E40")
Dm1174 *FUN_00466e40()
{
    return new Dm1174;
}
#pragma code_seg()

