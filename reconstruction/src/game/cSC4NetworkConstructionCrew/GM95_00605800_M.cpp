extern char *DAT_00b43cec;
struct G95M_00605800 { virtual void d0_0(); virtual void d0_1(); virtual void d0_2(); virtual void d0_3(); virtual void d0_4(); virtual void d0_5(); virtual void d0_6(); virtual void d0_7(); virtual void Do(void *o, int z); };
struct G95G_00605800 { virtual void d0_0(); virtual void d0_1(); virtual void d0_2(); virtual void d0_3(); virtual void d0_4(); virtual void d0_5(); virtual void d0_6(); virtual void d0_7(); virtual void d0_8(); virtual void d0_9(); virtual void d0_10(); virtual void d0_11(); virtual void d0_12(); virtual void d0_13(); virtual void d0_14(); virtual void d0_15(); virtual void d0_16(); virtual void d0_17(); virtual void d0_18(); virtual void d0_19(); virtual void d0_20(); virtual void d0_21(); virtual void d0_22(); virtual void d0_23(); virtual void d0_24(); virtual void d0_25(); virtual void d0_26(); virtual void d0_27(); virtual void d0_28(); virtual void d0_29(); virtual void d0_30(); virtual void d0_31(); virtual void d0_32(); virtual void d0_33(); virtual void d0_34(); virtual void d0_35(); virtual void d0_36(); virtual void d0_37(); virtual void d0_38(); virtual void d0_39(); virtual void d0_40(); virtual void d0_41(); virtual void d0_42(); virtual G95M_00605800 *GetM(); };
struct G95O_00605800 { virtual void d0_0(); virtual void d0_1(); virtual void Rel(); virtual void d2_0(); virtual void d2_1(); virtual void d2_2(); virtual void d2_3(); virtual void d2_4(); virtual void d2_5(); virtual void d2_6(); virtual void d2_7(); virtual void d2_8(); virtual void d2_9(); virtual void d2_10(); virtual void d2_11(); virtual void d2_12(); virtual void d2_13(); virtual void d2_14(); virtual void d2_15(); virtual void d2_16(); virtual void d2_17(); virtual void d2_18(); virtual void d2_19(); virtual void d2_20(); virtual void d2_21(); virtual void d2_22(); virtual void d2_23(); virtual void d2_24(); virtual void d2_25(); virtual void d2_26(); virtual void d2_27(); virtual void d2_28(); virtual void d2_29(); virtual void d2_30(); virtual void d2_31(); virtual void d2_32(); virtual void d2_33(); virtual void d2_34(); virtual void d2_35(); virtual void d2_36(); virtual void Ap(void *t); };
struct G95E_00605800 { char pad[8]; G95O_00605800 *o; char pad2[0x1c-0xc]; G95O_00605800 *q; };
struct G95T_00605800 { void Destroy(G95E_00605800 *e); };
#pragma code_seg(".text$00605800")
void G95T_00605800::Destroy(G95E_00605800 *e)
{
    if (e->o) {
        G95M_00605800 *m = (*(G95G_00605800 **)&DAT_00b43cec)->GetM();
        if (e->o && m) {
            e->o->Ap(this);
            m->Do(e->o, 0);
        }
        e->o->Rel();
    }
    if (e->q) e->q->Rel();
    e->q = 0;
    e->o = 0;
}
#pragma code_seg()
