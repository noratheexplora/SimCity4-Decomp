//@@block 0065C0C0
void FUN_0090cf63_0065C0C0_0065C0C0(void*);
extern char PTR_FUN_00aaad40_0065C0C0_0065C0C0[];
extern char PTR_FUN_00aaacb8_0065C0C0_0065C0C0[];
extern char PTR_FUN_00aaac9c_0065C0C0_0065C0C0[];
extern char PTR_FUN_00aaac38_0065C0C0_0065C0C0[];
extern char PTR_FUN_00aaac20_0065C0C0_0065C0C0[];
extern char PTR_FUN_00aaac1c_0065C0C0_0065C0C0[];
extern char PTR_FUN_00aaabd0_0065C0C0_0065C0C0[];
struct S_65_0065C0C0_0065C0C0 { void FUN_00801810_0065C0C0(); };
struct D_65_0065C0C0_0065C0C0 {
    void FUN_0065c0c0();
    void FUN_0061c170_0065C0C0_0065C0C0();
};
#pragma code_seg(".text$0065C0C0")
void D_65_0065C0C0_0065C0C0::FUN_0065c0c0()
{
    int* p = (int*)this;
    p[0] = (int)PTR_FUN_00aaad40_0065C0C0_0065C0C0;
    p[1] = (int)PTR_FUN_00aaacb8_0065C0C0_0065C0C0;
    p[2] = (int)PTR_FUN_00aaac9c_0065C0C0_0065C0C0;
    p[3] = (int)PTR_FUN_00aaac38_0065C0C0_0065C0C0;
    p[8] = (int)PTR_FUN_00aaac20_0065C0C0_0065C0C0;
    p[0xe] = (int)PTR_FUN_00aaac1c_0065C0C0_0065C0C0;
    *(int*)((char*)p + *(int*)(p[0xf] + 4) + 0x3c) = (int)PTR_FUN_00aaabd0_0065C0C0_0065C0C0;
    int d = *(int*)(p[0xf] + 4);
    *(int*)((char*)p + d + 0x38) = d - 0x238;
    if (p[0x7c])
        FUN_0090cf63_0065C0C0_0065C0C0((void*)p[0x7c]);
    if (p[0x79])
        FUN_0090cf63_0065C0C0_0065C0C0((void*)p[0x79]);
    if (p[0x70])
        FUN_0090cf63_0065C0C0_0065C0C0((void*)p[0x70]);
    if (p[0x6d])
        FUN_0090cf63_0065C0C0_0065C0C0((void*)p[0x6d]);
    int* q = p + 0x6c;
    int n = 4;
    do {
        q -= 3;
        if (*q)
            FUN_0090cf63_0065C0C0_0065C0C0((void*)*q);
    } while (--n);
    FUN_0061c170_0065C0C0_0065C0C0();
}
#pragma code_seg()



// submitted: f5-a; model claude-fable-5-2
