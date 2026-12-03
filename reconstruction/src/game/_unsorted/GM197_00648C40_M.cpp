struct G197_Unk_00648C40 { virtual void d0(); virtual void AddRef(); virtual void Release(); };
struct G197_Inf_00648C40 { virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual unsigned Flags(); };
struct G197_Occ_00648C40 {
    virtual bool QI(unsigned id, void** out);
    virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5();
    virtual unsigned V6();
};
struct G197_Filt_00648C40 {
    virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4();
    virtual bool V5(unsigned a);
    bool F(G197_Occ_00648C40* o);
};
#pragma code_seg(".text$00648C40")
bool G197_Filt_00648C40::F(G197_Occ_00648C40* o)
{
    G197_Inf_00648C40* inf;
    if (o->QI(0xa821ef94, (void**)&inf)) {
        bool b = (inf->Flags() & 0x1f4f) != 0;
        ((G197_Unk_00648C40*)inf)->Release();
        if (b) return true;
    }
    G197_Unk_00648C40* u;
    if (o->QI(0xea0a5acf, (void**)&u)) {
        u->Release();
        return true;
    }
    return V5(o->V6());
}
#pragma code_seg()
