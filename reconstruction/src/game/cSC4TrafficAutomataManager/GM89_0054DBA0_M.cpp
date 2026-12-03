struct G89V_R_0054DBA0 { virtual void s0(); virtual void AddRef(); };
struct G89V_G_0054DBA0 { virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15(); virtual void d16(); virtual void d17(); virtual void d18(); virtual void d19(); virtual void d20(); virtual void d21(); virtual void d22(); virtual void d23(); virtual void d24(); virtual void d25(); virtual void d26(); virtual void d27(); virtual void d28(); virtual void d29(); virtual void d30(); virtual void d31(); virtual void d32(); virtual void d33(); virtual void d34(); virtual void d35(); virtual void d36(); virtual void d37(); virtual void d38(); virtual void d39(); virtual void d40(); virtual void d41(); virtual void d42(); virtual void d43(); virtual void d44(); virtual void d45(); virtual void d46(); virtual void d47(); virtual void d48(); virtual void d49(); virtual void d50(); virtual void d51(); virtual void d52(); virtual void d53(); virtual void d54(); virtual void d55(); virtual void d56(); virtual void d57(); virtual void d58(); virtual void d59(); virtual void d60(); virtual void d61(); virtual void d62(); virtual void d63(); virtual void d64(); virtual void d65(); virtual void d66(); virtual void d67(); virtual void d68(); virtual G89V_R_0054DBA0 *Get(); };
extern G89V_G_0054DBA0 *DAT_00b43cec;
struct G89V_S_0054DBA0 { void F008905c4(); };
void __cdecl F005066b0_89V();
struct G89V_D_0054DBA0 {
    char pad[0x34]; char init;
    char pad2[0xa88 - 0x35];
    G89V_R_0054DBA0 *r;
    char pad3[0xa9c - 0xa8c];
    int i1, i2;
    char pad4[0xac0 - 0xaa4];
    G89V_S_0054DBA0 s;
    bool Init();
};
#pragma code_seg(".text$0054DBA0")
bool G89V_D_0054DBA0::Init()
{
    if (!init) {
        F005066b0_89V();
        i1 = -1;
        i2 = -1;
        if (DAT_00b43cec) {
            r = DAT_00b43cec->Get();
            r->AddRef();
        }
        s.F008905c4();
    }
    return true;
}
#pragma code_seg()
