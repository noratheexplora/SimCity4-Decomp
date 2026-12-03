struct G142X_00563140 { virtual bool QI(unsigned id, void **out); };
struct G142H_00563140 { virtual void v0(); virtual void v1(); virtual void Rel(); virtual G142X_00563140 *Get(); };
struct G142S_00563140 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34(); virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39(); virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44(); virtual void s45(); virtual void s46(); virtual void s47(); virtual void s48(); virtual void s49(); virtual void s50(); virtual void s51(); virtual void s52(); virtual void s53(); virtual void s54(); virtual void s55(); virtual void s56(); virtual void s57(); virtual void s58(); virtual void s59(); virtual void s60(); virtual void s61(); virtual void s62(); virtual void s63(); virtual void s64(); virtual bool Pick(int, int, int, G142H_00563140 **); };
extern G142S_00563140 *DAT_00b43dd0;
struct G142C_00563140 { char pad[0x84]; int fld; bool P(int a, int b, void **out); };
#pragma code_seg(".text$00563140")
bool G142C_00563140::P(int a, int b, void **out)
{
    G142S_00563140 *sv = DAT_00b43dd0;
    G142H_00563140 *h = 0;
    bool ok = false;
    *out = 0;
    if (sv->Pick(a, b, fld, &h)) {
        G142X_00563140 *o = h->Get();
        void *r = 0;
        if (o && o->QI(0xa9b40f05, &r)) { *out = r; ok = true; }
        h->Rel();
    }
    return ok;
}
#pragma code_seg()
