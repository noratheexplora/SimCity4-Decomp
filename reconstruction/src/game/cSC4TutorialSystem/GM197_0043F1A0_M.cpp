struct G197Msg_0043F1A0 { virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual unsigned GetType(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual unsigned M24(); };
struct G197Pri_0043F1A0 { virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void M14(); virtual void M18(bool b); };
struct G197Sc4_0043F1A0 { virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15(); virtual void d16(); virtual void d17(); virtual void d18(); virtual void d19(); virtual void d20(); virtual void d21(); virtual void d22(); virtual void d23(); virtual void d24(); virtual void d25(); virtual void d26(); virtual void d27(); virtual void d28(); virtual void d29(); virtual void d30(); virtual void d31(); virtual void d32(); virtual void d33(); virtual void d34(); virtual void d35(); virtual void d36(); virtual void d37(); virtual void d38(); virtual void d39(); virtual void d40(); virtual void d41(); virtual void d42(); virtual void d43(); virtual void d44(); virtual void d45(); virtual void d46(); virtual void d47(); virtual void d48(); virtual struct G197Reg_0043F1A0* MBC(); };
struct G197Item_0043F1A0 { char pad[0x10]; char flag; };
struct G197Reg_0043F1A0 { G197Item_0043F1A0 *GetItem_004B5D10(unsigned id); };
extern G197Sc4_0043F1A0 *DAT_00b43c94;
struct G197Sec_0043F1A0 {
    bool F(G197Msg_0043F1A0 *m);
};
#define FLD(T, o) (*(T *)((char *)this + (o)))
#pragma code_seg(".text$0043F1A0")
bool G197Sec_0043F1A0::F(G197Msg_0043F1A0 *m)
{

    unsigned t = m->GetType();
    switch (t) {
    case 0xea8ae29a:
        if (!FLD(char, 0x29) && FLD(char, 0x1b)) {
            G197Reg_0043F1A0 *rg = DAT_00b43c94->MBC(); G197Item_0043F1A0 *it = rg->GetItem_004B5D10(FLD(unsigned, 0x20));
            if (it && it->flag) ((G197Pri_0043F1A0 *)((char *)this - 4))->M14();
            FLD(char, 0x29) = 1;
        }
        break;
    case 0xaa3840e6:
        if (FLD(unsigned, 0x3c)) ((G197Pri_0043F1A0 *)((char *)this - 4))->M18(m->M24() == 0);
        break;
    case 0x26c63343:
        if (FLD(char, 0x28)) ((G197Pri_0043F1A0 *)((char *)this - 4))->M18(true);
        break;
    }
    return true;
}
#pragma code_seg()
