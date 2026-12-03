//@@block 005E1A60
struct B1_5E1A60_005E1A60 { void M_00801810(); };
struct R_5E1A60_005E1A60 { void Release_8090E0(); };
extern int PTR_FUN_00aa2ef8[], PTR_FUN_00aa2ef4[], PTR_FUN_00aa2ea8_005E1A60[];
void FUN_0090cf63_005E1A60(int);
#pragma code_seg(".text$005E1A60")
void __fastcall FUN_005e1a60_005E1A60(int *p)
{
    int *vb = (int *)p[2];
    p[0] = (int)PTR_FUN_00aa2ef8;
    p[1] = (int)PTR_FUN_00aa2ef4;
    *(int *)(vb[1] + 8 + (int)p) = (int)PTR_FUN_00aa2ea8_005E1A60;
    *(int *)(*(int *)(p[2] + 4) + 4 + (int)p) = *(int *)(p[2] + 4) - 0xa4;
    if (p[0x26] != 0)
    {
        ((R_5E1A60_005E1A60 *)p[0x26])->Release_8090E0();
        p[0x26] = 0;
    }
    if (p[0x27] != 0)
    {
        FUN_0090cf63_005E1A60(p[0x27]);
    }
    ((B1_5E1A60_005E1A60 *)(p + 1))->M_00801810();
}
#pragma code_seg()



