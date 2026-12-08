typedef unsigned char undefined;
extern undefined PTR_PTR_00ac161c, PTR_FUN_00ac162c, PTR_FUN_00ac163c;
struct G312Obj { virtual void s0(); virtual void AddRef(); virtual void Release(); };
struct G312Mgr { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void Go(unsigned a); };
void* __cdecl FUN_005e55e0(unsigned);
void* __cdecl FUN_0090cf54(unsigned);
void __fastcall FUN_0090d957(void*);
G312Mgr* FUN_008793ec();
#pragma code_seg(".text$0082BC90")
unsigned char __fastcall FUN_0082bc90(unsigned param_1)
{
  unsigned* piVar3 = (unsigned*)FUN_005e55e0(0xc);
  G312Obj* o = 0;
  if (piVar3 != 0) {
    unsigned* q = piVar3 + 1;
    *piVar3 = (unsigned)&PTR_PTR_00ac161c;
    FUN_0090d957(q);
    *piVar3 = (unsigned)&PTR_FUN_00ac162c;
    *q = (unsigned)&PTR_FUN_00ac163c;
    o = (G312Obj*)piVar3;
    o->AddRef();
  }
  unsigned iVar1 = *(unsigned*)(param_1 + 0x1c);
  unsigned* piVar4 = (unsigned*)FUN_0090cf54(0xc);
  if (piVar4 + 2 != 0) {
    piVar4[2] = (unsigned)o;
    if (o != 0) o->AddRef();
  }
  unsigned* puVar2 = *(unsigned**)(iVar1 + 4);
  *piVar4 = iVar1;
  piVar4[1] = (unsigned)puVar2;
  *puVar2 = (unsigned)piVar4;
  *(unsigned**)(iVar1 + 4) = piVar4;
  if (o != 0) o->Release();
  unsigned t = param_1 - 4;
  FUN_008793ec()->Go((0u - (t != 0)) & param_1);
  return 1;
}
#pragma code_seg()
