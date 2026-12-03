//@@block 00614830
extern char PTR_00aa7cbc[];
extern char PTR_00aa7c70[];
void __cdecl FUN_00801ed0(void *, unsigned);
struct Proc1174 { void Dtor(); };
struct Inst1174 { void Dtor(); };
struct Mdl1174 {
    void *vt;
    char pad04[0x1c];
    int *vbptr;
    char pad24[0x9c - 0x24];
    Proc1174 proc;
    void *Del(unsigned char flags);
};
#pragma code_seg(".text$00614830")
void *Mdl1174::Del(unsigned char flags)
{
    vt = PTR_00aa7cbc;
    *(void **)((char *)this + vbptr[1] + 0x20) = PTR_00aa7c70;
    *(int *)((char *)this + vbptr[1] + 0x1c) = vbptr[1] - 0xc0;
    proc.Dtor();
    ((Inst1174 *)this)->Dtor();
    if (flags & 1)
        FUN_00801ed0(this, 0xe4);
    return this;
}
#pragma code_seg()


