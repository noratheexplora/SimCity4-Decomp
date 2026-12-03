struct G127_El_00434BA0 { char pad[0x28]; void Copy_00425890(const G127_El_00434BA0 &o); };
struct G127_Dq_00434BA0 {
    G127_El_00434BA0 *scur, *sfirst, *slast, **snode;
    G127_El_00434BA0 *fcur, *ffirst, *flast, **fnode;
    void Prep_00433870();
    void PushFrontAux_004339e0(const G127_El_00434BA0 &x);
    void PushBackAux_00433950(const G127_El_00434BA0 &x);
    void PushFront(const G127_El_00434BA0 &x) {
        if (scur != sfirst) {
            G127_El_00434BA0 *p = scur - 1;
            if (p) p->Copy_00425890(x);
            --scur;
        } else PushFrontAux_004339e0(x);
    }
    void PushBack(const G127_El_00434BA0 &x) {
        if (fcur != flast - 1) {
            if (fcur) fcur->Copy_00425890(x);
            ++fcur;
        } else PushBackAux_00433950(x);
    }
};
struct G127_MD_00434BA0 {
    char pad[0x160];
    G127_Dq_00434BA0 dq;
    bool Add(const G127_El_00434BA0 &x, unsigned char flags);
};
#pragma code_seg(".text$00434BA0")
bool G127_MD_00434BA0::Add(const G127_El_00434BA0 &x, unsigned char flags)
{
    if (flags & 4) dq.Prep_00433870();
    if (flags & 1) dq.PushFront(x);
    else dq.PushBack(x);
    return true;
}
#pragma code_seg()
