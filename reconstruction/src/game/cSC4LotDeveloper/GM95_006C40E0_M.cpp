struct G95R_006C40E0 { char pad[0x20]; int val; };
struct G95Q_006C40E0 { virtual void d0_0(); virtual void d0_1(); virtual void d0_2(); virtual void d0_3(); virtual void d0_4(); virtual void d0_5(); virtual int Nm(); };
struct G95A_006C40E0 { virtual void d1_0(); virtual void d1_1(); virtual void d1_2(); virtual G95Q_006C40E0 *Up(); };
struct G95B_006C40E0 { virtual void d0_0(); virtual void d0_1(); virtual void d0_2(); virtual void d0_3(); virtual void d0_4(); virtual void d0_5(); virtual void d0_6(); virtual void d0_7(); virtual void d0_8(); virtual void d0_9(); virtual void d0_10(); virtual void d0_11(); virtual void d0_12(); virtual void d0_13(); virtual void d0_14(); virtual void d0_15(); virtual void d0_16(); virtual void d0_17(); virtual void d0_18(); virtual void d0_19(); virtual void d0_20(); virtual void d0_21(); virtual void d0_22(); virtual void d0_23(); virtual G95R_006C40E0 *Find(); };
struct G95C_006C40E0 { virtual void d0_0(); virtual void d0_1(); virtual void d0_2(); virtual void d0_3(); virtual void d0_4(); virtual void d0_5(); virtual void d0_6(); virtual void d0_7(); virtual void d0_8(); virtual void d0_9(); virtual void d0_10(); virtual void d0_11(); virtual void d0_12(); virtual void d0_13(); virtual void d0_14(); virtual void d0_15(); virtual void d0_16(); virtual void d0_17(); virtual void d0_18(); virtual void d0_19(); virtual void d0_20(); virtual void d0_21(); virtual void d0_22(); virtual void d0_23(); virtual void d0_24(); virtual void d0_25(); virtual void d0_26(); virtual void d0_27(); virtual void d0_28(); virtual void d0_29(); virtual void d0_30(); virtual void d0_31(); virtual void d0_32(); virtual void d0_33(); virtual void d0_34(); virtual void d0_35(); virtual void d0_36(); virtual void d0_37(); virtual void d0_38(); virtual void d0_39(); virtual void d0_40(); virtual void d0_41(); virtual void d0_42(); virtual void d0_43(); virtual void d0_44(); virtual void d0_45(); virtual void d0_46(); virtual void d0_47(); virtual void d0_48(); virtual void d0_49(); virtual void d0_50(); virtual void d0_51(); virtual void d0_52(); virtual void d0_53(); virtual void d0_54(); virtual void d0_55(); virtual void d0_56(); virtual void d0_57(); virtual void d0_58(); virtual bool Add(G95A_006C40E0 *a, int v); char pad[0xdc - 4]; int dflt;
    bool Run(G95A_006C40E0 *a, G95B_006C40E0 *b); };
void __cdecl G95F_006C40E0(int a, unsigned id, int *out);
#pragma code_seg(".text$006C40E0")
bool G95C_006C40E0::Run(G95A_006C40E0 *a, G95B_006C40E0 *b)
{
    int v = dflt;
    G95R_006C40E0 *r = b->Find();
    if (r && r->val) {
        v = r->val;
    } else {
        int nm = a->Up()->Nm();
        G95F_006C40E0(nm, 0x88fcd877, &v);
    }
    if (v != 0) return Add(a, v);
    return 0;
}
#pragma code_seg()
