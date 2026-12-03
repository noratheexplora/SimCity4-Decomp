//@@block 00654DB0
void FUN_0090cf63_00654DB0(void*);
extern char PTR_FUN_00aaa840_00654DB0[];
extern char PTR_FUN_00aaa824_00654DB0[];
extern char PTR_FUN_00aaa7c0_00654DB0[];
extern char PTR_FUN_00aaa7a8_00654DB0[];
extern char PTR_FUN_00aaa798_00654DB0[];
extern char PTR_FUN_00aaa794_00654DB0[];
extern char PTR_FUN_00aaa748_00654DB0[];
struct S_65_00654DB0 { void FUN_00801810(); };
struct D_65_00654DB0 {
    void FUN_00654db0();
    void FUN_005e8c40_00654DB0();
};
#pragma code_seg(".text$00654DB0")
void D_65_00654DB0::FUN_00654db0()
{
    int* p = (int*)this;
    p[0] = (int)PTR_FUN_00aaa840_00654DB0;
    p[1] = (int)PTR_FUN_00aaa824_00654DB0;
    p[2] = (int)PTR_FUN_00aaa7c0_00654DB0;
    p[7] = (int)PTR_FUN_00aaa7a8_00654DB0;
    p[0xd] = (int)PTR_FUN_00aaa798_00654DB0;
    p[0xe] = (int)PTR_FUN_00aaa794_00654DB0;
    *(int*)((char*)p + *(int*)(p[0xf] + 4) + 0x3c) = (int)PTR_FUN_00aaa748_00654DB0;
    int d = *(int*)(p[0xf] + 4);
    *(int*)((char*)p + d + 0x38) = d - 0x210;
    if (p[0x2f])
        FUN_0090cf63_00654DB0((void*)p[0x2f]);
    if (p[0x2b])
        FUN_0090cf63_00654DB0((void*)p[0x2b]);
    if (p[0x28])
        FUN_0090cf63_00654DB0((void*)p[0x28]);
    int* q = p + 0x27;
    int n = 4;
    do {
        q -= 3;
        if (*q)
            FUN_0090cf63_00654DB0((void*)*q);
    } while (--n);
    ((S_65_00654DB0*)(p + 0xe))->FUN_00801810();
    FUN_005e8c40_00654DB0();
}
#pragma code_seg()


