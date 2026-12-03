struct G91R_0080C020 { virtual void v0(); virtual void AddRef(); virtual void Release(); };
struct G91I_0080C020 { virtual void p0(); virtual void p1(); virtual void p2(); virtual void p3(); virtual void p4(); virtual void p5(); virtual void p6(); virtual void p7(); virtual void p8(); virtual void p9(); virtual void p10(); virtual void p11(); virtual void p12(); virtual void p13(); virtual void p14(); virtual long long Val(); };
struct G91Bu_0080C020 { virtual void p0(); virtual void p1(); virtual void p2(); virtual void p3(); virtual void p4(); virtual void p5(); virtual void p6(); virtual void p7(); virtual void p8(); virtual void p9(); virtual void p10(); virtual void p11(); virtual void p12(); virtual void p13(); virtual void p14(); virtual void p15(); virtual void p16(); virtual void p17(); virtual void p18(); virtual void p19(); virtual void p20(); virtual void p21(); virtual void p22(); virtual void p23(); virtual void p24(); virtual void p25(); virtual void p26(); virtual void p27(); virtual G91I_0080C020 *Get(unsigned id); };
struct G91Ci_0080C020 { virtual void p0(); virtual void p1(); virtual void p2(); virtual void p3(); virtual void p4(); virtual void p5(); virtual void p6(); virtual void p7(); virtual void p8(); virtual void p9(); virtual void p10(); virtual void p11(); virtual void p12(); virtual void p13(); virtual void p14(); virtual void p15(); virtual void p16(); virtual void p17(); virtual void p18(); virtual void p19(); virtual void p20(); virtual void p21(); virtual void p22(); virtual void p23(); virtual void p24(); virtual void p25(); virtual void p26(); virtual void p27(); virtual void p28(); virtual void p29(); virtual void p30(); virtual void p31(); virtual void p32(); virtual void p33(); virtual void p34(); virtual void p35(); virtual void p36(); virtual void p37(); virtual void p38(); virtual void p39(); virtual void p40(); virtual void p41(); virtual void p42(); virtual void p43(); virtual void p44(); virtual void p45(); virtual void p46(); virtual void p47(); virtual void p48(); virtual void p49(); virtual void p50(); virtual void p51(); virtual void p52(); virtual void p53(); virtual void p54(); virtual void p55(); virtual void p56(); virtual void p57(); virtual void p58(); virtual void p59(); virtual void p60(); virtual void p61(); virtual void p62(); virtual void p63(); virtual void p64(); virtual void p65(); virtual void p66(); virtual void p67(); virtual void p68(); virtual void p69(); virtual void p70(); virtual void p71(); virtual void p72(); virtual void p73(); virtual G91R_0080C020 *Mgr(); };
extern G91Ci_0080C020 *DAT_00b43cec;
extern G91Bu_0080C020 *DAT_00b43d64;
struct G91_0080C020 {
    char pad[0xa0]; G91R_0080C020 *ref;
    bool Base_0080CAB0();
    unsigned Check();
};
#pragma code_seg(".text$0080C020")
unsigned G91_0080C020::Check()
{
    if (!ref && DAT_00b43cec) {
        G91R_0080C020 *m = DAT_00b43cec->Mgr();
        G91R_0080C020 *old = ref;
        if (m != old) {
            if (m) m->AddRef();
            ref = m;
            if (old) old->Release();
        }
    }
    if (Base_0080CAB0())
        return DAT_00b43d64->Get(0x8a4260a6)->Val() != 0;
    return false;
}
#pragma code_seg()
