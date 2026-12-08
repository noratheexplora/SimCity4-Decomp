// NM 00435030: 2 swapped movs (old/nw copy direction: orig eax=flags,ecx=eax); variants that fix it flip r/loc between bl and ebx. diff 11 -> 2 lines
struct G162Rc_00435030 { virtual void a0(); virtual void a1(); virtual void Release(); };
struct G162Loc_00435030 {
    char pad[0x1c]; bool f1c; bool f1d;
    bool IsValid_00434f90();
    void Assign_00425f80(G162Loc_00435030 *o);
};
struct G162Ref_00435030 {
    G162Rc_00435030 *p;
    bool Eq_00431640(G162Loc_00435030 *o);
    void Reset() { if (p) { G162Rc_00435030 *t = p; p = 0; t->Release(); } }
};
struct G162D_00435030 {
    char pad0[0x34]; int f34; char pad1[0x48 - 0x38]; unsigned flags;
    char pad2[0x5c - 0x4c]; G162Ref_00435030 ref; char pad3[0x84 - 0x60]; G162Loc_00435030 loc84;
    void Notify_00431a30(unsigned t, unsigned o, unsigned n, int z);
    bool SetDef(G162Loc_00435030 *loc);
};
#pragma code_seg(".text$00435030")
bool G162D_00435030::SetDef(G162Loc_00435030 *loc)
{
    bool r = loc->IsValid_00434f90() && loc->f1c && !loc->f1d;
    if (r)
    {
        G162Loc_00435030 *b = &loc84; G162Ref_00435030 *a = &ref;
        if (a->Eq_00431640(b))
            a->Reset();
        b->Assign_00425f80(loc);
        f34++;
    }
    unsigned old = flags;
    unsigned nw = r ? (old | 0x80) : (old & ~0x80u);
    flags = nw;
    if (old != nw)
    {
        Notify_00431a30(0x4bb2d020, old, nw, 0);
        f34++;
    }
    return r;
}
#pragma code_seg()
