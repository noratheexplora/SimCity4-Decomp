//@@block 007FDA90
// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cS3DModelInstanceAnimated_VT {        // interface, 18 slots (OpenSC4 ABI tables)
    virtual int slot0();   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int slot3();   // +0xc
    virtual int slot4();   // +0x10
    virtual int slot5();   // +0x14
    virtual int slot6();   // +0x18
    virtual int slot7();   // +0x1c
    virtual int slot8();   // +0x20
    virtual int SetSubRange_uint32_(int);   // +0x24
    virtual int SetFrame_uint16_f_(int);   // +0x28
    virtual int GetCurrentFrame();   // +0x2c
    virtual int GetFrameCount();   // +0x30
    virtual int Step();   // +0x34
    virtual int SetSpeed_float_s_(int);   // +0x38
    virtual int Advance_float_ms_(int);   // +0x3c
    virtual int SetAnimMode_uint8_m_(int);   // +0x40
    virtual int GetModelAnimHeader();   // +0x44
};
// ---- end generated types ----
struct G41PP { unsigned short cur, max, val, p6; unsigned short *tab; unsigned short x; };
struct G41N { char pad[0xa4]; G41PP *p; int M(int idx); void BuildFrame(int); };
#pragma code_seg(".text$007FDA90")
int G41N::M(int idx)
{
    G41PP *q = p;
    if (q && q->cur != idx && idx < q->max)
    {
        q->cur = idx;
        q->val = q->tab[idx + 1] - q->tab[idx];
        BuildFrame(p->x);
        return 2;
    }
    return 0;
}
#pragma code_seg()





