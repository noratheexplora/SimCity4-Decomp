// flags: vc6 /Og /Oi /Ot /Oy /Ob1 /Gs /GF /MT /Zl
typedef void (__cdecl *PF)(int);
extern PF DAT_00b508fc_0086B470;
void __cdecl FUN_0086b400_0086B470(int);
#pragma code_seg(".text$0086B470")
int __cdecl G18fxinit_0086B470(int unused, int a)
{
    DAT_00b508fc_0086B470 = FUN_0086b400_0086B470;
    FUN_0086b400_0086B470(a);
    return 0;
}
#pragma code_seg()
