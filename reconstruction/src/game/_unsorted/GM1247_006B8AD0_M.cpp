//@@block 006B8AD0
void* FUN_005e55e0(unsigned);
inline void* operator new(unsigned, void* p) { return p; }
struct __declspec(novtable) G8ADA0 { virtual void a0(); };
struct G8ADA1 { virtual void a1(); };
struct G8ADA2 { virtual void a2(); };
struct G8ADD : G8ADA0, G8ADA1, G8ADA2 {
    char b; int c;
    virtual void a0(); virtual void a1(); virtual void a2();
    G8ADD() { b = 0; c = 0; }
};
#pragma code_seg(".text$006B8AD0")
G8ADD* FUN_006b8ad0()
{
    void* m = FUN_005e55e0(0x14);
    return m ? new (m) G8ADD : 0;
}
#pragma code_seg()



