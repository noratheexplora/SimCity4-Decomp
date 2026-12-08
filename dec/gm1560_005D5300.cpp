//@@block 005D5300
struct B1_5D5300_005D5300 { void M_00801810(); };
struct R_5D5300_005D5300 { void Release_8090E0(); };
extern int PTR_FUN_00aa2c80[], PTR_FUN_00aa2c7c[], PTR_FUN_00aa2808_005D5300[];
#pragma code_seg(".text$005D5300")
void __fastcall FUN_005d5300_005D5300_005D5300(int *p)
{
    int *vb = (int *)p[2];
    p[0] = (int)PTR_FUN_00aa2c80;
    p[1] = (int)PTR_FUN_00aa2c7c;
    *(int *)(vb[1] + 4 + (int)p) = (int)PTR_FUN_00aa2808_005D5300;
    *(int *)(*(int *)(p[2] + 4) + 4 + (int)p) = *(int *)(p[2] + 4) - 0x270;
    if (p[0x12] != 0)
    {
        ((R_5D5300_005D5300 *)p[0x12])->Release_8090E0();
        p[0x12] = 0;
    }
    ((B1_5D5300_005D5300 *)(p + 1))->M_00801810();
}
#pragma code_seg()




