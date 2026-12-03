struct G140U_Occ_006DA640 { virtual void x0(); virtual void x1(); virtual void x2(); virtual void x3(); virtual void x4(); virtual void x5(); virtual unsigned GetId(); };
struct G140U_Svc_006DA640 { virtual void x0(); virtual void x1(); virtual void x2(); virtual void x3(); virtual void x4(); virtual void x5(); virtual void x6(); virtual void x7(); virtual void x8(); virtual void x9(); virtual void x10(); virtual void x11(); virtual void x12(); virtual void x13(); virtual void x14(); virtual void x15(); virtual void x16(); virtual void x17(); virtual void x18(); virtual void x19(); virtual void x20(); virtual void x21(); virtual void x22(); virtual void x23(); virtual void x24(); virtual void x25(); virtual void x26(); virtual void x27(); virtual void x28(); virtual void x29(); virtual void x30(); virtual void x31(); virtual void x32(); virtual void x33(); virtual void x34(); virtual void x35(); virtual void x36(); virtual void x37(); virtual void x38(); virtual void x39(); virtual void x40(); virtual void x41(); virtual void x42(); virtual void x43(); virtual void x44(); virtual void x45(); virtual void x46(); virtual void x47(); virtual void x48(); virtual void x49(); virtual void x50(); virtual bool Lookup(unsigned,unsigned,void*); };
struct G140U_Buf_006DA640 { unsigned w[8]; };
struct G140U_Out_006DA640 { unsigned a, b; };
extern G140U_Svc_006DA640 *DAT_00b43d64;
struct G140U_Sim_006DA640 { bool GetOccupantMonthlyUpkeepCost_006DA640(G140U_Occ_006DA640 *o, G140U_Out_006DA640 *out); };
#pragma code_seg(".text$006DA640")
bool G140U_Sim_006DA640::GetOccupantMonthlyUpkeepCost_006DA640(G140U_Occ_006DA640 *o, G140U_Out_006DA640 *out)
{
    G140U_Buf_006DA640 buf;
    unsigned id = o->GetId();
    if (DAT_00b43d64->Lookup((buf.w[7] = 0, id), 0xca58c9d5, &buf)) {
        out->a = buf.w[4];
        out->b = buf.w[5];
        return true;
    }
    return false;
}
#pragma code_seg()
