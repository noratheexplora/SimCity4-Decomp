struct G95Z_007E60E0 { virtual void d0_0(); virtual void d0_1(); virtual void d0_2(); virtual void d0_3(); virtual void d0_4(); virtual void d0_5(); virtual void d0_6(); virtual void d0_7(); virtual void d0_8(); virtual void d0_9(); virtual void d0_10(); virtual void d0_11(); virtual void d0_12(); virtual void d0_13(); virtual void d0_14(); virtual void d0_15(); virtual void d0_16(); virtual void d0_17(); virtual void d0_18(); virtual void d0_19(); virtual void d0_20(); virtual void d0_21(); virtual void d0_22(); virtual void d0_23(); virtual void d0_24(); virtual void d0_25(); virtual void d0_26(); virtual void d0_27(); virtual void d0_28(); virtual void d0_29(); virtual void d0_30(); virtual void d0_31(); virtual void d0_32(); virtual void d0_33(); virtual void d0_34(); virtual bool Zoom(int z); };
struct G95N_007E60E0 { virtual void d0_0(); virtual void d0_1(); virtual void d0_2(); virtual void d0_3(); virtual void d0_4(); virtual void d0_5(); virtual void d0_6(); virtual void d0_7(); virtual void d0_8(); virtual void d0_9(); virtual void Notify(); };
struct G95L_007E60E0 { void Fire(); };
struct G95V_007E60E0 {
    char pad0[0xf4]; G95Z_007E60E0 *zs; char pad1[0x154-0xf8]; G95N_007E60E0 *nt; char pad2[0x160-0x158]; G95L_007E60E0 lst; char pad3[0x178-0x161]; char sent;
    char pad4[0x364-0x179]; int mn, mx;
    bool SetZoom(int z);
};
#pragma code_seg(".text$007E60E0")
bool G95V_007E60E0::SetZoom(int z)
{
    if (z < mn) z = mn; else if (z > mx) z = mx;
    bool r = zs->Zoom(z);
    if (r) {
        if (!sent && nt) {
            sent = 1;
            nt->Notify();
        }
        lst.Fire();
    }
    return r;
}
#pragma code_seg()
