struct G95V_004C4700 { virtual void d0_0(); virtual void d0_1(); virtual void d0_2(); virtual void d0_3(); virtual void d0_4(); virtual void d0_5(); virtual void d0_6(); virtual void d0_7(); virtual void d0_8(); virtual void d0_9(); virtual void d0_10(); virtual void d0_11(); virtual void d0_12(); virtual void d0_13(); virtual void d0_14(); virtual void d0_15(); virtual void d0_16(); virtual void d0_17(); virtual void d0_18(); virtual void d0_19(); virtual void d0_20(); virtual bool Q(); };
struct G95P_004C4700 { virtual void d0_0(); virtual void d0_1(); virtual void d0_2(); virtual bool Has(int id); };
struct G95M_004C4700 { virtual void d0_0(); virtual void d0_1(); virtual void d0_2(); virtual void d0_3(); virtual void d0_4(); virtual void d0_5(); virtual void d0_6(); virtual void d0_7(); virtual void d0_8(); virtual void d0_9(); virtual void d0_10(); virtual void d0_11(); virtual void d0_12(); virtual void d0_13(); virtual void d0_14(); virtual void d0_15(); virtual void d0_16(); virtual void d0_17(); virtual void d0_18(); virtual void d0_19(); virtual void d0_20(); virtual void d0_21(); virtual void d0_22(); virtual void d0_23(); virtual void d0_24(); virtual void d0_25(); virtual void d0_26(); virtual void d0_27(); virtual void d0_28(); virtual void d0_29(); virtual void d0_30(); virtual void d0_31(); virtual void d0_32(); virtual void d0_33(); virtual void d0_34(); virtual void d0_35(); virtual void d0_36(); virtual void d0_37(); virtual G95P_004C4700 *Get(); };
extern G95V_004C4700 *DAT_00b43c94;
G95M_004C4700 *__cdecl G95Mgr_913C46_004C4700();
bool __cdecl G95Dbg_004C4700();
#pragma code_seg(".text$004C4700")
bool __cdecl G95Dbg_004C4700()
{
    if (DAT_00b43c94->Q()) {
        G95P_004C4700 *p = G95Mgr_913C46_004C4700()->Get();
        if (p->Has(0x10) && p->Has(0x11) && p->Has(0x12)) return 1;
    }
    return 0;
}
#pragma code_seg()
