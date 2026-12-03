struct G197U_006E0310 { virtual void d0(); virtual void d1(); virtual void Release(); };
struct G197D_006E0310 { virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void M18(void* a, unsigned b); };
struct G197C_006E0310 { virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15(); virtual void d16(); virtual void d17(); virtual void d18(); virtual void d19(); virtual void d20(); virtual void d21(); virtual void d22(); virtual void d23(); virtual void d24(); virtual void d25(); virtual void d26(); virtual void d27(); virtual void d28(); virtual void d29(); virtual void d30(); virtual void d31(); virtual void d32(); virtual void d33(); virtual void d34(); virtual void d35(); virtual void d36(); virtual void d37(); virtual void d38(); virtual void d39(); virtual void d40(); virtual void d41(); virtual void d42(); virtual void d43(); virtual void d44(); virtual void d45(); virtual void d46(); virtual void d47(); virtual void M0C0(void* a); };
struct G197X_006E0310 { virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15(); virtual void d16(); virtual void d17(); virtual void d18(); virtual void d19(); virtual void d20(); virtual void d21(); virtual void d22(); virtual void d23(); virtual void d24(); virtual void d25(); virtual void d26(); virtual void d27(); virtual void d28(); virtual void d29(); virtual void d30(); virtual void d31(); virtual void d32(); virtual void d33(); virtual G197C_006E0310* M88(); };
struct G197H_006E0310 { void Shutdown_006AC860(); };
struct G197P_006E0310 { void PShut_006F56F0(); };
extern G197X_006E0310 *DAT_00b43cec;
#define FLD(T, o) (*(T *)((char *)this + (o)))
struct G197Sim_006E0310 {
    bool F();
};
#pragma code_seg(".text$006E0310")
bool G197Sim_006E0310::F()
{
    if (FLD(char, 0xc0)) {
        FLD(char, 0xc0) = 0;
        if (FLD(G197H_006E0310 *, 0xc8)) {
            FLD(G197H_006E0310 *, 0xc8)->Shutdown_006AC860();
            if (FLD(G197U_006E0310 *, 0xc8)) {
                G197U_006E0310 *p = FLD(G197U_006E0310 *, 0xc8);
                FLD(G197U_006E0310 *, 0xc8) = 0;
                p->Release();
            }
        }
        if (FLD(G197D_006E0310 *, 0x70))
            FLD(G197D_006E0310 *, 0x70)->M18((char *)this + 8, 0xa159d95);
        ((G197P_006E0310 *)((char *)this + 8))->PShut_006F56F0();
        G197C_006E0310 *c = DAT_00b43cec->M88();
        c->M0C0((char *)this + 0xd4);
        c->M0C0((char *)this + 0xf8);
        c->M0C0((char *)this + 0x164);
        if (FLD(G197U_006E0310 *, 0xcc)) {
            FLD(G197U_006E0310 *, 0xcc)->Release();
            FLD(G197U_006E0310 *, 0xcc) = 0;
        }
        if (FLD(G197U_006E0310 *, 0x7c)) {
            FLD(G197U_006E0310 *, 0x7c)->Release();
            FLD(G197U_006E0310 *, 0x7c) = 0;
        }
        if (FLD(G197U_006E0310 *, 0xd0)) {
            FLD(G197U_006E0310 *, 0xd0)->Release();
            FLD(G197U_006E0310 *, 0xd0) = 0;
        }
    }
    return true;
}
#pragma code_seg()
