//@@block 00614A30
extern char DAT_00aa7ce0[];
extern char PTR_PTR_00aa1f38[];
extern char PTR_FUN_00aa7cbc[];
extern char PTR_FUN_00aa7c70[];
struct G1197_Inst802950 { void *Ctor_00802950(int); };
struct G1197_Proc803060 { void *Ctor_00803060(); };
struct G1197_C614A30 {
    void *vt; char p04[0x20 - 4]; int *vbt; char p24[0x9c - 0x24];
    G1197_Proc803060 proc; char pa0[0xe0 - 0x9d]; void *e0;
    G1197_C614A30 *Ctor(int most);
};
#pragma code_seg(".text$00614A30")
G1197_C614A30 *G1197_C614A30::Ctor(int most)
{
    if (most) {
        vbt = (int *)DAT_00aa7ce0;
        e0 = PTR_PTR_00aa1f38;
    }
    ((G1197_Inst802950 *)this)->Ctor_00802950(0);
    vt = PTR_FUN_00aa7cbc;
    *(void **)((char *)this + vbt[1] + 0x20) = PTR_FUN_00aa7c70;
    int off = vbt[1];
    *(int *)((char *)this + off + 0x1c) = off - 0xc0;
    proc.Ctor_00803060();
    return this;
}
#pragma code_seg()



