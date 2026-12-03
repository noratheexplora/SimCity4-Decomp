typedef unsigned char undefined;
extern undefined PTR_FUN_00ab0c7c, PTR_FUN_00ab0c6c, PTR_FUN_00ab0c54;
struct G312Obj_0069E500 { virtual void s0(); virtual void s1(); virtual void Release(); };
void __cdecl FUN_0090cf63(void*);
void __fastcall FUN_00413fe0(void*);
void __fastcall FUN_0069e490(void*);
void __fastcall FUN_008eba60(void*);
#define CC(off, fn) { unsigned* c = param_1 + off; fn(c); if (c[1] != 0) FUN_0090cf63((void*)c[1]); }
#pragma code_seg(".text$0069E500")
void __fastcall FUN_0069e500(unsigned* param_1)
{
  *param_1 = (unsigned)&PTR_FUN_00ab0c7c;
  param_1[1] = (unsigned)&PTR_FUN_00ab0c6c;
  param_1[2] = (unsigned)&PTR_FUN_00ab0c54;
  FUN_00413fe0(param_1 + 0x11);
  FUN_00413fe0(param_1 + 0x10);
  CC(0xb, FUN_0069e490)
  CC(6, FUN_008eba60)
  if ((G312Obj_0069E500*)param_1[5] != 0) ((G312Obj_0069E500*)param_1[5])->Release();
}
#pragma code_seg()
