//@@block 004A28E0
void* FUN_005e55e0(unsigned);
inline void* operator new(unsigned, void* p) { return p; }
struct __declspec(novtable) G4A0_004A28E0 { virtual void a0(); };
struct G4A1_004A28E0 { virtual void a1(); };
struct G4A2_004A28E0 { virtual void a2(); };
struct G4AD_004A28E0 : G4A0_004A28E0, G4A1_004A28E0, G4A2_004A28E0 {
    char b; int f4, f5, f6, f7, f8, f9;
    virtual void a0(); virtual void a1(); virtual void a2();
    G4AD_004A28E0() { b = 0; f4 = 0; f5 = 0; f6 = 0; f7 = 0; f8 = 0; f9 = 0; }
};
#pragma code_seg(".text$004A28E0")
G4AD_004A28E0* FUN_004a28e0()
{
    void* m = FUN_005e55e0(0x28);
    return m ? new (m) G4AD_004A28E0 : 0;
}
#pragma code_seg()



