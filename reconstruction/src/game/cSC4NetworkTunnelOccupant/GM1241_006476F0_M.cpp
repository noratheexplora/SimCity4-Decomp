//@@block 006476F0
extern char DAT_00aa9450, PTR_PTR_00aa1f38, PTR_FUN_00aa9308, PTR_FUN_00aa9280, PTR_FUN_00aa9264,
    PTR_FUN_00aa9200, PTR_FUN_00aa91e8, PTR_FUN_00aa91e4, PTR_FUN_00aa9198;
struct G1180_Base61 { void Ctor61(int md); };
struct G1180_Tunnel {
    void* vp0; void* vp4; void* vp8; void* vpc;
    char p10[0x10];
    void* vp20;
    char p24[0x14];
    void* vp38;
    int* vbp;
    char p40[0x13c - 0x40];
    unsigned f13c;
    char p140[0x1d0 - 0x140];
    int f1d0;
    char p1d4[0x1dc - 0x1d4];
    void* f1dc;
    G1180_Tunnel* Ctor(int md);
};
#pragma code_seg(".text$006476F0")
G1180_Tunnel* G1180_Tunnel::Ctor(int md)
{
    if (md)
    {
        vbp = (int*)&DAT_00aa9450;
        f1dc = &PTR_PTR_00aa1f38;
    }
    ((G1180_Base61*)this)->Ctor61(0);
    vp0 = &PTR_FUN_00aa9308;
    vp4 = &PTR_FUN_00aa9280;
    vp8 = &PTR_FUN_00aa9264;
    vpc = &PTR_FUN_00aa9200;
    vp20 = &PTR_FUN_00aa91e8;
    vp38 = &PTR_FUN_00aa91e4;
    *(void**)((char*)this + vbp[1] + 0x3c) = &PTR_FUN_00aa9198;
    *(int*)((char*)this + vbp[1] + 0x38) = vbp[1] - 0x1a0;
    *(volatile int*)&f1d0 = 0;
    f13c = *(volatile unsigned *)&f13c & 0xffffbfff | 0x10c00000;
    return this;
}
#pragma code_seg()








