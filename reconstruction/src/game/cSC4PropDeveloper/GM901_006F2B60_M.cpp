//@@block 006F2B60
typedef unsigned char undefined;
extern undefined PTR_FUN_00ab29f8, PTR_FUN_00ab29e8, PTR_FUN_00ab29d0;
void __cdecl FUN_0090cf63(void*);
void __fastcall FUN_005650a0(void*);
void __fastcall FUN_006f2970(void*);
#pragma code_seg(".text$006F2B60")
void __fastcall FUN_006f2b60(unsigned* param_1)
{
  *param_1 = (unsigned)&PTR_FUN_00ab29f8;
  param_1[1] = (unsigned)&PTR_FUN_00ab29e8;
  param_1[2] = (unsigned)&PTR_FUN_00ab29d0;
  FUN_005650a0(param_1 + 0x29b);
  FUN_005650a0(param_1 + 0x299);
  FUN_005650a0(param_1 + 0x298);
  FUN_005650a0(param_1 + 0x297);
  unsigned *q = param_1 + 0x292;
  FUN_006f2970(q);
  unsigned v = q[1];
  if (v != 0) FUN_0090cf63((void*)v);
  if (param_1[0x288] != 0) FUN_0090cf63((void*)param_1[0x288]);
  if (param_1[0x281] != 0) FUN_0090cf63((void*)param_1[0x281]);
}
#pragma code_seg()




