struct cISC4Occupant_004ADF50;
struct cISC4Thing_004ADF50 {
    unsigned Func_00647570();
};
struct cISC4Sink_004ADF50 {
    virtual void s0_004ADF50(); virtual void s1(); virtual void s2(); virtual void s3_004ADF50();
    virtual void s4_004ADF50(); virtual void s5_004ADF50(); virtual void s6_004ADF50(); virtual void s7_004ADF50();
    virtual void s8_004ADF50(); virtual void s9_004ADF50(); virtual void s10_004ADF50(); virtual void s11_004ADF50();
    virtual void s12_004ADF50(); virtual void s13_004ADF50(); virtual void s14_004ADF50(); virtual void s15_004ADF50();
    virtual void s16_004ADF50(); virtual void s17_004ADF50(); virtual void s18_004ADF50(); virtual void s19_004ADF50();
    virtual void s20_004ADF50(); virtual void s21_004ADF50(); virtual void s22_004ADF50(); virtual void s23_004ADF50();
    virtual void s24_004ADF50(); virtual void s25_004ADF50(); virtual void s26_004ADF50(); virtual void s27_004ADF50();
    virtual void s28_004ADF50(); virtual void s29_004ADF50(); virtual void s30_004ADF50(); virtual void s31_004ADF50();
    virtual void Notify(cISC4Occupant_004ADF50 *o, unsigned v);   // +0x80
};
struct cISC4Occupant_004ADF50 {
    virtual bool QueryInterface(unsigned iid, void **out);
    virtual unsigned AddRef();
    virtual unsigned Release();
    virtual void o3_004ADF50(); virtual void o4_004ADF50(); virtual void o5_004ADF50(); virtual void o6_004ADF50(); virtual void o7_004ADF50();
    virtual bool IsFlagSet(unsigned f);   // +0x20
    virtual void o9_004ADF50(); virtual void o10_004ADF50(); virtual void o11_004ADF50(); virtual void o12_004ADF50(); virtual void o13_004ADF50();
    virtual void o14_004ADF50(); virtual void o15_004ADF50(); virtual void o16_004ADF50(); virtual void o17_004ADF50(); virtual void o18_004ADF50();
    virtual void o19_004ADF50(); virtual void o20_004ADF50(); virtual void o21_004ADF50(); virtual void o22_004ADF50(); virtual void o23_004ADF50();
    virtual void o24_004ADF50(); virtual void o25_004ADF50(); virtual void o26_004ADF50(); virtual void o27_004ADF50(); virtual void o28_004ADF50();
    virtual void o29_004ADF50(); virtual void o30_004ADF50(); virtual void o31_004ADF50(); virtual void o32(); virtual void o33_004ADF50();
    virtual void o34_004ADF50(); virtual void o35_004ADF50(); virtual void o36_004ADF50(); virtual void o37_004ADF50(); virtual void o38_004ADF50();
    virtual void o39_004ADF50(); virtual void o40_004ADF50(); virtual void o41_004ADF50(); virtual void o42_004ADF50(); virtual void o43_004ADF50();
    virtual void o44_004ADF50(); virtual void o45_004ADF50(); virtual void o46_004ADF50(); virtual void o47_004ADF50(); virtual void o48_004ADF50();
    virtual cISC4Sink_004ADF50 *GetSink();   // +0xc4
};
struct OccNode_004ADF50 { cISC4Occupant_004ADF50 *occ; char pad[0x50]; OccNode_004ADF50 *next; };
struct OccGrid_004ADF50 {
    char pad[0x18];
    OccNode_004ADF50 **cells;   // +0x18
    int width;         // +0x1c
    int height;        // +0x20
    void Refresh_004ADF50();
};
#pragma code_seg(".text$004ADF50")
void OccGrid_004ADF50::Refresh_004ADF50()
{
    cISC4Thing_004ADF50 *thing = 0;
    int count = height * width;
    for (int i = 0; i < count; i++)
    {
        for (OccNode_004ADF50 *n = cells[i]; n; n = n->next)
        {
            cISC4Occupant_004ADF50 *occ = n->occ;
            if (occ && occ->IsFlagSet(0x80000) && occ->QueryInterface(0x8a4bd52b, (void **)&thing))
            {
                cISC4Sink_004ADF50 *sink = occ->GetSink();
                unsigned v = thing->Func_00647570();
                if (sink && v)
                    sink->Notify(occ, v);
                occ->Release();
            }
        }
    }
}
#pragma code_seg()
// submitted: wave6-b; model claude-opus-5-5
