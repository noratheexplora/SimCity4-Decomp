struct G142Sub_0047A7B0 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void Set(int, int); };
struct G142Par_0047A7B0 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void Send(void *, unsigned, int, int, int); };
struct G142_0047A7B0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34(); virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39(); virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44(); virtual void s45(); virtual void s46(); virtual void s47(); virtual void s48(); virtual void s49(); virtual void s50(); virtual void s51(); virtual void s52(); virtual void s53(); virtual void s54(); virtual void s55(); virtual void s56(); virtual void s57(); virtual void s58(); virtual void s59(); virtual void s60(); virtual void s61(); virtual void s62(); virtual void s63(); virtual void s64(); virtual void s65(); virtual void s66(); virtual void s67(); virtual void Fn110(int, int);
    G142Par_0047A7B0 *P;
    char pad[0xd0]; G142Sub_0047A7B0 sub;
    bool Q99bc31(); void F99afa8();
    bool Init();
};
#pragma code_seg(".text$0047A7B0")
bool G142_0047A7B0::Init()
{
    if (!Q99bc31()) {
        Fn110(0x10000, 1);
        sub.Set(1, 1);
        sub.Set(0x10, 1);
        sub.Set(0x100, 0);
        sub.Set(4, 0);
        F99afa8();
        P->Send(this, 0x920b687, 0, 0, 0);
    }
    return true;
}
#pragma code_seg()
