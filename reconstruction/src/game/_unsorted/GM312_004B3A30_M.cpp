typedef unsigned char undefined;
extern undefined PTR_FUN_00a8fed8, PTR_FUN_00a8fec8, PTR_FUN_00a8feb8, PTR_FUN_00a8fea0;
void __cdecl FUN_0090cf63(void*);
void __fastcall FUN_00584660(void*);
void __fastcall FUN_004b32e0(void*);
void __fastcall FUN_004b2e70(void*);
#define CC(off, fn) { unsigned* c = param_1 + off; fn(c); if (c[1] != 0) FUN_0090cf63((void*)c[1]); }
#pragma code_seg(".text$004B3A30")
void __fastcall FUN_004b3a30(unsigned* param_1)
{
  *param_1 = (unsigned)&PTR_FUN_00a8fed8;
  param_1[1] = (unsigned)&PTR_FUN_00a8fec8;
  param_1[2] = (unsigned)&PTR_FUN_00a8feb8;
  param_1[3] = (unsigned)&PTR_FUN_00a8fea0;
  CC(0x29c, FUN_00584660)
  CC(0x10, FUN_004b32e0)
  CC(10, FUN_004b2e70)
}
#pragma code_seg()
