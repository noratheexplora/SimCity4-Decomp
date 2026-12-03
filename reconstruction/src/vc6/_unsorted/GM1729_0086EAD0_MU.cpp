// flags: vc6 /Og /Oi /Ot /Oy /Ob1 /Gs /GF /MT /Zl
extern unsigned char DAT_00b10c75_0086EAD0[];
#pragma code_seg(".text$0086EAD0")
int __cdecl FUN_0086ead0_0086EAD0(int a, int b, int c)
{
  return DAT_00b10c75_0086EAD0[(b + a * 6) * 6 + c];
}
#pragma code_seg()
